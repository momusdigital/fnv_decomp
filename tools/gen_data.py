#!/usr/bin/env python3
"""gen_data.py: print source definitions, with the original's values, for data that lives only in the executable.

Ported from Mount & Blade's tools/relink/gen_data.py. It reads your executable once and prints definition lines to
review and paste; nothing is read at build or link time, and the output is ordinary source.

    tools/gen_data.py --image FalloutNV.exe NAME|0xADDR ...         one definition per name or address
    tools/gen_data.py --image FalloutNV.exe --decls FILE             a definition for every extern data
                                                                      declaration in FILE that has an address

The address comes from build/units.json's symbol map (a name mapped to two addresses is refused); the type from the
name's MSVC decoration, or from the declaration with --decls. Supported: the integer types, float, double, bool,
pointers (printed as the address, with a TODO: a pointer must name what it points to before it is committed), and
const char arrays (one NUL-terminated string). A float prints as the shortest literal that rounds to the same bits.

Before committing a definition, confirm the matching build (CLAUDE.md): a constant defined in the unit that reads it
can be folded by MSVC and change that unit's code, so put it where its readers do not see its value, or check.
"""
import argparse, collections, json, os, re, struct, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
IMAGE_BASE = 0x00400000

# MSVC decoration of a namespace-scope variable: ?name@@3<type><storage>
SCALARS = {"C": ("signed char", "b", 1), "D": ("char", "b", 1), "E": ("unsigned char", "B", 1),
           "F": ("short", "h", 2), "G": ("unsigned short", "H", 2), "H": ("int", "i", 4),
           "I": ("unsigned int", "I", 4), "J": ("long", "i", 4), "K": ("unsigned long", "I", 4),
           "M": ("float", "f", 4), "N": ("double", "d", 8), "_N": ("bool", "?", 1),
           "_J": ("__int64", "q", 8), "_K": ("unsigned __int64", "Q", 8)}
DECL_TYPES = {"char": "D", "signed char": "C", "unsigned char": "E", "short": "F", "unsigned short": "G",
              "int": "H", "unsigned int": "I", "unsigned": "I", "long": "J", "unsigned long": "K", "float": "M",
              "double": "N", "bool": "_N", "__int64": "_J", "unsigned __int64": "_K"}


class Image:
    def __init__(self, path):
        b = open(path, "rb").read()
        pe = struct.unpack_from("<I", b, 0x3C)[0]
        if b[pe:pe + 4] != b"PE\0\0":
            sys.exit("gen_data.py: %s is not a PE image" % path)
        nsec, optsize = struct.unpack_from("<H", b, pe + 6)[0], struct.unpack_from("<H", b, pe + 20)[0]
        if struct.unpack_from("<I", b, pe + 24 + 28)[0] != IMAGE_BASE:
            sys.exit("gen_data.py: unexpected image base")
        self.b, self.secs = b, []
        sec = pe + 24 + optsize
        for i in range(nsec):
            name, vsize, va, rawsize, rawptr = struct.unpack_from("<8sIIII", b, sec + 40 * i)
            self.secs.append((name.rstrip(b"\0").decode(errors="replace"), IMAGE_BASE + va, vsize or rawsize,
                              rawsize, rawptr))

    def section(self, addr):
        for s in self.secs:
            if s[1] <= addr < s[1] + s[2]:
                return s
        return None

    def read(self, addr, n):
        s = self.section(addr)
        if not s:
            raise ValueError("0x%08x is in no section" % addr)
        out = bytearray(n)
        off = addr - s[1]
        have = max(0, min(n, s[3] - off))           # past the raw data (.bss) reads as zero
        out[:have] = self.b[s[4] + off:s[4] + off + have]
        return bytes(out)

    def cstring(self, addr, limit=1 << 16):
        s = self.section(addr)
        if not s:
            raise ValueError("0x%08x is in no section" % addr)
        raw = self.read(addr, min(limit, s[1] + s[2] - addr))
        return raw[:raw.index(b"\0")] if b"\0" in raw else None


def float_literal(v, fmt):
    if v != v or v in (float("inf"), float("-inf")):
        return None
    bits = struct.pack("<" + fmt, v)
    for p in range(1, 18):
        s = "%.*g" % (p, v)
        if struct.pack("<" + fmt, float(s)) == bits:
            break
    if "e" not in s and "." not in s:
        s += ".0"
    return s + ("f" if fmt == "f" else "")


def c_string(raw):
    out, prev_hex = [], False
    for c in raw:
        ch = chr(c)
        if ch in '"\\':
            out.append("\\" + ch); prev_hex = False
        elif ch == "\n":
            out.append("\\n"); prev_hex = False
        elif ch == "\t":
            out.append("\\t"); prev_hex = False
        elif ch == "\r":
            out.append("\\r"); prev_hex = False
        elif 0x20 <= c < 0x7F:
            if prev_hex and ch in "0123456789abcdefABCDEF":
                out.append('" "')                    # end the \x escape before a hex digit
            out.append(ch); prev_hex = False
        else:
            out.append("\\x%02x" % c); prev_hex = True
    return '"%s"' % "".join(out)


def symbol_map(units):
    seen = collections.defaultdict(set)
    for u in units:
        for k, v in u.get("symbols", {}).items():
            seen[k].add(int(v, 0))
    return seen


def define(img, name, addr, code, const, array):
    """one definition line, or (None, reason)"""
    tag = "  // 0x%08x" % addr
    sec = img.section(addr)
    where = " %s" % sec[0] if sec else ""
    cq = "const " if const else ""
    if array == "maybe":                                  # 3QBDB: const char x[] or const char* const x
        dword = struct.unpack("<I", img.read(addr, 4))[0]
        array = img.section(dword) is None and img.cstring(addr) is not None   # text never reads as an address
        if not array:
            code = "QBD"
    if array and code == "D":
        raw = img.cstring(addr)
        if raw is None:
            return None, "no NUL-terminated string at 0x%08x" % addr
        return "extern const char %s[] = %s;%s%s" % (name, c_string(raw), tag, where), None
    if code.startswith("P") or code.startswith("Q"):
        v = struct.unpack("<I", img.read(addr, 4))[0]
        return None, "pointer: 0x%08x holds 0x%08x; define what it points to and name it" % (addr, v)
    if code not in SCALARS:
        return None, "type %r not supported" % code
    ctype, fmt, size = SCALARS[code]
    v = struct.unpack("<" + fmt, img.read(addr, size))[0]
    if fmt in "fd":
        lit = float_literal(v, fmt)
        if lit is None:
            return None, "not a finite %s at 0x%08x" % (ctype, addr)
    elif fmt == "?":
        lit = "true" if v else "false"
    else:
        lit = str(v) if v >= 0 or fmt in "bhiq" else str(v)
        if fmt in "IQ" and v > 0x7FFFFFFF:
            lit = "0x%x" % v + ("u" if fmt == "I" else "ull")
    return "%s%s%s %s = %s;%s%s" % ("extern " if const else "", cq, ctype, name, lit, tag, where), None


def from_decoration(n):
    m = re.match(r"^\?(\w+)@@3(_[NJK]|[CDEFGHIJKMN]|P[AB]D|Q[AB]D)([AB])$", n)
    if not m:
        return None
    t, store = m.group(2), m.group(3)
    if t in ("QBD", "PBD") and store == "B":
        return m.group(1), "D", True, "maybe"            # const char name[], or const char* const name: the bytes tell
    return m.group(1), t, store == "B", False


def defined_in_source(names):
    """the names some file under src/ defines (a declaration at the start of a line, not extern, not a function)"""
    import subprocess, tempfile
    if not names:
        return set()
    with tempfile.NamedTemporaryFile("w", suffix=".txt", delete=False) as f:
        f.write("\n".join(sorted(names)))
    out = subprocess.run(["rg", "-N", "--no-heading", "--no-filename", "-w", "-f", f.name, os.path.join(ROOT, "src")],
                         capture_output=True, text=True, errors="replace").stdout
    os.unlink(f.name)
    found = set()
    for line in out.splitlines():
        if re.match(r"\s*(extern\b|return\b|//)", line) or not re.match(r"[A-Za-z_]", line):
            continue
        m = re.match(r"[\w:<>,\s\*&]*?\b(\w+)\s*(?:\[[^\]]*\])?\s*(?:=[^=]|;|\()", line)
        if m and m.group(1) in names and not line.rstrip().endswith(")") and "(" not in line.split(m.group(1))[0]:
            found.add(m.group(1))
    return found


DECL = re.compile(r"^\s*extern\s+(const\s+)?((?:unsigned\s+|signed\s+)?(?:__int64|char|short|int|long|float|double|"
                  r"bool|unsigned))\s+(const\s+)?(\w+)\s*(\[\s*\])?\s*;", re.M)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--image", default=os.environ.get("FNV_IMAGE"), required=not os.environ.get("FNV_IMAGE"))
    ap.add_argument("--units", default=os.path.join(ROOT, "build", "units.json"))
    ap.add_argument("--decls", help="a header or source: define every extern data declaration in it")
    ap.add_argument("names", nargs="*")
    a = ap.parse_args()
    img = Image(a.image)
    seen = symbol_map(json.load(open(a.units))["units"])
    by_plain = collections.defaultdict(set)
    for n, addrs in seen.items():
        d = from_decoration(n)
        if d:
            by_plain[d[0]] |= addrs
    jobs = []                                            # (name, address set, code, const, array)
    if a.decls:
        for m in DECL.finditer(open(a.decls, errors="replace").read()):
            const = bool(m.group(1) or m.group(3))
            code = DECL_TYPES.get(re.sub(r"\s+", " ", m.group(2)).replace("signed char", "signed char"))
            jobs.append((m.group(4), by_plain.get(m.group(4), set()), code, const, bool(m.group(5))))
    for n in a.names:
        if n.startswith("0x"):
            addr = int(n, 16)
            hits = sorted(k for k, v in seen.items() if v == {addr})
            if not hits:
                print("// 0x%08x: no name of ours at this address" % addr)
                continue
            n = hits[0]
        d = from_decoration(n) if n.startswith("?") else None
        if d:
            jobs.append((d[0], seen[n], d[1], d[2], d[3]))
        else:
            cands = [k for k in seen if from_decoration(k) and from_decoration(k)[0] == n]
            for k in cands[:1]:
                d = from_decoration(k)
                jobs.append((d[0], seen[k], d[1], d[2], d[3]))
            if not cands:
                print("// %s: not a data name in build/units.json" % n)
    defined = defined_in_source({j[0] for j in jobs})
    bad = skipped = 0
    for name, addrs, code, const, array in jobs:
        if name in defined:
            skipped += 1
            continue
        if len(addrs) != 1 or code is None:
            print("// TODO %s: %s" % (name, "no address" if not addrs else "type not supported" if code is None
                                       else "several addresses: " + ", ".join("0x%08x" % x for x in sorted(addrs))))
            bad += 1
            continue
        try:
            line, why = define(img, name, next(iter(addrs)), code, const, array)
        except ValueError as e:
            line, why = None, str(e)
        if line:
            print(line)
        else:
            print("// TODO %s: %s" % (name, why))
            bad += 1
    if skipped:
        print("// %d already defined in src/ (left out)" % skipped)
    sys.exit(2 if bad else 0)


if __name__ == "__main__":
    main()
