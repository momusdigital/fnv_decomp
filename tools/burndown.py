#!/usr/bin/env python3
"""burndown.py: what is left between byte-exact source and source that is idiomatic, compiles with a portable
compiler, and links into one program. Records the counts in docs/burndown.json, one history entry per run.

Ported from two sibling projects:
  - Spore's tools/site/burndown.py (types, readability, placement; one point per day of main, counted from git blobs)
  - Mount & Blade's tools/port/burndown.py and type_burndown.py (every unit compiled with clang, the error kinds,
    the 64-bit blockers, and a link of the objects that compiled, with every unresolved name traced to its owner)

Three gates:

idiomatic  (static, over src/; include/ is the shared type library, so its records are "real" classes)
  types        copies         records defined in src/ whose class is also defined in include/ (use the header)
               address        records named by an address (FUN_00c46810_Class, S00d68670_..., C53A8A0Owner)
               partial        other records with filler members (unk1C, field_10, pad18[..])
               view_casts     casts to an address-named or partial record of the same file
               fillers        filler member declarations (unknown fields), in src/ and include/
               include_dups   class names defined in more than one include/ header
  readability  offsets, casts, names, locals, protos: Spore's tools/ci/readability.py counters
  placement    functions in src/staging (blk_<address> placeholder files) and src/unmapped (object file unknown)
  naming       GUESS markers by confidence; placeholder virtuals (Unk_XX) declared

compilable (clang, MSVC ABI, the VC9 SP1 headers and Windows SDK the game was built against)
  i686-pc-windows-msvc    the same 32-bit layouts: does a second compiler accept the code
  x86_64-pc-windows-msvc  the 64-bit port: layout asserts, int-held pointers, __asm, size_t
  64-bit blockers counted in the source as well: layout asserts, __asm blocks, int fields named m_p*

linkable   (i686 objects that compiled, lld-link against the VC9 libcmt and the SDK import libraries)
  linked twice: as the objects are, then with an /alternatename alias for every undefined name whose address
  (build/units.json's symbol map) another object defines under its own name. What is still undefined is classified:
  a function in a unit that does not compile yet, data that lives only in the executable, Win32/D3D imports, code
  no unit covers (CRT, thunks), or unknown. A third link adds the data that lives only in the executable as one block
  at its original layout (tools/data_block.py: zero-filled, or copied from your executable when FNV_IMAGE names it).
  The integration counters (Spore's) say what source work removes the need for the aliases and the block; all but
  the first are static, from build/units.json, so --history backfills them:
    lld_duplicates         symbols two objects define (the link fails on them without /force:multiple)
    int_placeholder_calls  FUN_<addr> names for a function another unit defines under its real name
    int_data_by_address    DAT_/g_<addr> names for data, which nothing defines yet
    int_unwritten_calls    FUN_<addr> names for code no unit compiles (for scale)

    tools/burndown.py --static-only [--history]        counters only (seconds; --history: one point per day of main)
    tools/burndown.py [--jobs 6] [--note TEXT]         everything, appended to docs/burndown.json
    tools/burndown.py --only src/bgsencounterzone.cpp --show 30     one unit's diagnostics, records nothing

The headers and libraries come from the compiler tools/msvc.py runs: FNV_MSVC9_ROOT (or --vc9), the folder holding
VC/ and SDK/. Needs LLVM (clang, llvm-nm, llvm-mc) and lld-link: from FNV_LLVM_BIN if set, then Homebrew's llvm,
then PATH. Nothing here touches the MSVC flow.
"""
import argparse, bisect, collections, datetime, json, os, re, shlex, shutil, subprocess, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import data_block
from data_block import llvm_tool
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "docs", "burndown.json")
CACHE = os.path.join(ROOT, "obj", "burndown", "blob_cache.json")
VERSION = 2
EXTS = (".cpp", ".h", ".hpp", ".inl", ".c")

# ---- static counters ---------------------------------------------------------------------------------------------

# Spore's tools/ci/readability.py categories, with fnv's own placeholder shapes added to `names`
_NUM = r"(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*"
_TYPE = r"(?:const\s+|volatile\s+|unsigned\s+|signed\s+|struct\s+|class\s+)*[A-Za-z_][\w:]*(?:\s*<[^<>()]*>)?(?:\s*const)?"
_PTR = r"(?:\s*\*\s*(?:const\s*)?)+"
_CAST = r"\(\s*" + _TYPE + _PTR + r"\)"
_SCALAR = (r"(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:__int64|int|char|short|long|float|double|bool|void|u?int(?:8|16|32|64)_t"
           r"|uintptr_t|intptr_t|u8|u16|u32|u64|s8|s16|s32|BYTE|WORD|DWORD|UINT|uint|ulong32)")
_ANYCAST = r"\(\s*(?:" + _SCALAR + r"\s*\**|" + _TYPE + _PTR + r")\s*\)\s*"
_BYTECAST = r"(?:\(\s*(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:char|uint8_t|int8_t|BYTE|byte|u8)\s*\*\s*\)\s*)"
CATEGORIES = {
    "offsets": [
        re.compile(_CAST + r"\s*\(\s*(?:" + _ANYCAST + r")*\(?\s*[A-Za-z_][\w.>\-]*\s*\)?\s*[+-]\s*" + _NUM + r"\s*\)"),
        re.compile(r"\(\s*" + _CAST + r"\s*[A-Za-z_]\w*\s*\)\s*\[\s*" + _NUM + r"\s*\]"),
        re.compile(_BYTECAST + r"\(?\s*this\b"),
        re.compile(r"reinterpret_cast\s*<\s*(?:const\s+)?(?:unsigned\s+)?(?:char|uint8_t|BYTE)\s*\*\s*>\s*\(\s*this\s*\)"),
        re.compile(_BYTECAST + r"&\s*[A-Za-z_][\w:]*\s*[+-]\s*" + _NUM)],
    "casts": [re.compile(r"(?<![\w)\]])\((?!\s*void\s*\))\s*(?:" + _SCALAR + r"\s*\**|" + _TYPE + _PTR + r")\s*\)\s*(?=[\w(&*!~\-\"'])"),
              re.compile(r"\breinterpret_cast\s*<")],
    "names": [re.compile(r"\b(?:FUN|DAT|sub|LAB|PTR|off|g|unk|UNK)_[0-9A-Fa-f]{6,8}\w*"),
              re.compile(r"(?:->|\.)\s*Unk_[0-9A-Fa-f]{2,3}\s*\(")],
    "locals": [re.compile(r"\bparam_\d+\b"), re.compile(r"\blocal_[0-9a-f]+\b"),
               re.compile(r"\b(?:[a-z]{1,3})Var\d+\b"), re.compile(r"\b[a-z]{0,3}Stack_?[0-9a-f]+\b"),
               re.compile(r"\b(?:in|extraout|unaff)_[A-Z]\w*")],
    "protos": [re.compile(r"\b[A-Za-z_]\w*\s*\(\s*\.\.\.\s*\)\s*;")],
}
_STRIP = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
_DEF = re.compile(r"^([ \t]*)(?:typedef[ \t]+)?(?:struct|class|union)[ \t]+(?:__declspec\([^)]*\)[ \t]*)?([A-Za-z_]\w*)"
                  r"\s*(?:final\s*)?(?::[^{;()]*)?\{", re.M)
_HEXRUN = re.compile(r"[0-9A-Fa-f]{5,}")
_FILLER = re.compile(r"(?<=[\w>*&])\s*[*&\s]\s*(?:m_)?(?:unk|unknown|field|pad|_pad|gap|reserved)_?[0-9A-Fa-f]+[A-Za-z_]?\w{0,2}\s*(?:\[[^\]\n]*\])?\s*;")
_CASTTO = re.compile(r"\(\s*(?:const\s+)?(?:struct\s+|class\s+)?([A-Za-z_]\w*)\s*(?:const\s*)?[*&]+\s*\)")
_MARK = re.compile(r"^[ \t]*//[ \t]*@fnv[ \t]+0x([0-9a-fA-F]{6,8})\b", re.M)
_GUESS = re.compile(r"//\s*src:\s*GUESS\b[^\n]*?confidence:\s*(high|medium|low)")
_ASSERT = re.compile(r"\bFNV_STATIC_ASSERT\s*\(|\bstatic_assert\s*\(|\bC_ASSERT\s*\(|\w+_(?:size|offset)_check\s*\[")
_ASM = re.compile(r"\b_?_asm\b")
_INTPTR = re.compile(r"\b(?:int|unsigned(?:\s+int)?|DWORD|UINT|UInt32|uint32_t)\s+m_p[A-Z]\w*\s*(?:\[[^\]]*\])?\s*;")
_UNKVIRT = re.compile(r"\bvirtual\b[^;{()]*\bUnk_[0-9A-Fa-f]{2,3}\s*\(")
_BRACE = re.compile(r"[{}]")


def address_named(name):
    """a type named after an address: a run of 5..8 hex characters with at least two digits"""
    return any(len(m.group()) <= 8 and sum(c.isdigit() for c in m.group()) >= 2 for m in _HEXRUN.finditer(name))


def record_body(text, start):
    depth, end = 0, min(len(text), start + 200000)
    for m in _BRACE.finditer(text, start, end):
        depth += 1 if m.group() == "{" else -1
        if depth == 0:
            return text[start:m.start()]
    return text[start:end]


def count_blob(text):
    """what one file contributes"""
    s = _STRIP.sub(lambda m: " " if m.group(0)[0] == "/" else '""', text)
    out = {"marks": len(_MARK.findall(text)), "guess": collections.Counter(_GUESS.findall(text))}
    recs = {}
    for m in _DEF.finditer(s):                       # name -> [has filler members, defined at file scope]
        prev = recs.get(m.group(2), [False, False])
        recs[m.group(2)] = [prev[0] or bool(_FILLER.search(record_body(s, m.end() - 1))), prev[1] or not m.group(1)]
    out["recs"] = recs
    out["rd"] = {k: sum(len(p.findall(s)) for p in ps) for k, ps in CATEGORIES.items()}
    stand = {n for n, (pad, _top) in recs.items() if pad or address_named(n)}
    out["casts"] = dict(collections.Counter(m.group(1) for m in _CASTTO.finditer(s) if m.group(1) in stand))
    out["fillers"] = len(_FILLER.findall(s))
    out["asserts"] = len(_ASSERT.findall(s))
    out["asm"] = len(_ASM.findall(s))
    out["int_ptr"] = len(_INTPTR.findall(s))
    out["unk_virtuals"] = len(_UNKVIRT.findall(s))
    return out


def _count_job(item):
    key, path = item
    try:
        if path.startswith("git:"):
            data = subprocess.run(["git", "cat-file", "blob", path[4:]], cwd=ROOT, capture_output=True, check=True).stdout
        else:
            data = open(path, "rb").read()
    except (OSError, subprocess.CalledProcessError):
        return key, None
    return key, count_blob(data.decode("utf-8", "replace"))


_FUN = re.compile(r"FUN_[0-9a-fA-F]{8}")
_DAT = re.compile(r"(?:DAT|g)_[0-9a-fA-F]{8}")


def integration(units):
    """what stands between the units and one linked program, from build/units.json's symbol maps (Spore's integration
    counters). A binding is one unit's name for an address.
      int_placeholder_calls   FUN_<addr> names for a function another unit defines under its real name: the
                              reference cannot resolve (the link only reaches it through an /alternatename alias)
      int_unwritten_calls     FUN_<addr> names for code no unit compiles: shown for scale, not work on the source
      int_data_by_address     DAT_/g_<addr> names for data: reached only by its address, defined nowhere yet
    (symbols defined twice come from the link: lld_duplicates)"""
    spans = sorted((int(f["address"], 16), int(f["address"], 16) + f["size"], f["symbol"])
                   for u in units for f in u["functions"])
    starts = {a: s for a, _e, s in spans}
    lo = [a for a, _e, _s in spans]

    def covered(x):
        i = bisect.bisect_right(lo, x) - 1
        return i >= 0 and spans[i][0] <= x < spans[i][1]
    ph, ph_b, ph_f, un, un_b, un_a, dat, dat_b, dat_a = set(), 0, set(), set(), 0, set(), set(), 0, set()
    for u in units:
        for k, v in u.get("symbols", {}).items():
            a = int(v, 0)
            if a >= data_block.DATA_START:
                if _DAT.search(k):
                    dat.add(k); dat_b += 1; dat_a.add(a)
            elif _FUN.search(k):
                if a in starts and not _FUN.search(starts[a]):
                    ph.add(k); ph_b += 1; ph_f.add(a)
                elif not covered(a):
                    un.add(k); un_b += 1; un_a.add(a)
    return {"int_placeholder_calls": len(ph), "int_placeholder_call_bindings": ph_b,
            "int_placeholder_call_functions": len(ph_f),
            "int_unwritten_calls": len(un), "int_unwritten_call_bindings": un_b, "int_unwritten_addresses": len(un_a),
            "int_data_by_address": len(dat), "int_data_by_address_bindings": dat_b,
            "int_data_by_address_addresses": len(dat_a)}


def git(*a):
    return subprocess.run(["git"] + list(a), cwd=ROOT, capture_output=True, check=True).stdout.decode("utf-8", "replace")


class Static:
    def __init__(self, jobs):
        self.jobs, self.blobs = jobs, {}
        try:
            d = json.load(open(CACHE))
            if d.get("version") == VERSION:
                self.blobs = d["blobs"]
        except (OSError, ValueError, KeyError):
            pass

    def save(self):
        os.makedirs(os.path.dirname(CACHE), exist_ok=True)
        json.dump({"version": VERSION, "blobs": self.blobs}, open(CACHE + ".tmp", "w"))
        os.replace(CACHE + ".tmp", CACHE)

    def files(self, commit):
        """[(path, blob sha)] of src/ and include/ at a commit, or of the working tree (commit None)"""
        if commit is None:
            out = git("ls-files", "-s", "--", "src", "include")
            # the working tree may differ from the index: hash what is on disk
            paths = [l.split("\t", 1)[1] for l in out.splitlines()]
            paths = [p for p in paths if p.endswith(EXTS)]
            r = subprocess.run(["git", "hash-object", "--stdin-paths"], cwd=ROOT, capture_output=True, check=True,
                               input="\n".join(paths).encode()).stdout.decode().split()
            return list(zip(paths, r))
        res = []
        for line in git("ls-tree", "-r", commit, "--", "src", "include").splitlines():
            meta, path = line.split("\t", 1)
            if path.endswith(EXTS) and meta.split()[1] == "blob":
                res.append((path, meta.split()[2]))
        return res

    def ensure(self, files, from_disk):
        need = {}
        for path, sha in files:
            if sha not in self.blobs and sha not in need:
                need[sha] = os.path.join(ROOT, path) if from_disk else "git:" + sha
        if need:
            with ProcessPoolExecutor(self.jobs) as ex:
                for sha, c in ex.map(_count_job, need.items(), chunksize=32):
                    if c is not None:
                        self.blobs[sha] = c
            self.save()

    def at(self, commit=None, detail=False):
        files = self.files(commit)
        self.ensure(files, commit is None)
        files = [(p, s) for p, s in files if s in self.blobs]
        inc_defs = collections.Counter()
        for p, s in files:
            if p.startswith("include/"):
                inc_defs.update(n for n, (_pad, top) in self.blobs[s]["recs"].items() if top and not address_named(n))
        real = set(inc_defs)
        p = collections.Counter()
        copies_by_name = collections.Counter()
        place = collections.defaultdict(lambda: [0, 0])          # dir -> [files, functions]
        for path, sha in files:
            b = self.blobs[sha]
            for k in ("fillers", "asserts", "asm", "int_ptr", "unk_virtuals"):
                p[k] += b[k]
            for k, v in b["guess"].items():
                p["guess_" + k] += v
            if path.startswith("include/"):
                p["include_functions"] += b["marks"]
                continue
            p["functions"] += b["marks"]
            for k, v in b["rd"].items():
                p["rd_" + k] += v
            for name, (pad, top) in b["recs"].items():
                if name in real and top:
                    p["copies"] += 1
                    copies_by_name[name] += 1
                elif address_named(name):
                    p["address"] += 1
                elif pad:
                    p["partial"] += 1
            p["view_casts"] += sum(n for name, n in b["casts"].items() if name not in real)
            parts = path.split("/")
            if len(parts) > 2 and parts[1] in ("staging", "unmapped"):
                p[parts[1] + "_functions"] += b["marks"]
                if path.endswith((".cpp", ".c")):
                    p[parts[1] + "_files"] += 1
        p["include_dups"] = sum(1 for n, c in inc_defs.items() if c > 1)
        p["real_classes"] = len(real)
        try:
            recipe = git("show", "%s:build/units.json" % commit) if commit else \
                open(os.path.join(ROOT, "build", "units.json"), encoding="utf-8").read()
            p.update(integration(json.loads(recipe)["units"]))
        except (subprocess.CalledProcessError, OSError, ValueError, KeyError):
            pass
        res = dict(p)
        if detail:
            res["_top_copies"] = copies_by_name.most_common(15)
        return res

    def history(self):
        last = {}
        for line in git("log", "--first-parent", "--format=%H %cI", "HEAD").splitlines():
            sha, when = line.split()
            last.setdefault(datetime.datetime.fromisoformat(when).astimezone(datetime.timezone.utc).date().isoformat(), sha)
        return [(day, last[day][:10], self.at(last[day])) for day in sorted(last)]


# ---- compile -----------------------------------------------------------------------------------------------------

ERR_RE = re.compile(r"^(?P<file>[^:\n]+):(?P<line>\d+):(?P<col>\d+): (?:fatal )?error: (?P<msg>.*)$", re.M)


def kind_of(msg):
    m = re.match(r"'([^']+)' file not found", msg)
    if m:
        return "header not found: " + m.group(1)
    k = re.sub(r"'[^']*'", "'X'", msg)
    k = re.sub(r"\b0x[0-9a-fA-F]+\b|\b\d+\b", "N", k)
    return k[:110]


def category(msg):
    if re.search(r"file not found", msg):
        return "missing header"
    if re.search(r"__m128|__m64|_mm_|__v4sf|__v2df|m128_|non-constexpr declaration of '_", msg):
        return "MSVC SSE types (__m128 union members, redeclared intrinsics)"
    if re.search(r"_size_check|_offset_check|fnv_static_assert|static.assert|negative size", msg):
        return "layout assert (64-bit sizes)"
    if re.search(r"takes type size_t|cast from pointer to smaller type|loses information|pointer to smaller|"
                 r"cannot initialize .* with an rvalue of type '(?:unsigned )?(?:int|long)'|"
                 r"incompatible integer to pointer|incompatible pointer to integer", msg):
        return "pointer/int width"
    if re.search(r"__asm|asm|naked|register .* in asm|MS-style inline assembly", msg):
        return "inline asm"
    if re.search(r"template|instantiation|typename|dependent", msg):
        return "templates (MSVC two-phase laxness)"
    if re.search(r"redefinition|conflicting types|different types|previous definition|different return type|"
                 r"follows constexpr|cannot be declared inside", msg):
        return "redefinition / conflicting declaration"
    if re.search(r"undeclared identifier|unknown type name|no member named|no type named|incomplete type|"
                 r"does not name a type|not a class|undefined", msg):
        return "missing / incomplete declaration"
    if re.search(r"cannot initialize|no matching|cannot convert|no viable|incompatible|ambiguous|non-const lvalue|"
                 r"cannot bind|rvalue", msg):
        return "type mismatch / overload"
    return "other"


def vc9_root(arg):
    """the Visual C++ 2008 SP1 root that tools/msvc.py uses (FNV_MSVC9_ROOT): VC/include, VC/lib and the SDK as SDK/
    or WinSDK/ (the "Visual C++ Compiler for Python 2.7" layout)"""
    for c in (arg, os.environ.get("FNV_MSVC9_ROOT")):
        if c and os.path.isdir(os.path.join(c, "VC", "include")):
            return c
    sys.exit("burndown.py: set FNV_MSVC9_ROOT (or pass --vc9) to the folder holding VC/ and SDK/")


def sdk_dir(vc9):
    return next((os.path.join(vc9, d) for d in ("SDK", "WinSDK") if os.path.isdir(os.path.join(vc9, d))),
                os.path.join(vc9, "SDK"))


SSE_HEADERS = ("mmintrin.h", "xmmintrin.h", "emmintrin.h", "pmmintrin.h", "tmmintrin.h", "smmintrin.h",
               "nmmintrin.h", "wmmintrin.h", "intrin.h")


def sse_dir(vc9):
    """A folder of links to VC9's SSE headers, searched before clang's own: the units were written against MSVC's
    __m128 (a union with m128_f32 and the rest) and its _mm_* functions, which clang's headers define as vectors
    and macros. Only the clang build looks here."""
    d = os.path.join(ROOT, "obj", "burndown", "vc9_sse")
    os.makedirs(d, exist_ok=True)
    for h in SSE_HEADERS:
        src, dst = os.path.join(vc9, "VC", "include", h), os.path.join(d, h)
        if os.path.exists(src) and os.path.realpath(dst) != os.path.realpath(src):
            if os.path.lexists(dst):
                os.remove(dst)
            try:
                os.symlink(src, dst)
            except OSError:          # Windows without Developer Mode: a copy does as well
                shutil.copyfile(src, dst)
    return d


def compile_cmd(unit, target, vc9, obj):
    cc = llvm_tool("clang")
    src = os.path.join(ROOT, unit["source"])
    flags = unit.get("flags", [])
    args = [cc, "--target=%s-pc-windows-msvc" % target, "-fms-extensions", "-fms-compatibility",
            "-fms-compatibility-version=15.00", "-fdelayed-template-parsing", "-nostdinc",
            "-isystem", compile_cmd._sse, "-isystem", compile_cmd._ri,
            "-isystem", os.path.join(vc9, "VC", "include"), "-isystem", os.path.join(sdk_dir(vc9), "Include"),
            "-I" + os.path.join(ROOT, "include"), "-D_MT", "-w", "-Wno-error=address-of-temporary", "-fno-color-diagnostics", "-ferror-limit=100",
            "-x", "c" if src.endswith(".c") else "c++"]
    if any(f.startswith("/EHs") and "-" not in f for f in flags):
        args += ["-fexceptions", "-fcxx-exceptions"]
    # the unit's own macros (/Dmemcpy=fnv_zlib_memcpy and the like) change what it compiles to
    args += ["-D" + f[2:] for f in flags if f.startswith(("/D", "-D")) and len(f) > 2]
    args += ["-U" + f[2:] for f in flags if f.startswith(("/U", "-U")) and len(f) > 2]
    args += ["-O0", "-c", src, "-o", obj] if obj else ["-fsyntax-only", src]
    return args


def compile_one(job):
    unit, target, vc9, obj = job
    t0 = time.time()
    r = subprocess.run(compile_cmd(unit, target, vc9, obj), cwd=ROOT, capture_output=True, text=True, errors="replace")
    errs = [(m.group("file"), int(m.group("line")), m.group("msg")) for m in ERR_RE.finditer(r.stderr)]
    if r.returncode and not errs:
        errs = [(unit["source"], 0, (r.stderr.strip().splitlines() or ["compiler failed"])[-1][:200])]
    return unit["source"], r.returncode == 0, errs, r.stderr, time.time() - t0


def compile_all(units, target, vc9, jobs, objdir, show=0):
    jobs_list = []
    for u in units:
        obj = os.path.join(objdir, u["source"].replace("/", "__") + ".obj") if objdir else None
        jobs_list.append((u, target, vc9, obj))
    t0 = time.time()
    with ThreadPoolExecutor(jobs) as ex:
        results = list(ex.map(compile_one, jobs_list))
    kinds, cats, first_kinds, first_cats = (collections.Counter() for _ in range(4))
    hdr_errs = collections.Counter()           # header file -> errors attributed to it
    files, worst = {}, []
    for src, ok, errs, stderr, dt in results:
        files[src] = {"ok": ok, "errors": len(errs)}
        for f, _l, msg in errs:
            kinds[kind_of(msg)] += 1
            cats[category(msg)] += 1
            rf = os.path.normpath(os.path.join(ROOT, os.path.dirname(src), f))
            rf = ("<vc9>" + rf[len(vc9):] if rf.startswith(os.path.normpath(vc9)) else
                  "<clang>/" + os.path.basename(rf) if not rf.startswith(ROOT + os.sep) else os.path.relpath(rf, ROOT))
            if rf.endswith((".h", ".hpp", ".inl")):
                hdr_errs[rf] += 1
        if errs:
            first_kinds[kind_of(errs[0][2])] += 1
            first_cats[category(errs[0][2])] += 1
            files[src]["first"] = errs[0][2][:200]
        if show and not ok:
            print("==", src)
            print("\n".join([l for l in stderr.splitlines() if " error: " in l][:show]))
    ok = sum(1 for r in results if r[1])
    worst = sorted(((s, v["errors"]) for s, v in files.items() if not v["ok"]), key=lambda kv: -kv[1])[:15]
    return {"target": target, "units": len(results), "compile": ok, "fail": len(results) - ok,
            "errors": sum(v["errors"] for v in files.values()), "seconds": round(time.time() - t0),
            "categories": dict(cats.most_common()), "first_categories": dict(first_cats.most_common()),
            "top_kinds": kinds.most_common(20), "top_first_kinds": first_kinds.most_common(12),
            "worst_units": worst, "worst_headers": hdr_errs.most_common(15)}, files


# ---- link --------------------------------------------------------------------------------------------------------

DATA_START = 0x00FDF000          # imports, then .rdata/.data: names here live only in the executable


def symbol_map(units):
    """name -> address over build/units.json (symbols, functions, fold aliases), names with one address only;
    and the set of function starts -> the source that defines each"""
    seen, starts = collections.defaultdict(set), {}
    for u in units:
        for k, v in u.get("symbols", {}).items():
            seen[k].add(int(v, 0))
        for f in u["functions"]:
            a = int(f["address"], 16)
            starts[a] = u["source"]
            for n in [f["symbol"]] + f.get("fold_aliases", []):
                seen[n].add(a)
    return {k: next(iter(v)) for k, v in seen.items() if len(v) == 1}, starts


def link(units, objs, compiled, vc9, out_dir):
    """lld-link the objects twice: as they are, then with an alias for every undefined name whose address (in
    build/units.json) an object defines under another name; classify what is still undefined"""
    lld = llvm_tool("lld-link")
    rsp, alias_rsp = os.path.join(out_dir, "link.rsp"), os.path.join(out_dir, "alias.rsp")
    with open(rsp, "w") as f:
        f.write("\n".join('"%s"' % o for o in objs))
    libs = ["libcmt.lib", "oldnames.lib", "kernel32.lib", "user32.lib", "gdi32.lib", "advapi32.lib", "shell32.lib",
            "ole32.lib", "oleaut32.lib", "uuid.lib", "winmm.lib", "ws2_32.lib", "version.lib", "shlwapi.lib",
            "comdlg32.lib", "dbghelp.lib", "psapi.lib", "dinput8.lib", "dxguid.lib", "d3d9.lib", "d3dx9.lib",
            "xinput.lib", "dsound.lib", "wininet.lib", "comctl32.lib"]
    libdirs = [os.path.join(vc9, "VC", "lib"), os.path.join(sdk_dir(vc9), "Lib")]
    have = {f.lower() for d in libdirs for f in os.listdir(d)}
    libs = [l for l in libs if l.lower() in have]

    def run_lld(extra):
        r = subprocess.run([lld, "/demangle:no", "/nologo", "/machine:x86", "/subsystem:windows", "/errorlimit:0",
                            "/safeseh:no", "/force:multiple", "/libpath:" + libdirs[0], "/libpath:" + libdirs[1],
                            "/out:" + os.path.join(out_dir, "fnv.exe"), "@" + rsp] + extra + libs,
                           capture_output=True, text=True, errors="replace")
        return r.returncode, r.stdout + r.stderr

    t0 = time.time()
    _rc, log = run_lld([])
    undef_raw = set(re.findall(r"undefined symbol: (\S+)", log))
    # what the objects define (llvm-nm, MSVC-decorated names, so the map applies)
    nm = llvm_tool("llvm-nm")
    defined, undefined = set(), set()
    for k in range(0, len(objs), 400):
        o = subprocess.run([nm, "-g", "-P", "--no-sort"] + objs[k:k + 400], capture_output=True, text=True,
                           errors="replace").stdout
        for line in o.splitlines():
            parts = line.split()
            if len(parts) >= 2 and not line.endswith(":"):
                (undefined if parts[1] == "U" else defined).add(parts[0])
    names, starts = symbol_map(units)
    # aliases: each unit names what it calls locally; the map gives the name's address, and another object may
    # define that address under its own name. /alternatename points the undefined name at it.
    at = collections.defaultdict(list)
    for n, a in names.items():
        if n in defined:
            at[a].append(n)
    alias = {n: min(at[names[n]]) for n in (undef_raw or undefined - defined) if n in names and at.get(names[n])}
    dropped, conflicts = 0, []
    while True:   # each pass drops at least one alias, so this ends
        with open(alias_rsp, "w") as f:
            f.write("\n".join('"/alternatename:%s=%s"' % kv for kv in sorted(alias.items())))
        rc, log = run_lld(["@" + alias_rsp])
        conflicts = [n for n in re.findall(r"/alternatename: conflicts: ([^=\s]+)=", log) if n in alias]
        if not conflicts:   # the objects already alias these names: drop ours and link again
            break
        for n in conflicts:
            del alias[n]
            dropped += 1
    undef_aliased = set(re.findall(r"undefined symbol: (\S+)", log))
    # third link: the data that lives only in the executable, as one block at its original layout (tools/data_block.py;
    # zero-filled unless FNV_IMAGE names your executable)
    block = {}
    if undef_aliased:
        block = data_block.build(data_block.data_names(units), sorted(undef_aliased), defined,
                                 os.path.join(out_dir, "data_block"), os.environ.get("FNV_IMAGE"))
        if block["labels"]:
            rc, log = run_lld(["@" + alias_rsp, os.path.join(out_dir, "data_block.obj")])
    undef = sorted(set(re.findall(r"undefined symbol: (\S+)", log)))
    dups = sorted(set(re.findall(r"duplicate symbol: (.+)", log)))
    shared = data_block.shared_addresses(units)
    missing_libs = sorted(set(re.findall(r"could not open '([^']+)'", log)))
    unres = undef if undef_raw else [n for n in undefined if n not in defined and n not in alias]
    groups, samples, owners = collections.Counter(), collections.defaultdict(list), collections.Counter()
    for n in unres:
        bare = n[6:] if n.startswith("__imp_") else n
        if n.startswith("__imp_"):
            g = "Win32 / DirectX import"
        elif n in names:
            a = names[n]
            if a in starts:
                if starts[a] in compiled:
                    g = "function in a unit that compiles, not emitted (inline, template)"
                else:
                    g = "function in a unit that does not compile yet"
                    owners[starts[a]] += 1
            elif a >= DATA_START:
                g = "data that lives only in the executable (globals, vtables, strings)"
            else:
                g = "code no unit covers (CRT, thunks, uncovered)"
        elif re.match(r"\?\?_7|\?\?_R|\?\?_C@", n):
            g = "vtables / RTTI / string literals not mapped"
        elif re.match(r"_?_?(?:CxxThrow|CxxFrame|security|chkstk|alloca|ftol|allmul|alldiv|aullrem|aulldiv|allshl|"
                      r"allshr|aullshr|purecall|RTC_|EH_|except|local_unwind|SEH_|CIcos|CIsin|CIsqrt|CIpow|CIatan|"
                      r"CIexp|CIlog|CIfmod|fltused|tls_|Init_thread|dtoui3|ftoui3)|\?\?[23_]|\?_type_info", bare):
            g = "compiler / C++ runtime"
        else:
            g = "unmapped name (declared, no address, no definition)"
        groups[g] += 1
        if len(samples[g]) < 8:
            samples[g].append(n)
    return {"links": rc == 0, "seconds": round(time.time() - t0), "objects": len(objs),
            "lld_undefined_before_aliases": len(undef_raw), "aliases": len(alias), "aliases_dropped": dropped,
            "lld_undefined_after_aliases": len(undef_aliased), "data_block": block,
            "data_addresses": shared[0], "data_addresses_with_several_names": shared[1],
            "names_at_shared_data_addresses": shared[2],
            "lld_undefined": len(undef), "lld_duplicates": len(dups), "missing_libs": missing_libs,
            "lld_other_errors": max(0, len(re.findall(r"error: ", log)) - len(undef)),
            "unresolved_names": len(unres), "by_owner": dict(groups.most_common()),
            "failing_units_by_names_owned": owners.most_common(25),
            "samples": {k: v for k, v in samples.items()}, "duplicates_sample": dups[:12]}


# ---- main --------------------------------------------------------------------------------------------------------

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--jobs", type=int, default=max(2, (os.cpu_count() or 4) - 4))
    ap.add_argument("--vc9")
    ap.add_argument("--static-only", action="store_true")
    ap.add_argument("--history", action="store_true", help="static counts at each day's last commit of main")
    ap.add_argument("--targets", default="i686,x86_64")
    ap.add_argument("--no-link", action="store_true")
    ap.add_argument("--only", action="append", help="compile only units whose source contains this; records nothing")
    ap.add_argument("--show", type=int, default=0)
    ap.add_argument("--note", default="")
    ap.add_argument("--no-record", action="store_true")
    a = ap.parse_args()

    entry = {"date": datetime.datetime.now().astimezone().isoformat(timespec="seconds"),
             "commit": git("rev-parse", "--short", "HEAD").strip(),
             "dirty": bool(git("status", "--porcelain", "--", "src", "include").strip()), "note": a.note}
    st = Static(a.jobs)
    if not a.only:
        t0 = time.time()
        entry["static"] = st.at(None, detail=True)
        print("static (%.0f s):" % (time.time() - t0), json.dumps({k: v for k, v in entry["static"].items()}, sort_keys=True))
        if a.history:
            entry["history"] = [{"day": d, "commit": c, **{k: v for k, v in p.items() if not k.startswith("_")}}
                                for d, c, p in st.history()]
            for h in entry["history"]:
                print(h["day"], h["commit"], "copies=%s address=%s partial=%s offsets=%s names=%s staging=%s unmapped=%s"
                      % (h.get("copies"), h.get("address"), h.get("partial"), h.get("rd_offsets"), h.get("rd_names"),
                         h.get("staging_functions"), h.get("unmapped_functions")))
    if not a.static_only:
        vc9 = vc9_root(a.vc9)
        compile_cmd._sse = sse_dir(vc9)
        compile_cmd._ri = subprocess.run([llvm_tool("clang"), "-print-resource-dir"], capture_output=True,
                                         text=True).stdout.strip() + "/include"
        units, seen = [], set()
        for u in json.load(open(os.path.join(ROOT, "build", "units.json")))["units"]:
            if u["source"] not in seen:       # a source built twice (variants) is one translation unit here
                seen.add(u["source"])
                units.append(u)
        all_units = json.load(open(os.path.join(ROOT, "build", "units.json")))["units"]
        if a.only:
            units = [u for u in units if any(o in u["source"] for o in a.only)]
        entry["compile"] = {}
        for target in a.targets.split(","):
            objdir = os.path.join(ROOT, "obj", "burndown", target) if (target == "i686" and not a.no_link and not a.only) else None
            if objdir:
                shutil.rmtree(objdir, ignore_errors=True)
                os.makedirs(objdir)
            res, files = compile_all(units, target, vc9, a.jobs, objdir, a.show)
            entry["compile"][target] = res
            json.dump(files, open(os.path.join(ROOT, "obj", "burndown", "files_%s.json" % target), "w"), indent=0)
            print("\n%s: %d / %d units compile (%d errors, %d s)" % (target, res["compile"], res["units"], res["errors"], res["seconds"]))
            print("  first error per failing unit:", ", ".join("%s %d" % kv for kv in res["first_categories"].items()))
            print("  all errors:", ", ".join("%s %d" % kv for kv in res["categories"].items()))
            for k, v in res["top_first_kinds"][:8]:
                print("  %6d  %s" % (v, k))
            print("  headers with most errors:", ", ".join("%s %d" % kv for kv in res["worst_headers"][:6]))
            if objdir:
                compiled = {s for s, v in files.items() if v["ok"]}
                objs = sorted(os.path.join(objdir, f) for f in os.listdir(objdir) if f.endswith(".obj"))
                entry["link"] = link(all_units, objs, compiled, vc9, os.path.join(ROOT, "obj", "burndown"))
                L = entry["link"]
                print("\nlink (i686, %d objects): %s; lld: %d undefined, %d with %d aliases, %d with the data block "
                      "(%d labels); %d duplicate, %d other"
                      % (L["objects"], "LINKS" if L["links"] else "FAILS", L["lld_undefined_before_aliases"],
                         L["lld_undefined_after_aliases"], L["aliases"], L["lld_undefined"],
                         L["data_block"].get("labels", 0), L["lld_duplicates"], L["lld_other_errors"]))
                for k, v in L["by_owner"].items():
                    print("  %6d  %s" % (v, k))
                print("  data: %d of %d addresses have several names (%d names): one definition each, later"
                      % (L["data_addresses_with_several_names"], L["data_addresses"], L["names_at_shared_data_addresses"]))
    if a.no_record or a.only:
        return
    try:
        doc = json.load(open(OUT))
    except (OSError, ValueError):
        doc = {"about": __doc__.split("\n\n")[0], "history": []}
    if "history" in entry:
        doc["daily"] = entry.pop("history")
    doc["history"].append(entry)
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    json.dump(doc, open(OUT + ".tmp", "w"), indent=1)
    os.replace(OUT + ".tmp", OUT)
    print("recorded ->", os.path.relpath(OUT, ROOT))


if __name__ == "__main__":
    main()
