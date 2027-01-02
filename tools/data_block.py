#!/usr/bin/env python3
"""data_block.py: one object that holds the original executable's data at its original layout, with a label for every
data name the other objects leave undefined, so a link of the decompiled objects can resolve them.

The units refer to the game's globals, vtables, tables and strings by names that build/units.json maps to addresses
at or above DATA_START (the imports, .rdata, .data and .bss of the executable). Most of them are defined by no unit:
the data lives only in the executable. This writes one block covering those addresses, in address order, with each
undefined name as a label at its address, so code that reaches a neighbour through a label's address still finds it.

  --image FalloutNV.exe   copy the bytes from your executable (.bss and anything outside its sections reads as zero)
  no --image              the block is zero-filled: enough to link and count what is left, not to run

This is a stepping stone for the port, not the end state: each datum should become a definition in source, typed and
initialised (as Mount & Blade's docs/standalone_data.md did). Nothing here is used by the MSVC matching build.

    tools/data_block.py --undefined NAMES.txt --defined DEFINED.txt --out obj/data_block [--image FalloutNV.exe]
        writes OUT.s, OUT.bin and (with llvm-mc) OUT.obj; prints what it placed
"""
import argparse, collections, json, os, shutil, subprocess, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from compare import Pe

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DATA_START = 0x00FDF000          # imports, then .rdata/.data: names here live only in the executable
IMAGE_BASE = 0x00400000


def llvm_tool(name):
    """an LLVM tool: from FNV_LLVM_BIN if set, then Homebrew's llvm (macOS), then PATH"""
    for d in (os.environ.get("FNV_LLVM_BIN"), "/opt/homebrew/opt/llvm/bin", "/usr/local/opt/llvm/bin"):
        if d:
            for n in (name, name + ".exe"):
                if os.path.exists(os.path.join(d, n)):
                    return os.path.join(d, n)
    found = shutil.which(name)
    if not found:
        sys.exit("%s not found: set FNV_LLVM_BIN to the folder that has it" % name)
    return found


class Image(Pe):
    """the executable as the loader maps it (tools/compare.py's Pe checks it is a PE32 for i386): each section's raw
    bytes up to its virtual size, zeros past them (.bss) and outside every section"""

    def __init__(self, path):
        super().__init__(path)
        if self.base != IMAGE_BASE:
            sys.exit("image base 0x%x, expected 0x%x" % (self.base, IMAGE_BASE))

    def section(self, addr):
        """(name, start address, size) of the section holding addr, or None"""
        for (rva, vsize, rawsize, _raw), name in zip(self.sections, self.names):
            if self.base + rva <= addr < self.base + rva + (vsize or rawsize):
                return name, self.base + rva, vsize or rawsize
        return None

    def mapped(self, lo, hi):
        out = bytearray(hi - lo)
        for rva, vsize, rawsize, raw in self.sections:
            s = self.base + rva
            e = s + min(vsize or rawsize, rawsize)
            a, z = max(s, lo), min(e, hi)
            if a < z:
                out[a - lo:z - lo] = self.data[raw + (a - s):raw + (z - s)]
        return bytes(out)
TAIL = 0x100                     # bytes kept past the last label (the item that starts there)


def data_names(units):
    """name -> address for names at data addresses, from the units' symbol maps (a name with two addresses is dropped);
    and the set of addresses where a unit's function starts (code, never data)"""
    seen, starts = collections.defaultdict(set), set()
    for u in units:
        for k, v in u.get("symbols", {}).items():
            seen[k].add(int(v, 0))
        for f in u["functions"]:
            starts.add(int(f["address"], 16))
    return {k: next(iter(v)) for k, v in seen.items()
            if len(v) == 1 and next(iter(v)) >= DATA_START and next(iter(v)) not in starts}


def shared_addresses(units):
    """data addresses that several names reach: once the data is defined in source these must become one definition
    (one name, one type, one header), or the names would be separate storage. Returns (addresses with data names,
    addresses with more than one name, names at those addresses)"""
    by = collections.defaultdict(set)
    for n, a in data_names(units).items():
        if not n.startswith("__imp_"):
            by[a].add(n)
    multi = [v for v in by.values() if len(v) > 1]
    return len(by), len(multi), sum(len(v) for v in multi)


def read_image(path, lo, hi):
    """the bytes of [lo, hi) as the loader maps them: section contents, zeros for .bss and gaps"""
    return Image(path).mapped(lo, hi)


def build(names, undefined, defined, out, image=None, assemble=True):
    """the block for every undefined name at a data address no object defines; returns a summary"""
    by_addr = collections.defaultdict(list)
    for n, a in names.items():
        by_addr[a].append(n)
    owned = {a for a, ns in by_addr.items() if any(n in defined for n in ns)}   # an object defines it: the alias link
    place = collections.defaultdict(list)
    skipped = collections.Counter()
    for n in undefined:
        a = names.get(n)
        if a is None:
            continue
        if n.startswith("__imp_"):      # an import table slot: the import libraries resolve it, or the declaration is wrong
            skipped["import (left to the import libraries)"] += 1
            continue
        if a in owned:
            skipped["defined at that address by an object (alias)"] += 1
            continue
        place[a].append(n)
    if not place:
        return {"labels": 0, "addresses": 0, "bytes": 0}
    addrs = sorted(place)
    lo, hi = addrs[0] & ~0xF, addrs[-1] + TAIL      # from a 16-byte boundary: the block keeps the original alignment
    blob = read_image(image, lo, hi) if image else bytes(hi - lo)
    with open(out + ".bin", "wb") as f:
        f.write(blob)
    lines = ['# generated by tools/data_block.py; data of the original at 0x%08x..0x%08x%s'
             % (lo, hi, " from " + os.path.basename(image) if image else ", zero-filled"),
             '\t.section\t.data,"dw"', '\t.p2align\t4']
    pos = lo
    for a in addrs:
        if a > pos:
            lines.append('\t.incbin\t"%s", %d, %d' % (os.path.abspath(out + ".bin"), pos - lo, a - pos))
            pos = a
        for n in sorted(place[a]):
            lines += ['\t.globl\t"%s"' % n, '"%s":\t\t# 0x%08x' % (n, a)]
    lines.append('\t.incbin\t"%s", %d, %d' % (os.path.abspath(out + ".bin"), pos - lo, hi - pos))
    with open(out + ".s", "w") as f:
        f.write("\n".join(lines) + "\n")
    if assemble:
        r = subprocess.run([llvm_tool("llvm-mc"), "-triple", "i686-pc-windows-msvc", "-filetype=obj",
                            "-o", out + ".obj", out + ".s"], capture_output=True, text=True)
        if r.returncode:
            sys.exit("data_block.py: llvm-mc failed:\n" + r.stderr[-2000:])
    return {"labels": sum(len(v) for v in place.values()), "addresses": len(addrs), "bytes": hi - lo,
            "from_image": bool(image), "skipped": dict(skipped)}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--undefined", required=True, help="file of undefined names, one per line")
    ap.add_argument("--defined", required=True, help="file of names the objects define, one per line")
    ap.add_argument("--out", required=True, help="output path without extension")
    ap.add_argument("--image", default=os.environ.get("FNV_IMAGE"))
    ap.add_argument("--units", default=os.path.join(ROOT, "build", "units.json"))
    a = ap.parse_args()
    names = data_names(json.load(open(a.units))["units"])
    und = [l.strip() for l in open(a.undefined) if l.strip()]
    dfn = {l.strip() for l in open(a.defined) if l.strip()}
    print(json.dumps(build(names, und, dfn, a.out, a.image), indent=1))


if __name__ == "__main__":
    main()
