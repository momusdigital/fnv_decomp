#!/usr/bin/env python3
"""Cross-check every @fnv-annotated function against four proofs of return type:

  1. Source declaration (C++ signature right after // @fnv)
  2. PDB signature (// pdb: comment → real implementation's declared return type)
  3. build/units.json decorated symbol (return-type code after the calling-convention
     prefix: X void, C/D/E char/bool, M float, N double, O long double,
     _J/_K __int64, H/I/J/K int, P/Q/R/S pointer -- e.g. YAX/YAM/YAN/YAH/YAP)
  4. Oracle bytes (x87 DWORD=float, QWORD=double, TBYTE=long double; mov al=byte,
     mov ax=short, mov eax=int/pointer; mov eax plus edx write=int64;
     no return-width evidence=unknown)

Prints rows where sources disagree, plus a summary.

usage: python3 tools/type_audit.py --image <FalloutNV.exe> [--units build/units.json]
                                   [--src src] [--only-addr 0xADDR] [--dump]
"""
import argparse
import json
import os
import re
import struct
import subprocess
import sys
import tempfile
from multiprocessing import Pool
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

# MSVC builtin type codes (Clang lib/AST/MicrosoftMangle.cpp, authoritative):
#   X void, C signed char, D char, E unsigned char, F short, G unsigned short,
#   H int, I unsigned int, J long, K unsigned long, M float, N double, O long double,
#   _J __int64, _K unsigned __int64, _N bool, _W wchar_t; P/Q/R/S = pointer variants.
RET_PREFIX = {'X': 'void', 'C': 'char/bool', 'D': 'char/bool', 'E': 'char/bool',
              'F': 'short', 'G': 'short', 'H': 'int', 'I': 'int', 'J': 'int', 'K': 'int',
              'M': 'float', 'N': 'double', 'O': 'long double',
              '_J': 'int64', '_K': 'int64', '_N': 'char/bool', '_W': 'char/bool',
              'P': 'pointer', 'Q': 'pointer', 'R': 'pointer', 'S': 'pointer',
              'T': 'struct', 'U': 'struct', 'V': 'struct', 'W': 'enum'}

# Calling-convention prefixes that precede the return type after the final @@.
# e.g. ?f@@YAMXZ (YA __cdecl), ?m@C@@QAEM_N@Z (QAE __thiscall), ?m@C@@QBEH@Z (QBE const),
# ?ClearData@C@@UAEXXZ (UAE virtual __thiscall).
CC_PREFIXES = ('QAE', 'QBE', 'QAI', 'QBI', 'QAG', 'QBG',
               'UAE', 'UBE', 'UAI', 'UBI', 'UAG', 'UBG',
               'AAE', 'ABE', 'AAI', 'ABI', 'AAG', 'ABG',
               'CDE', 'CBE', 'CDI', 'CBI',
               'SA', 'SG', 'SI', 'SQ', 'SH',
               'YA', 'YG', 'YI', 'YQ', 'YH')


def parse_return_type(sym):
    """Extract the return-type category from a decorated MSVC function symbol."""
    # The signature's @@ is the first @@ followed by a calling-convention
    # prefix; earlier @@ inside template arguments (e.g. PAVActor@@_K@@)
    # are part of the class name, not the signature.
    rest = None
    for idx in (m.start() for m in re.finditer(r'@@', sym)):
        tail = sym[idx + 2:]
        if any(tail.startswith(p) for p in CC_PREFIXES):
            rest = tail
            break
    if rest is None:
        return None
    # skip calling-convention prefix
    for prefix in sorted(CC_PREFIXES, key=len, reverse=True):
        if rest.startswith(prefix):
            rest = rest[len(prefix):]
            break
    if rest.startswith('_'):
        if len(rest) >= 2 and rest[:2] in RET_PREFIX:
            return RET_PREFIX[rest[:2]]
        return 'unknown'
    if rest.startswith('?'):
        # ?A<name>@@ class, ?U<name>@@ struct, ?T<name>@@ union, ?W4<name>@@ enum
        if rest.startswith('?W4'):
            return 'enum'
        return 'struct'
    if rest and rest[0] in RET_PREFIX:
        return RET_PREFIX[rest[0]]
    return None
RET_WORDS = {'void': 'void', 'char': 'char/bool', 'bool': 'char/bool', 'unsigned char': 'char/bool',
             'float': 'float', 'double': 'double', 'int': 'int', 'unsigned int': 'int',
             'long': 'int', 'unsigned long': 'int', 'short': 'short', 'unsigned short': 'short',
             'signed short': 'short', '__int64': 'int64',
             'unsigned __int64': 'int64', 'long long': 'int64', 'unsigned long long': 'int64',
             'signed __int64': 'int64', 'signed long long': 'int64', 'long double': 'long double',
             'signed char': 'char/bool'}

def norm_kind(k):
    # Normalized comparison buckets: pointer and int both materialize in EAX,
    # so the oracle can't tell them apart; they are one bucket.
    # __int64 returns in EDX:EAX and long double in x87 ST0 80-bit -- both
    # are now provable from the bytes (EDX / TBYTE PTR), so they stay distinct.
    # Struct-by-value returns use a hidden pointer and materialize a pointer
    # in EAX, so they fold into the int/pointer bucket too.
    if k in ('int/pointer', 'pointer', 'int', 'struct', 'enum'):
        return 'int'
    return k

FNV_TAG = '@fnv'



def normalize_ret(ret):
    ret = ret.strip()
    if not ret:
        return 'unknown'
    # pointer/reference return -> pointer bucket (EAX materialization)
    if '*' in ret or '&' in ret:
        return 'pointer'
    # multi-word: 'unsigned int', 'signed char', 'unsigned __int64'.
    # First drop storage/callconv tokens that the decl regex may sweep in
    # (e.g. 'unsigned char __thiscall' or 'int __cdecl').
    words = [w for w in ret.split()
             if w not in ('__cdecl', '__stdcall', '__thiscall', '__fastcall',
                          'static', 'inline', 'virtual', 'explicit', 'const',
                          'friend', '__forceinline', 'extern')]
    if not words:
        return 'unknown'
    if len(words) > 1:
        joined = ' '.join(words)
        if joined in RET_WORDS:
            return RET_WORDS[joined]
        # 'unsigned' alone means unsigned int; 'signed' means signed int
        if joined == 'unsigned':
            return 'int'
        if joined == 'signed':
            return 'int'
    base = words[0]
    if base in RET_WORDS:
        return RET_WORDS[base]
    # 'unsigned'/'signed'/'long' alone are integer kinds
    if base in ('unsigned', 'signed', 'long'):
        return 'int'
    # Unknown typedef names (Setting_GlobalObject, ENUM_FORM_ID, ...) carry
    # no primitive proof; return None so they don't count as a verdict.
    return None


# ---------------- proof 1 & 2: targeted scan over src -----------------------

def scan_src(src_root, target_addrs=None):
    """For each @fnv address, grab source decl + PDB class::method.

    Only parses signatures when addr is in target_addrs (or all when None).
    Returns (src_decls, pdb_hints, needed_methods).
    """
    src_decls = {}
    pdb_hints = {}
    needed = set()
    # collect all Class::method definitions seen while walking; filtered by
    # `needed` after the walk (build_def_index) so we never re-read files.
    all_defs = {}  # (cls, meth) -> ret; meth -> ret

    DEF_RE = re.compile(
        r'^([A-Za-z_:><&\*\s]+?)\s+'
        r'(?:([A-Za-z_][A-Za-z0-9_]*)::)?'
        r'([A-Za-z_][A-Za-z0-9_~]*)\s*\(')

    for path in sorted(src_root.rglob('*.cpp')) + sorted(src_root.rglob('*.h')):
        try:
            f = open(path, errors='replace')
        except OSError:
            continue
        with f:
            lines = []
            for raw_line in f:
                lines.append(raw_line)
        i = 0
        while i < len(lines):
            line = lines[i]
            if FNV_TAG not in line:
                # also record any Class::method definition line for later use
                # (only in .cpp files: headers carry prototypes/declarations,
                # which are not return-type evidence, and would collide with
                # the PDB bare-method name index)
                if path.suffix == '.cpp' and '::' in line:
                    mm = DEF_RE.match(line.strip())
                    if mm:
                        cls = mm.group(2)
                        meth = mm.group(3)
                        key = (cls, meth) if cls else None
                        if key:
                            all_defs.setdefault(key, normalize_ret(mm.group(1)))
                        # Bare-name index keeps every distinct verdict: if
                        # two classes define the same method name with
                        # different return types, the bare lookup is
                        # ambiguous and must yield no proof.
                        all_defs.setdefault(meth, set()).add(normalize_ret(mm.group(1)))
                i += 1
                continue
            m = re.search(r'@fnv\s+(0x[0-9a-fA-F]+)', line)
            if not m:
                i += 1
                continue
            addr = int(m.group(1), 16)
            if target_addrs is not None and addr not in target_addrs:
                i += 1
                continue

            # gather comment block after @fnv
            block_start = i
            j = i
            while j < min(i + 20, len(lines)) and lines[j].strip().startswith('//'):
                j += 1
            block = ' '.join(lines[block_start:j])

            # PDB class::method references
            pdb_methods = []
            for pmm in re.finditer(r'pdb:\s*([A-Za-z_][A-Za-z0-9_]*)::([A-Za-z_][A-Za-z0-9_~`]*)', block):
                pdb_methods.append((pmm.group(1), pmm.group(2)))
                needed.add((pmm.group(1), pmm.group(2)))
            pdb_hints[addr] = (str(path), i + 1, pdb_methods, block[:160])

            # source declaration: first non-comment line after the block
            sig = None
            raw = None
            k = j
            while k < min(j + 40, len(lines)):
                l2 = lines[k].strip()
                if l2.startswith('//'):
                    k += 1
                    continue
                sm = re.match(
                    r'^(?:(?:static|inline|virtual|explicit|__cdecl|__stdcall|'
                    r'__thiscall|__fastcall)\s+)*'
                    r'([A-Za-z_:><&\*\s]+?)\s+([A-Za-z_][A-Za-z0-9_:]*)\s*\(',
                    l2)
                if sm:
                    sig = normalize_ret(sm.group(1))
                    raw = l2.strip()
                break
            if sig is not None:
                src_decls[addr] = (str(path), i + 1, sig, raw)

            i = j

    return src_decls, pdb_hints, needed, all_defs


def build_def_index(all_defs, needed):
    """Filter already-collected Class::method definitions by the methods the
    PDB names. PDB names real classes (TESObjectREFR) while the tree defines
    on stand-in classes (GetWeightInContainer_Class) or uses renamed method
    names (TESObjectREFR_GetWeightInContainer). Match by bare method name,
    then by the suffix after '_' in the method name."""
    def_index = {}
    name_index = {}
    if not needed:
        return def_index, name_index
    wanted = set(needed)
    wanted_names = {m for c, m in needed}
    wanted_suffixes = {m for c, m in needed}

    # class-qualified match is authoritative when present
    for key, ret in all_defs.items():
        if not isinstance(key, tuple):
            continue
        if key in wanted and key not in def_index:
            def_index[key] = ret

    # bare method name (any class's definition). all_defs stores a set of
    # verdicts per bare name; only single-verdict names are trusted, a
    # conflict means two classes define the name differently and there is
    # no unambiguous proof. Suffix matches are accumulated the same way:
    # a suffix with more than one verdict is ambiguous and dropped.
    suffix_verdicts = {}
    for meth, rets in all_defs.items():
        if isinstance(meth, tuple) or not isinstance(rets, (set, frozenset)):
            continue
        if len(rets) == 1 and meth in wanted_names and meth not in name_index:
            name_index[meth] = next(iter(rets))
        if '_' in meth:
            suffix = meth.rsplit('_', 1)[-1]
            if suffix in wanted_suffixes:
                suffix_verdicts.setdefault(suffix, set()).update(rets)
    for suffix, rets in suffix_verdicts.items():
        if len(rets) == 1 and suffix not in name_index:
            name_index[suffix] = next(iter(rets))
    return def_index, name_index


# ---------------- proof 3: units.json -------------------------------------

def units_return_types(index, target_addrs=None):
    """Return (ret_by_addr, deleting_destructor_addrs). A ??_G/??_E symbol
    (scalar/vector deleting destructor) is mangled as returning void* -- the
    this pointer the thunk leaves in EAX -- which is an ABI artifact, not the
    C++ return type (a destructor returns void). Those addresses are listed
    in the second set and get no units verdict, so source 'void' agrees."""
    out = {}
    dd = set()
    for u in index['units']:
        for fn in u['functions']:
            fa = int(fn['address'], 16)
            if target_addrs is not None and fa not in target_addrs:
                continue
            sym = fn['symbol']
            if sym.startswith('??_G') or sym.startswith('??_E'):
                dd.add(fa)
                continue
            rt = parse_return_type(sym)
            if rt:
                out[fa] = rt
    return out, dd


# ---------------- proof 4: oracle bytes -----------------------------------

# Counts explicit writes to the high half of a 64-bit return register.
# Implicit writers (cdq/mul/div/idiv) do NOT count -- they clobber EDX without writing it explicitly.
def _writes(parts, prefixes):
    """True if parts[0] is a opcode from the whitelist and parts[1] starts with
    any of the given register prefixes (e.g. 'edx', 'eax', 'ax', 'al')."""
    if not parts:
        return False
    op = parts[0]
    if op in ('mov', 'movzx', 'movsx', 'xor', 'add', 'sub', 'and', 'or',
              'imul', 'inc', 'dec', 'lea', 'neg', 'sbb'):
        return len(parts) > 1 and any(parts[1].startswith(p) for p in prefixes)
    return False


# x87 instructions that never write ST(0) -- FPU control-word / env ops.
# They must not stop the backward walk (they're not the return materializer).
# fcom/fcomp/fcompp/f*ucom* compare (and may pop) but do not materialize a
# return value; skipping them lets the walk misread the compared operand as a
# float return. Leave them out so the walk stops and classifies as unknown.
_X87_NON_ST0 = {'fnstcw', 'fldcw', 'fstcw', 'fnstenv', 'fldenv', 'fnstsw',
                'fstsw', 'fninit', 'fnop', 'fwait', 'fsave', 'frstor',
                'fsetpm', 'fnclex', 'fnstprec', 'fldprec'}


_GPR_DEST = re.compile(r'^(e?[a-d][xhl]|e?[sd]i|e?bp|e?sp|e?[a-d][xhl])(?:,|$)')


def _is_store(parts):
    """Intel-syntax `mov dest, src`: dest is memory (not a register) => store.
    objdump renders globals without brackets (`mov ds:0x1202df0,al`), so a
    bare dest that isn't a GPR name is a store."""
    if not parts or parts[0] not in ('mov', 'movzx', 'movsx') or len(parts) < 2:
        return False
    return not _GPR_DEST.match(parts[1])


def _half_adjacent(insns, i, prev_reg, cur_reg):
    """True if some insn near i-1 writes prev_reg and insn i writes cur_reg,
    forming an independent 64-bit EDX:EAX return pair.

    MSVC /Od can place the low half after the high half in the instruction
    stream, separated by pop/epilogue instructions (e.g. 0x00dc5c80: mov edx,edi;
    pop edi; ...; mov eax,ebx). So we scan backward from i-1, skipping pop/leave/
    add-esp/mov-esp,ebp (epilogue noise) up to 12 instructions, looking for a
    write to prev_reg. Independence is checked on source operands only."""
    if i <= 0:
        return False
    eax_family = r'\beax\b|\bax\b|\bal\b|\bah\b'
    edx_family = r'\bedx\b|\bdx\b|\bdl\b|\bdh\b'
    j = i - 1
    limit = max(0, i - 12)
    p = None
    p_idx = -1
    while j >= limit:
        cand = insns[j]
        if not cand:
            j -= 1
            continue
        op = cand[0]
        # skip epilogue noise
        if op in ('pop', 'leave'):
            j -= 1
            continue
        if op == 'mov' and len(cand) > 1 and cand[1].startswith('esp,ebp'):
            j -= 1
            continue
        if op == 'add' and len(cand) > 1 and cand[1].startswith('esp,'):
            j -= 1
            continue
        # accept any write to prev_reg (mov, or, and, xor, add, sub, etc.)
        if not _writes(cand, (prev_reg,)):
            break
        p = cand
        p_idx = j
        break
    if p is None:
        return False
    prev_src = ' '.join(p[1:]).split(',', 1)[1] if ',' in ' '.join(p[1:]) else ''
    cur = insns[i]
    cur_text = ' '.join(cur[1:]) if len(cur) > 1 else ''
    cur_src = cur_text.split(',', 1)[1] if ',' in cur_text else ''
    if cur_reg == 'edx':
        # If prev_src references eax family, check if eax is provably zero
        # at this point (xor eax,eax / mov eax,0 / sub eax,eax between last
        # eax redefinition and this instruction). If so, the write is
        # effectively independent (eax contributes nothing).
        if re.search(eax_family, prev_src):
            # scan backward from p's index for last eax write
            eax_zero = False
            if p_idx >= 0:
                for k in range(p_idx - 1, max(0, p_idx - 12) - 1, -1):
                    kk = insns[k]
                    if not kk:
                        continue
                    if kk[0] in ('mov', 'xor', 'sub', 'and', 'or') and len(kk) > 1 and kk[1].startswith('eax,'):
                        src = kk[1].split(',', 1)[1] if ',' in kk[1] else ''
                        if kk[0] == 'xor' and src == 'eax':
                            eax_zero = True
                        elif kk[0] == 'sub' and src == 'eax':
                            eax_zero = True
                        elif kk[0] == 'mov' and src in ('0', '0x0', '0x00'):
                            eax_zero = True
                        break
                    if kk[0] in ('mov', 'xor', 'sub') and len(kk) > 1 and kk[1].startswith('eax,'):
                        break
            if not eax_zero and re.search(eax_family, prev_src):
                return False
        if re.search(edx_family, cur_src):
            return False
        return _writes(cur, ('edx',))
    if cur_reg == 'eax':
        if re.search(edx_family, cur_src):
            return False
        if re.search(eax_family, prev_src):
            # The edx write reads an eax-family register. Two cases make
            # the pair independent:
            #  (a) eax was redefined between the edx-write and the current
            #      eax-write (edx used an older eax).
            #  (b) eax was provably zero at the edx-write (xor eax,eax /
            #      sub eax,eax / mov eax,0 with no intervening eax write),
            #      so edx's contribution from eax is nil.
            redefined = False
            for k in range(p_idx + 1, i):
                kk = insns[k]
                if kk and len(kk) > 1 and kk[1].startswith('eax,'):
                    redefined = True
                    break
            if not redefined:
                eax_zero = False
                for k in range(p_idx - 1, max(0, p_idx - 12) - 1, -1):
                    kk = insns[k]
                    if not kk:
                        continue
                    if kk[0] in ('mov', 'xor', 'sub', 'and', 'or') and len(kk) > 1 and kk[1].startswith('eax,'):
                        src = kk[1].split(',', 1)[1] if ',' in kk[1] else ''
                        if kk[0] == 'xor' and src == 'eax':
                            eax_zero = True
                        elif kk[0] == 'sub' and src == 'eax':
                            eax_zero = True
                        elif kk[0] == 'mov' and src in ('0', '0x0', '0x00'):
                            eax_zero = True
                        break
                    if kk[0] in ('mov', 'xor', 'sub') and len(kk) > 1 and kk[1].startswith('eax,'):
                        break
                if not eax_zero:
                    return False
        return _writes(cur, ('eax', 'ax', 'al'))
    return False


_PE_CACHE = {}  # image_path -> (pe_data, base, [(rv, rawsz, raw)])


def _pe_info(image_path):
    info = _PE_CACHE.get(image_path)
    if info is not None:
        return info
    pe_data = Path(image_path).read_bytes()
    pe_off, = struct.unpack_from('<I', pe_data, 0x3c)
    base, = struct.unpack_from('<I', pe_data, pe_off + 24 + 28)
    optional = pe_off + 24
    opts, = struct.unpack_from('<H', pe_data, pe_off + 20)
    count, = struct.unpack_from('<H', pe_data, pe_off + 6)
    sec = optional + opts
    sections = []
    for i in range(count):
        _, vsize, rv, rawsz, raw, *_r = struct.unpack_from('<8sIIIIIIHHI', pe_data, sec + i * 40)
        chars, = struct.unpack_from('<I', pe_data, sec + i * 40 + 36)
        sections.append((rv, rawsz, raw, chars))
    info = (pe_data, base, sections)
    _PE_CACHE[image_path] = info
    return info


_INSN_MAPS = {}  # image_path -> {address: [insn_parts]}


def _code_sections(image_path):
    """Return [(rva, raw_bytes)] for sections flagged executable (0x20000000),
    skipping .rdata/.data which objdump would otherwise waste time on."""
    pe_data, base, sections = _pe_info(image_path)
    out = []
    for rv, rawsz, raw_off, chars in sections:
        if rawsz and raw_off and (chars & 0x20000000):
            out.append((rv, pe_data[raw_off:raw_off + rawsz]))
    return out, base


def _insn_map(image_path):
    """Disassemble every code section once; return {address: insn_parts}."""
    if image_path in _INSN_MAPS:
        return _INSN_MAPS[image_path]
    sections, base = _code_sections(image_path)
    insns = {}
    for rv, raw in sections:
        start = base + rv
        with tempfile.NamedTemporaryFile(suffix='.bin', delete=False) as f:
            f.write(raw)
            path = f.name
        out = subprocess.run(
            ['objdump', '-D', '-b', 'binary', '-mi386',
             '--adjust-vma=%#x' % start, '-M', 'intel', path],
            capture_output=True, text=True, check=True).stdout
        Path(path).unlink()
        for line in out.splitlines():
            mm = re.match(r'\s*([0-9a-f]+):\t[0-9a-f ]+\t(.*)', line)
            if not mm:
                continue
            insns[int(mm.group(1), 16)] = mm.group(2).split()
    _INSN_MAPS[image_path] = (insns, sorted(insns))
    return _INSN_MAPS[image_path]


def _disasm(image_path, address, size):
    """Return instructions whose start byte lies in [address, address+size),
    in ascending address order, sliced from the per-image insn map
    (disassembled once). A function whose size undercounts in units.json
    returns a truncated body; the last-insn classifier is best-effort there."""
    import bisect
    insns, addrs = _insn_map(image_path)
    lo, hi = address, address + size
    return [insns[a] for a in addrs[bisect.bisect_left(addrs, lo):
                                    bisect.bisect_left(addrs, hi)]] or None


def _oracle_width_uncached(image_path, address, size, depth=0, known_sizes=None):
    """Classify return type from oracle bytes.

    The return materialization is evidence: the last non-epilogue
    instruction, walked back past insns that cannot set the return value
    (mov ecx,edi, cmp, push, memory stores) to the first EAX/EDX/x87 write.
    Mid-function `mov eax` loads `this`, and at /Od even bool returns
    route through a 4-byte local, so scanning for any `mov eax` yields
    false positives. x87 DWORD -> float, QWORD -> double; `mov al`
    -> byte; `mov ax` -> short; `mov eax` -> int/pointer. A `jmp` sibling
    call (last real insn) inherits the callee's return type; a trailing
    `call` is NOT evidence -- at /Od `return g();` and `g();` compile to
    identical `call; ret` (verified against MSVC 2008 SP1), so following it
    would report void destructors as bool/int returns. `known_sizes` maps
    address -> size for sibling-call recursion. `int64` returns are
    proved by an explicit EDX write adjacent to the EAX write (implicit
    EDX writers -- cdq/mul/div/idiv/rdtsc -- do not count; rdtsc is its
    own int64 case), and `long double` by a TBYTE PTR x87 load.
    No recognizable materialization: 'unknown' (no proof, not void)."""
    insns = _disasm(image_path, address, size)
    if insns is None:
        return ('unmapped', 0, 0)
    # units.json sizes can overcount (alignment padding, hot-patch `mov edi,edi`
    # stubs, jump tables) -- bytes after the function's final `ret` are data
    # misdisassembled into plausible-looking code, and classifying them yields
    # garbage verdicts. Truncate after the last `ret` in range when one exists
    # (jmp-tail sibling calls have no ret; their range is left as-is).
    last_ret = None
    for k in range(len(insns) - 1, -1, -1):
        if insns[k] and insns[k][0] in ('ret', 'retn'):
            last_ret = k
            break
    if last_ret is not None and last_ret != len(insns) - 1:
        insns = insns[:last_ret + 1]

    i = len(insns) - 1
    while i >= 0:
        parts = insns[i]
        op = parts[0] if parts else ''
        if op in ('ret', 'pop', 'leave'):
            i -= 1
            continue
        if op == 'mov' and len(parts) > 1 and parts[1].startswith('esp,ebp'):
            i -= 1
            continue
        # 'add esp, N' after a call is __cdecl caller-cleanup, NOT an
        # epilogue: call+add-esp+ret returned from a helper, not via a tail
        # call, so there is no return materialization here. Without a
        # preceding call it's stack-frame teardown -- skip like pop/leave.
        if op == 'add' and len(parts) > 1 and parts[1].startswith('esp,'):
            if i > 0 and insns[i-1] and insns[i-1][0] == 'call':
                break
            i -= 1
            continue
        break
    if i < 0:
        return ('unknown', 0, 0)
    # Walk back past insns that cannot set the return value (mov ecx,edi,
    # cmp, push, stack-local stores): the materialization may sit above
    # them. Stop at the first insn writing EAX/EDX or touching x87 ST(0);
    # bail on control flow, where the earlier write may be on a dead path,
    # and on any non-local memory reference -- an argument/field load
    # (e.g. `mov ecx, fs:0x2c` or `mov eax, [ebp+8]`) means the bytes
    # above it belong to different work, not the return value.
    first_walk = True
    while i >= 0:
        p = insns[i]
        # x87 control-word / env ops (fnstcw, fldcw, fstsw...) don't touch
        # ST(0): walk past them instead of mistaking one for the materializer.
        if p and p[0] in _X87_NON_ST0:
            i -= 1
            continue
        # Dead-spill guard: if the last non-epilogue insn is a store of an
        # EAX-family register into a stack local, the EAX value was spilled
        # and never reloaded -- it is expression evaluation, not a return
        # materialization (e.g. `mov eax, ds:global; mov [ebp-4], eax; ret`
        # in a void function). A load-back `mov eax, [same local]` directly
        # before the store is a genuine return via local; anything else is
        # dead, so the EAX write above it is not return proof.
        if first_walk and _is_store(p) and len(p) > 1:
            # objdump renders `mov DWORD PTR [ebp-0x4],eax` as tokens
            # ['mov','DWORD','PTR','[ebp-0x4],eax']; the destination is the
            # token containing '[' (the final one before the comma).
            dest = next((t for t in p[1:] if '[' in t), None)
            if dest and ('[ebp' in dest or '[esp' in dest):
                src = dest.split(',', 1)[1] if ',' in dest else ''
                if src in ('eax', 'ax', 'al') and i > 0:
                    q = insns[i - 1]
                    if not (q and q[0] == 'mov' and len(q) > 1
                            and q[1].startswith(src + ',') and q[1].split(',', 1)[1] == dest):
                        return ('unknown', 0, 0)
        first_walk = False
        if _writes(p, ('eax', 'ax', 'al')) or _writes(p, ('edx',)) or (p and p[0].startswith('f')):
            break
        if _is_store(p):
            # a store whose dest isn't a stack-frame local consumed the value
            # (global write, SEH handler, field store) -- not a return.
            text = ' '.join(p)
            if '[ebp' in text or '[esp' in text:
                i -= 1
                continue
            return ('unknown', 0, 0)
        if p and p[0].startswith('set') and len(p) > 1 \
                and (p[1].startswith('al') or p[1].startswith('ax')
                     or p[1].startswith('eax')):
            break  # setcc materializes a bool/char return in al/ax/eax
        if p and (p[0] in ('call', 'jmp', 'ret', 'leave') or p[0].startswith('j')):
            return ('unknown', 0, 0)
        if p and len(p) > 1 and any('[' in t for t in p[1:]) \
                and not all('[ebp' in t or '[esp' in t or '[' not in t for t in p[1:]):
            return ('unknown', 0, 0)  # non-local memory reference
        i -= 1
    if i < 0:
        return ('unknown', 0, 0)
    parts = insns[i]
    op = parts[0] if parts else ''
    text = ' '.join(parts)

    # If the candidate eax write is consumed by a later store (not returned),
    # it's scratch, not a return materialization.
    if _writes(parts, ('eax', 'ax', 'al')):
        for j in range(i + 1, len(insns)):
            q = insns[j]
            if not q:
                continue
            if q[0] in ('ret', 'retn', 'pop', 'leave'):
                continue
            if q[0] == 'mov' and len(q) > 1 and q[1].startswith('esp,ebp'):
                continue
            if q[0] == 'add' and len(q) > 1 and q[1].startswith('esp,'):
                continue
            if _is_store(q):
                dest = next((t for t in q[1:] if '[' in t), None)
                src = dest.split(',', 1)[1] if dest and ',' in dest else ''
                if src in ('eax', 'ax', 'al'):
                    return ('unknown', 0, 0)
            if _writes(q, ('eax', 'ax', 'al')):
                break

    dword = qword = 0
    has_sbb_eax_eax = False
    for p in insns:
        if p and p[0] in ('fld', 'fstp', 'fadd', 'fsub', 'fmul', 'fdiv',
                          'fcomp', 'fcompp', 'fild', 'fistp'):
            if 'DWORD PTR' in ' '.join(p):
                dword += 1
            elif 'QWORD PTR' in ' '.join(p):
                qword += 1
        if p and p[0] == 'sbb' and len(p) >= 2 and p[1] == 'eax,eax':
            has_sbb_eax_eax = True   # MSVC /Od bool-negation idiom: sbb eax,eax

    if op == 'fld':
        # only this instruction's own operand width counts; a QWORD load
        # elsewhere in the body (e.g. fcomp against a double constant)
        # says nothing about the return type.
        if 'TBYTE PTR' in text:
            return ('long double', dword, qword)
        return ('double' if 'QWORD PTR' in text else 'float', dword, qword)
    if op == 'fild':
        # integer load converted to x87; operand width is integer source, not
        # the function's return type.
        return ('unknown', dword, qword)
    if op == 'rdtsc' or op == 'rdtscp':
        # rdtsc writes EDX:EAX (64-bit timestamp) natively.
        return ('int64', dword, qword)
    # Last real insn writes EDX: the high half of an int64 return was
    # materialized last (mov edx,.. / xor edx,edx). Only int64 when the
    # low half (EAX) was written right before; a bare EDX write with no
    # EAX half is not a return at all ('unknown', never 'unknown' int).
    if _writes(parts, ('edx',)):
        if _half_adjacent(insns, i, 'eax', 'edx'):
            return ('int64', dword, qword)
        # Fallback: scan ALL EDX writes in the last 20 insns before epilogue.
        # If any is an independent mov edx,<non-eax-reg>, it's int64.
        for j in range(max(0, i - 20), i + 1):
            jj = insns[j]
            if not jj or not _writes(jj, ('edx',)):
                continue
            txt = ' '.join(jj[1:])
            src = txt.split(',', 1)[1] if ',' in txt else ''
            if re.search(r'\beax\b|\bax\b|\bal\b', src):
                continue  # dependent on eax family
            # independent edx write found — check eax was written somewhere
            for k in range(max(0, j - 20), j):
                kk = insns[k]
                if kk and _writes(kk, ('eax', 'ax', 'al')):
                    return ('int64', dword, qword)
        return ('unknown', dword, qword)
    if op == 'mov' and len(parts) > 1 and parts[1].startswith('al,'):
        return ('char/bool', dword, qword)
    if op == 'mov' and len(parts) > 1 and parts[1].startswith('ax,'):
        return ('short', dword, qword)
    if op == 'mov' and len(parts) > 1 and parts[1].startswith('eax,'):
        return ('int64' if _half_adjacent(insns, i, 'edx', 'eax') else 'int/pointer', dword, qword)
    if op == 'movzx' and len(parts) > 1 and parts[1].startswith('eax,'):
        src = ' '.join(parts[1:])
        src_reg = src.split(',', 1)[1] if ',' in src else ''
        if 'WORD PTR' in src or src_reg in ('ax','bx','cx','dx','si','di','bp','sp'):
            return ('short', dword, qword)
        if 'BYTE PTR' in src or src_reg in ('al','ah','bl','bh','cl','ch','dl','dh'):
            return ('char/bool', dword, qword)
        return ('unknown', dword, qword)
    if op == 'movsx' and len(parts) > 1 and parts[1].startswith('eax,'):
        src = ' '.join(parts[1:])
        src_reg = src.split(',', 1)[1] if ',' in src else ''
        if 'WORD PTR' in src or src_reg in ('ax','bx','cx','dx','si','di','bp','sp'):
            return ('short', dword, qword)
        if 'BYTE PTR' in src or src_reg in ('al','ah','bl','bh','cl','ch','dl','dh'):
            return ('char/bool', dword, qword)
        return ('unknown', dword, qword)
    if op == 'xor' and len(parts) > 1 and parts[1].startswith('eax,eax'):
        # xor eax,eax is the /Od shape for both `return 0` (int) and
        # `return false` (bool) -- indistinguishable from bytes alone, so
        # only an adjacent EDX write (int64) is proof. Otherwise no verdict.
        if _half_adjacent(insns, i, 'edx', 'eax'):
            return ('int64', dword, qword)
        return ('unknown', dword, qword)
    if op == 'xor' and len(parts) > 1 and parts[1].startswith('al,al'):
        return ('char/bool', dword, qword)
    if op == 'xor' and len(parts) > 1 and parts[1].startswith('ax,ax'):
        return ('short', dword, qword)
    # bool comparisons materialize via setcc -> byte reg
    if op.startswith('set') and len(parts) > 1 and parts[1].startswith('al'):
        return ('char/bool', dword, qword)
    # int return materialized by integer arithmetic directly in eax
    if op in ('add', 'sub', 'and', 'or', 'imul', 'inc', 'dec', 'lea') \
            and len(parts) > 1 and parts[1].startswith('eax,'):
        # MSVC /Od bool-negation idiom: neg eax; sbb eax,eax; add eax,1
        #  -> eax == (orig == 0) ? 1 : 0, i.e. a bool return.
        if op == 'add' and has_sbb_eax_eax:
            # immediate rides in the same token: 'eax,0x1'
            imm = None
            if ',' in parts[1]:
                try:
                    imm = int(parts[1].split(',', 1)[1], 0)
                except ValueError:
                    imm = None
            if imm in (0, 1):
                return ('char/bool', dword, qword)
        # and eax,1 masks to bool
        if op == 'and':
            imm = None
            if ',' in parts[1]:
                try:
                    imm = int(parts[1].split(',', 1)[1], 0)
                except ValueError:
                    imm = None
            if imm == 1:
                return ('char/bool', dword, qword)
        return ('int64' if _half_adjacent(insns, i, 'edx', 'eax') else 'int/pointer', dword, qword)
    if op == 'jmp' and len(parts) > 1 and depth < 2:
        try:
            target = int(parts[1], 16)
        except ValueError:
            target = None
        if target is not None and (known_sizes is None or target in known_sizes):
            return _oracle_width_uncached(
                image_path, target, known_sizes.get(target, 64) if known_sizes else 64,
                depth + 1, known_sizes)
    return ('unknown', dword, qword)


_WORKER_KNOWN_SIZES = {}


def _worker_init(image_path, known_sizes):
    _pe_info(image_path)  # read PE once per worker
    _insn_map(image_path)  # disassemble once per worker, not per first task
    _WORKER_KNOWN_SIZES.clear()
    _WORKER_KNOWN_SIZES.update(known_sizes)


def _oracle_worker(task):
    image_path, address, size = task
    return address, _oracle_width_uncached(image_path, address, size,
                                           known_sizes=_WORKER_KNOWN_SIZES)


# ---------------- main ----------------------------------------------------

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--image', default=os.environ.get('FNV_IMAGE'))
    ap.add_argument('--units', default=str(ROOT / 'build/units.json'))
    ap.add_argument('--src', default=str(ROOT / 'src'))
    ap.add_argument('--only-addr', type=lambda x: int(x, 0), default=None)
    ap.add_argument('--dump', action='store_true')
    ap.add_argument('--jobs', type=int, default=os.cpu_count() or 4)
    args = ap.parse_args()
    if not args.image:
        ap.error('--image is required (or set FNV_IMAGE)')

    target = {args.only_addr} if args.only_addr is not None else None

    index = json.load(open(args.units))
    size_by_addr = {int(fn['address'], 16): fn['size']
                    for u in index['units'] for fn in u['functions']}

    src_decls, pdb_hints, needed, all_defs = scan_src(Path(args.src), target)
    def_index, name_index = build_def_index(all_defs, needed)
    units, dd_destructors = units_return_types(index, target)

    # Oracle proof: parallel disassembly. No disk cache: the pass is one
    # objdump over .text and takes seconds.
    oracle = {}
    if not Path(args.image).exists():
        ap.error('image not found: %s' % args.image)
    _pe_info(args.image)
    known_sizes = dict(size_by_addr)
    if target is not None:
        for addr in target:
            oracle[addr] = _oracle_width_uncached(
                args.image, addr, size_by_addr.get(addr, 32),
                known_sizes=known_sizes)
    else:
        tasks = [(args.image, addr, size_by_addr.get(addr, 32))
                 for addr in sorted(size_by_addr)]
        if args.jobs and args.jobs > 1:
            with Pool(processes=args.jobs, initializer=_worker_init,
                      initargs=(args.image, known_sizes)) as pool:
                for addr, result in pool.imap_unordered(
                        _oracle_worker, tasks, chunksize=256):
                    oracle[addr] = result
        else:
            for image_path, addr, size in tasks:
                oracle[addr] = _oracle_width_uncached(
                    image_path, addr, size, known_sizes=known_sizes)

    rows = []
    addrs = sorted(set(src_decls) | set(pdb_hints) | set(units))
    disagreements = 0
    for addr in addrs:
        s_file, s_line, s_ret, s_raw = src_decls.get(addr, (None, None, None, None))
        p_file, p_line, p_methods, p_text = pdb_hints.get(addr, (None, None, [], ''))

        p_ret = None
        if p_methods:
            # try class-qualified first, then bare method name
            cls, meth = p_methods[0]
            p_ret = def_index.get((cls, meth)) or name_index.get(meth)

        u_ret = units.get(addr)
        size = size_by_addr.get(addr, 32)
        o_ret, dword, qword = oracle.get(addr, ('n/a', 0, 0))

        # Deleting-destructor thunks (??_G/??_E): the mangled name and the
        # machine code both return `this` in EAX -- an MS ABI artifact, not
        # a real return value. The C++ semantic type is void (source's
        # declaration), so the units pointer / oracle int verdicts are no
        # proof and must not dissent against a void source.
        if addr in dd_destructors:
            u_ret = o_ret = None

        # 'unknown'/'unmapped' from the oracle is *no proof*, not a verdict.
        # norm_kind folds int/pointer/struct/enum into one 'int' bucket
        # (all materialize in EAX); int64 and long double stay distinct.
        #
        # A PDB comment names the method the translator *guessed*; when
        # source and units agree, a lone PDB dissent is comment noise (e.g.
        # a misattributed void method name), not proof. The oracle only
        # strengthens the case: when it also proves the same kind, the
        # dissent is certainly noise; when oracle is 'unknown' (no proof,
        # e.g. trailing-call returns the classifier refuses to follow),
        # source+units agreement still outweighs a guessed PDB name.
        def _oracle_agrees(oracle_ret, ref_ret):
            if oracle_ret in ('n/a', 'unknown', 'unmapped'):
                return True
            if norm_kind(oracle_ret) == norm_kind(ref_ret):
                return True
            # narrow oracle (char/bool, short) is ABI-compatible with int-family
            if oracle_ret in ('char/bool', 'short') and norm_kind(ref_ret) == 'int':
                return True
            return False

        if (p_ret and s_ret and u_ret
                and norm_kind(s_ret) == norm_kind(u_ret)
                and norm_kind(p_ret) != norm_kind(s_ret)
                and _oracle_agrees(o_ret, s_ret)):
            p_ret = None
        # Source+units agree, PDB is a name-inferred heuristic and disagrees,
        # oracle has no proof: trust the two direct proofs.
        if (p_ret and s_ret and u_ret
                and norm_kind(s_ret) == norm_kind(u_ret)
                and norm_kind(p_ret) != norm_kind(s_ret)
                and o_ret in ('n/a', 'unknown', 'unmapped')):
            p_ret = None
        # Same idea when source is missing: units (mangled symbol) is strong
        # evidence; suppress lone PDB dissent when oracle agrees or has no proof.
        if (p_ret and not s_ret and u_ret
                and norm_kind(p_ret) != norm_kind(u_ret)
                and _oracle_agrees(o_ret, u_ret)):
            p_ret = None
        # PDB-only void vs oracle int/pointer with no source/units: common
        # ctor/this-return pattern; not enough evidence to call a mismatch.
        if p_ret == 'void' and not s_ret and not u_ret and o_ret == 'int/pointer':
            o_ret = 'unknown'
        # All known decls say void but oracle sees a return-width signal:
        # likely eax/x87 clobber, not a real return.
        if o_ret not in ('n/a', 'unknown', 'unmapped'):
            non_oracle = [k for k in (s_ret, p_ret, u_ret) if k and k not in ('n/a','unknown','unmapped')]
            if non_oracle and all(norm_kind(k) == 'void' for k in non_oracle):
                o_ret = 'unknown'
        kinds = set()
        for k in (s_ret, p_ret, u_ret, o_ret):
            if not k or k in ('n/a', 'unknown', 'unmapped'):
                continue
            kinds.add(norm_kind(k))
        # Narrow oracle proof (char/bool, short) is ABI-compatible with
        # source/units that declare a wider int-family type (int/pointer).
        # The oracle sees the actual width; the declaration may be wider.
        if len(kinds) > 1 and o_ret in ('char/bool', 'short'):
            non_oracle = set()
            for k in (s_ret, p_ret, u_ret):
                if not k or k in ('n/a', 'unknown', 'unmapped'):
                    continue
                non_oracle.add(norm_kind(k))
            if non_oracle and non_oracle <= {'int'}:
                kinds = non_oracle
        # Wide oracle (int/pointer) can't disprove narrow int-family decls.
        if len(kinds) > 1 and o_ret == 'int/pointer':
            non_oracle = set()
            for k in (s_ret, p_ret, u_ret):
                if not k or k in ('n/a', 'unknown', 'unmapped'):
                    continue
                non_oracle.add(norm_kind(k))
            if non_oracle and non_oracle <= {'int', 'char/bool', 'short'}:
                kinds = non_oracle
        # Small struct returned by value in edx:eax looks like int64 to oracle.
        if len(kinds) > 1 and o_ret == 'int64':
            non_oracle = set()
            for k in (s_ret, p_ret, u_ret):
                if not k or k in ('n/a', 'unknown', 'unmapped'):
                    continue
                non_oracle.add(norm_kind(k))
            if non_oracle == {'int'} and any(k == 'struct' for k in (s_ret, p_ret, u_ret)):
                kinds = non_oracle
        if len(kinds) > 1:
            disagreements += 1
        if args.dump or len(kinds) > 1:
            rows.append((addr, s_file, s_line, s_ret, s_raw,
                         p_ret, p_text, u_ret, o_ret, dword, qword, size))

    print('scanned addresses: %d' % len(addrs))
    print('disagreements: %d' % disagreements)
    print()
    print('addr       source decl     PDB              units.json     oracle bytes')
    print('---------- --------------- ---------------- -------------- --------------')
    for addr, s_file, s_line, s_ret, s_raw, p_ret, p_text, u_ret, o_ret, dword, qword, size in rows:
        print('%08x  %-15s %-16s %-14s %-14s (x87 D%d/Q%d)'
              % (addr, s_ret or '-', p_ret or '-', u_ret or '-', o_ret or '-', dword, qword))
        if args.dump:
            print('   src: %s:%s  %s' % (s_file, s_line or '-', s_raw[:110] if s_raw else ''))
            print('   pdb: %s' % p_text)
    return 1 if disagreements else 0


if __name__ == '__main__':
    sys.exit(main())
