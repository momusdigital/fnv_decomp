#!/usr/bin/env python3
"""Write tools/ci/data_fingerprints.json from your FalloutNV.exe: what the check (tools/compare_builds.py) needs to accept
a data definition main does not have, without the game.

  python3 tools/ci/make_data_fingerprints.py --image FalloutNV.exe [--out tools/ci/data_fingerprints.json]

- items: for every address that names data in the repo (a name build/units.json binds to an address outside every
  function, or a placeholder such as DAT_011c3270 / fnvFloat_011c3270 written in src/ or include/), the SHA-256 (first
  16 hex digits) of the game's bytes there for sizes 4, 8 and up to the next such address (at most 64 KiB). A new
  definition is accepted when its size is one of these and its bytes, every relocation resolved to an address, hash
  the same.
- zero: address ranges the game holds as zeros (.bss, and runs of at least 4 zero bytes in the other data sections),
  as [first, length]. A new definition that is all zeros inside one is accepted.

Hashes and ranges only; no bytes of the game are written. Run it again only if the set of named addresses grows a lot:
a definition at an address not listed here waits for a maintainer, as before. Standard library only.
"""
import argparse, bisect, hashlib, json, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from data_block import Image  # noqa: E402

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
PLACEHOLDER = re.compile(rb"\b[A-Za-z]\w*?_(0[0-9a-fA-F]{7})\b")
MAX_GAP = 0x10000


def named_addresses(img):
    units = json.load(open(os.path.join(ROOT, "build", "units.json")))["units"]
    code = []
    for u in units:
        for f in u["functions"]:
            code.append((int(f["address"], 16), f["size"]))
    code.sort()
    starts = [a for a, _ in code]

    def in_code(a):
        i = bisect.bisect_right(starts, a) - 1
        return i >= 0 and a < code[i][0] + code[i][1]

    out = set()
    for u in units:
        for v in u.get("symbols", {}).values():
            out.add(int(v, 0))
    for top in ("src", "include"):
        for d, _, files in os.walk(os.path.join(ROOT, top)):
            for f in files:
                if f.endswith((".c", ".cpp", ".h", ".hpp", ".inl")):
                    out |= {int(m, 16) for m in PLACEHOLDER.findall(open(os.path.join(d, f), "rb").read())}
    keep = set()
    for a in out:
        s = img.section(a)
        if s and not s[0].startswith(".text") and not in_code(a):
            keep.add(a)
    return sorted(keep)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--image", required=True)
    ap.add_argument("--out", default=os.path.join(ROOT, "tools", "ci", "data_fingerprints.json"))
    a = ap.parse_args()
    img = Image(a.image)
    addrs = named_addresses(img)
    items = {}
    for k, addr in enumerate(addrs):
        name, s, size = img.section(addr)
        end = min(s + size, addrs[k + 1] if k + 1 < len(addrs) else s + size, addr + MAX_GAP)
        row = {}
        for n in sorted({4, 8, end - addr}):
            if 0 < n and addr + n <= s + size:
                row[str(n)] = hashlib.sha256(img.mapped(addr, addr + n)).hexdigest()[:16]
        items["0x%08x" % addr] = row
    zero = []
    for (rva, vsize, rawsize, _raw), name in zip(img.sections, img.names):
        if name.startswith(".text") or name in (".reloc", ".rsrc"):
            continue
        s = img.base + rva
        data = img.mapped(s, s + (vsize or rawsize))
        for m in re.finditer(rb"\0{4,}", data):
            zero.append(["0x%08x" % (s + m.start()), m.end() - m.start()])
    with open(a.out, "w", newline="\n") as f:
        json.dump(dict(image=hashlib.sha256(img.data).hexdigest(), items=items, zero=zero), f, separators=(",", ":"),
                  sort_keys=True)
        f.write("\n")
    print("%s: %d addresses, %d zero ranges" % (a.out, len(items), len(zero)))


if __name__ == "__main__":
    main()
