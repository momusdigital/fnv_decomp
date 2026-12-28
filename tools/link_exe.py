#!/usr/bin/env python3
"""Link FalloutNV.exe with Microsoft's link.exe, from the pieces build_exe.py placed.

usage: python3 tools/link_exe.py --image <your FalloutNV executable> [--game <the game's folder>] [--out out/link]

Run build_exe.py first: it compiles the source and writes out/exe/pieces.pickle, every piece of code and data an object
or a library supplies, with what each of its address fields refers to. The source files call the same function or
variable by different names, and some use one name for two, so link.exe cannot join the compiled objects as they are.
This tool writes them again as objects with one name for each address:

  - a piece goes to a section such as .text$00401000. link.exe sorts by the part after the $, which gives the order;
  - every address field is an ordinary relocation against the piece it refers to, so link.exe computes every address;
  - variables no file defines get zeroed space; the import tables come from build/imports.json; the resources are the
    files build_exe.py uses.

link.exe then resolves the names, places the sections, and writes the relocation table, the padding and the headers.
finish() then writes what the game's file has and link.exe does not write, such as the time stamp and the signature.
No address is fixed: when a piece grows, all that follow it move.

Exit code 0 when the result equals the reference, 1 when not.
"""
import argparse
from bisect import bisect_left, bisect_right
from collections import Counter, defaultdict
import json
import os
from pathlib import Path
import pickle
import struct
import subprocess
import sys

import build_exe as b

CODE, CONSTANT, DATA, ZERO = 0x60000020, 0x40000040, 0xc0000040, 0xc0000080
FLAGS = {'.text': CODE, '.rdata': CONSTANT, '.rsrc': CONSTANT}
MOST = 30000        # sections in one object
OPTIONS = ['/NOLOGO', '/NODEFAULTLIB', '/SUBSYSTEM:WINDOWS', '/MACHINE:X86', '/FIXED:NO', '/DYNAMICBASE:NO', '/NXCOMPAT:NO',
           '/OPT:NOREF', '/OPT:NOICF', '/SAFESEH:NO', '/MANIFEST:NO', '/INCREMENTAL:NO']


class Piece:
    def __init__(self, at, data, align, refs, source, size=None):
        self.at, self.data, self.align, self.refs, self.source = at, data, align, refs, source
        self.size = len(data) if size is None else size     # zeroed space has a size and no data

    @property
    def end(self):
        return self.at + self.size


def write_object(path, pieces, name_of, section_of, find):
    """One COFF object holding the pieces, each in its own section."""
    strings, symbols, index = bytearray(4), [], {}

    def text(name, section=False):
        raw = name.encode('latin-1')
        if len(raw) <= 8:
            return raw.ljust(8, b'\0')
        at = len(strings)
        strings.extend(raw + b'\0')
        return (b'/%d' % at).ljust(8, b'\0') if section else struct.pack('<II', 0, at)

    for i, p in enumerate(pieces, 1):
        index[name_of(p)] = len(symbols)
        symbols.append((text(name_of(p)), 0, i))
    table, body, start = bytearray(), bytearray(), 20 + 40 * len(pieces)
    for p in pieces:
        data, fields = bytearray(p.data), []
        for offset, kind, address, addend in p.refs:
            target = find(address + addend if kind == b.SECREL or find(address) is None else address)    # a thread variable's symbol can lie before .tls
            if target is None:          # a plain number
                struct.pack_into('<I', data, offset, (address + addend) & 0xffffffff)
                continue
            name = target if isinstance(target, str) else name_of(target)
            if name not in index:
                index[name] = len(symbols)
                symbols.append((text(name), 0, 0))
            base = b.PE.base if isinstance(target, str) else target.at
            struct.pack_into('<I', data, offset, (address + addend - base) & 0xffffffff)
            fields.append(struct.pack('<IIH', offset, index[name], kind))
        if len(fields) > 0xffff:
            raise SystemExit('a piece at 0x%08x has too many address fields' % p.at)
        section, zero = section_of(p), not p.data
        flags = ZERO if zero else FLAGS.get(section.split('$')[0], DATA)
        at = start + len(body)
        table += text(section, True) + struct.pack('<IIIIIIHHI', 0, 0, p.size, 0 if zero else at, at + len(data) if fields else 0, 0,
                                                   len(fields), 0, flags | p.align.bit_length() << 20)
        body += data + b''.join(fields)
    struct.pack_into('<I', strings, 0, len(strings))
    head = struct.pack('<HHIIIHH', 0x14c, len(pieces), 0, start + len(body), len(symbols), 0, 0)
    path.write_bytes(head + table + body + b''.join(struct.pack('<8sIhHBB', n, v, s, 0, 2, 0) for n, v, s in symbols) + strings)


def one_owner(supplied):
    """The pieces without overlap: several objects hold the same inline function or literal, and one of them is kept."""
    out, end, cut = [], 0, 0
    for p in sorted(supplied, key=lambda p: (p.at, -p.size)):
        p.align = min(p.align, p.at & -p.at)
        if p.end <= end:
            continue
        if p.at < end:
            skip = end - p.at
            p = Piece(end, p.data[skip:], 1, [(o - skip, *r) for o, *r in p.refs if o >= skip], p.source); cut += 1
        out.append(p); end = p.end
    return out, cut


def import_pieces(pe):
    """The import address table, directory, lookup tables and names. References are found by building them twice."""
    directories = struct.unpack_from('<32I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120)
    at, table = directories[2], directories[24]
    first, near, far = b.import_tables(at, table), b.import_tables(at, table + (1 << 24)), b.import_tables(at + (1 << 24), table)
    out = []
    for k, start in ((0, table), (1, at)):
        refs = [(o, 7, pe.base + struct.unpack_from('<I', first[k], o)[0], 0) for o in range(0, len(first[k]) - 3, 4)
                if first[k][o:o + 4] != far[k][o:o + 4] or first[k][o:o + 4] != near[k][o:o + 4]]
        out.append((pe.base + start, first[k], refs))
    return out


def import_sections(pe):
    """The same tables cut as an import library's objects have them: link.exe finds the directory by .idata$2."""
    (table, slots, slot_refs), (at, rest, refs) = import_pieces(pe)
    count = len(json.loads((b.ROOT / 'build/imports.json').read_text())['imports'])
    cuts = [('.idata$2', 0, 20 * count), ('.idata$3', 20 * count, 20 * count + 20), ('.idata$4', 20 * count + 20, 20 * count + 20 + len(slots)),
            ('.idata$6', 20 * count + 20 + len(slots), len(rest))]
    out = {table: ('.idata$5', Piece(table, slots, 4, slot_refs, 'imports'))}
    for name, i, j in cuts:
        out[at + i] = name, Piece(at + i, rest[i:j], 2 if name == '.idata$6' else 4, [(o - i, *r) for o, *r in refs if i <= o < j], 'imports')
    return out


def resource_piece(pe, resources, game):
    items = {}
    for path in sorted(Path(resources).glob('*.*')):
        items[tuple(int(k) if k.isdigit() else k for k in path.name.split('.'))] = path.read_bytes(), b.RESOURCE
    if game:
        items.update(b.icon_resources(Path(game) / 'FalloutNV.ico'))
    rva = b.resource_section(pe)[0]
    data, other = b.assemble_resources(items, rva)[0], b.assemble_resources(items, rva + (1 << 24))[0]
    refs = [(o, 7, pe.base + struct.unpack_from('<I', data, o)[0], 0) for o in range(0, len(data) - 3, 4) if data[o:o + 4] != other[o:o + 4]]
    return Piece(pe.base + rva, data, 4, refs, 'resources')


def finish(linked, pe, signed):
    """What the game's file has and link.exe does not write: its time stamp, options and debug directory, the free space
    after the relocation table, the marks UpdateResource leaves, no DOS program (as after the Steam wrapper's removal),
    and the signature after the last section."""
    want, out = b.headers(pe), bytearray(linked)
    lfanew, here = struct.unpack_from('<I', want, 0x3c)[0], struct.unpack_from('<I', out, 0x3c)[0]
    first, = struct.unpack_from('<I', out, here + 84)
    head = bytearray(out[here:here + 248 + 40 * struct.unpack_from('<H', out, here + 6)[0]])
    for offset, length in [(8, 4), (88, 4), (96, 16), (152, 8)]:       # time stamp, checksum, stack and heap, signature
        head[offset:offset + length] = want[lfanew + offset:lfanew + offset + length]
    raw_sizes = 0
    for at in range(248, len(head), 40):
        name, virtual, rva, raw, offset = struct.unpack_from('<8sIIII', head, at)
        name = name.strip(b'\0')
        if name == b'.rsrc':
            out[offset + virtual:offset + raw] = (b.FILL * raw)[:raw - virtual]
        if name == b'.reloc':
            virtual = max(virtual, pe.sections[-1][1])
            raw = -(-virtual // 512) * 512
            out += bytes(offset + raw - len(out))
            struct.pack_into('<III', head, at + 8, virtual, rva, raw)
            struct.pack_into('<I', head, 80, -(-(rva + virtual) // 4096) * 4096)        # size of the image
        raw_sizes += raw if name != b'.text' else 0
        if name == b'.rdata':
            record = out.index(b'RSDS', offset, offset + raw)
            size = out.index(b'\0', record + 24) + 1 - record
            entry = out.index(struct.pack('<IIHHII', 0, b.STAMP, 0, 0, 2, size), offset, offset + raw)
            struct.pack_into('<II', out, entry + 20, record - offset + rva, record)
            struct.pack_into('<II', head, 168, entry - offset + rva, 28)
    struct.pack_into('<I', head, 32, raw_sizes)
    out[:first] = (want[:lfanew] + head).ljust(first, b'\0')
    return bytes(out) + signed


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--image', default=os.environ.get('FNV_IMAGE'))
    p.add_argument('--game', help='the folder of the installed game')
    p.add_argument('--resources', default=str(b.ROOT / 'out/resources'))
    p.add_argument('--pieces', default=str(b.ROOT / 'out/exe'), help='the --out folder of build_exe.py')
    p.add_argument('--out', default=str(b.ROOT / 'out/link'))
    a = p.parse_args()
    if not a.image:
        p.error('--image is required (or set FNV_IMAGE)')
    b.load(a.image)
    pe, out, built = b.PE, Path(a.out), Path(a.pieces)
    out.mkdir(parents=True, exist_ok=True)
    supplied = [Piece(at, data, align, refs, source) for source, pieces in pickle.loads((built / 'pieces.pickle').read_bytes())
                for at, data, _, align, refs in pieces]
    pieces, cut = one_owner(supplied)
    print('pieces: %d supplied, %d after repeats are dropped, %d shortened' % (len(supplied), len(pieces), cut))
    imports = import_sections(pe)
    pieces += [q for _, q in imports.values()] + [resource_piece(pe, a.resources, a.game)]

    # What no object supplies: zeroed variables, and bytes between pieces that alignment alone does not give.
    exe = (built / 'FalloutNV.exe').read_bytes()
    limits = [(pe.base + rva, pe.base + rva + virtual, pe.base + rva + min(virtual, raw), name)
              for (rva, virtual, raw, _), name in zip(pe.sections, pe.names) if name != '.reloc']
    for low, high, _, name in limits:       # zeros that align an object's next variable can pass the end of the section
        for q in pieces:
            if low <= q.at < high < q.end:
                q.data = q.data[:high - q.at]; q.size = len(q.data)
    pieces.sort(key=lambda q: q.at)
    starts = [q.at for q in pieces]
    named = sorted({r[2] for q in pieces for r in q.refs})
    extra = Counter()
    for low, high, stored, name in limits:
        mine = pieces[bisect_right(starts, low - 1):bisect_right(starts, high - 1)]
        wanted = [x for x in named if low <= x < high]
        end = low
        for q in mine + [Piece(stored, b'', 1, [], '')]:
            inside = wanted[bisect_right(wanted, end):bisect_left(wanted, q.at)]
            pad = exe[pe.offset(end):pe.offset(end) + q.at - end] if q.at > end else b''
            if q.at > low and pad and (inside or -(-end // q.align) * q.align != q.at or pad.strip(b'\xcc' if name == '.text' else b'\0')):
                for x, y in zip([end] + inside, inside + [q.at]):
                    data = exe[pe.offset(x):pe.offset(x) + y - x]
                    if name == '.data' and not any(exe[pe.offset(x):pe.offset(stored - 1) + 1]):
                        break           # from here on the section holds zeroed variables only
                    pieces.append(Piece(x, data, 1, [], 'between'))
                    extra['between pieces, %s' % ('padding' if not data.strip(b'\0\xcc\x90') else 'other bytes')] += len(data)
                else:
                    end = q.end
                    continue
                break
            end = max(end, q.end)
        if name == '.data':
            last = max([low] + [q.end for q in pieces if low <= q.at < high])
            space = [last] + [x for x in wanted if x > last]
            for x, y in zip(space, space[1:] + [high]):
                pieces.append(Piece(x, b'', min(16, x & -x), [], 'zeroed', y - x)); extra['zeroed variables'] += y - x
    pieces.sort(key=lambda q: q.at)
    starts = [q.at for q in pieces]
    lost = Counter()

    def find(address):
        if not pe.base <= address <= limits[-1][1]:      # a plain number, not an address
            return None
        if address == pe.base:
            return '___ImageBase'
        q = pieces[bisect_right(starts, address) - 1]
        if address > q.end:
            lost[hex(address)] += 1
        return q

    known = {}
    for name, at in json.loads((built / 'names.json').read_text())['known'].items():
        if not name.startswith(('$', '.')) and (at not in known or name.startswith(('__tls_used', '__load_config_used'))):
            known[at] = name
    directory = struct.unpack_from('<I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120 + 8 * 9)[0]
    known[pe.base + directory] = '__tls_used'       # link.exe makes the thread storage directory from this name

    def name_of(q):
        return known.get(q.at) or 'at_%08x' % q.at

    def section_of(q):
        if q.at in imports:
            return imports[q.at][0]
        name = next(n for low, high, _, n in limits if low <= q.at < high)
        return ('.bss' if name == '.data' and not q.data else name) + '$%08x' % q.at

    # .tls before CONST: link.exe keeps the order in which it meets the sections
    groups = defaultdict(list)
    order = {'.text': 0, '.rdata': 1, '.data': 2, '.tls': 3, 'CONST': 4, '.rsrc': 5}
    for q in sorted(pieces, key=lambda q: (order[next(n for low, high, _, n in limits if low <= q.at < high)], q.at)):
        groups[len(groups) - 1 if groups and len(groups[len(groups) - 1]) < MOST else len(groups)].append(q)
    objects = []
    for i, group in groups.items():
        objects.append(out / ('pieces%d.obj' % i))
        write_object(objects[-1], group, name_of, section_of, find)
    print('objects: %d, with %d pieces; no object supplies: %s' % (len(objects), len(pieces), dict(extra)))
    if lost:
        print('references outside every piece: %d' % sum(lost.values()), list(lost)[:10])
    entry = pe.base + struct.unpack_from('<I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 40)[0]
    (out / 'link.rsp').write_text('\n'.join(OPTIONS + ['/ENTRY:' + name_of(find(entry)).removeprefix('_'), '/MAP:link.map', '/OUT:linked.exe']
                                            + [o.name for o in objects]) + '\n')
    (out / 'linked.exe').unlink(missing_ok=True)
    r = subprocess.run([sys.executable, str(b.ROOT / 'tools/msvc.py'), '--tool', 'link', '@link.rsp'], cwd=out, capture_output=True, text=True, errors='replace')
    print(r.stdout[-3000:].strip())
    if not (out / 'linked.exe').exists():
        raise SystemExit('link.exe failed: exit code %d' % r.returncode)
    data = finish((out / 'linked.exe').read_bytes(), pe, (Path(a.resources) / 'signature').read_bytes())
    (out / 'FalloutNV.exe').write_bytes(data)
    wrong = [i for i, (x, y) in enumerate(zip(data, pe.data)) if x != y]
    print('linked: %d bytes, reference %d; bytes that differ: %d' % (len(data), len(pe.data), len(wrong)), [hex(i) for i in wrong[:12]])
    return 0 if data == pe.data else 1


if __name__ == '__main__':
    raise SystemExit(main())
