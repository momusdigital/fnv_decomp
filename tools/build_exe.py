#!/usr/bin/env python3
"""Build a whole FalloutNV.exe from this source tree and report, byte by byte, what does and does not come from it.

usage: python3 tools/build_exe.py --image <your FalloutNV executable> [--jobs N] [--reuse]
                                 [--game <the game's folder>] [--out out/exe] [--learn-class-names]

build_and_match.py proves each listed function on its own. This tool lays the compiled objects out as an executable:

  1. every unit of build/units.json is compiled and its object kept (--reuse keeps the objects of the last run);
  2. the listed functions are placed at their addresses, then everything they refer to (string and float literals,
     vtables, EH tables and funclets, initialised data, unlisted functions) is placed by following relocations;
  3. the static libraries of the compilers (the C and C++ runtime) are placed the same way.

  4. the resources are assembled from files: the icons from FalloutNV.ico in the game's folder (--game), the others
     (version, manifest, a bitmap, the Games for Windows LIVE file) from --resources. Those have no source; run once
     with --extract-resources to write them there from your executable, with the publisher's signature that follows
     the last section. The report counts them as "resource";
  5. the headers, the relocation table and the padding are written as the linker writes them, and the import tables
     from the DLL and function names of build/imports.json.

A class with virtual functions has its name in the executable, so a class the source calls something else would not
match. build/class_names.json gives the real name of each such class, and the object's name record (??_R0) takes it
before it is placed; the source keeps its own name. --learn-class-names adds to that file, from the reference, the name
of every class whose record did not match; run it after renaming a class. The report counts these as "class name".

A piece is used only when all its bytes equal the reference and no relocation contradicts a known address. Addresses the
recipe does not give are read from the reference, as a linker map would give them. No other byte is taken from the
reference: a byte nothing supplies is left zero and counted as NOT BUILT, and the file is called
FalloutNV.incomplete.exe until there are none. The output is the game's code: keep it private.

Exit code 0 when the whole file is built and equals the reference, 1 when not, 3 when the image check fails.
"""
import argparse
from bisect import bisect_left, bisect_right
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
import json
import os
from pathlib import Path
import pickle
import re
import struct
import subprocess
import sys
import tempfile

from build_and_match import image_ok
from compare import Coff, Pe, same_literal
from msvc import ROOTS

ROOT = Path(__file__).resolve().parent.parent
CLASS_NAMES = ROOT / 'build/class_names.json'
DIR32, DIR32NB, SECREL, REL32 = 0x06, 0x07, 0x0B, 0x14
CODE, BSS, COMDAT, SKIP = 0x20, 0x80, 0x1000, 0xA00   # SKIP: linker directives and sections removed at link time


class Member(Coff):
    """A library member. Coff reads files, so the member passes through a temporary one."""
    def __init__(self, data):
        with tempfile.NamedTemporaryFile() as f:
            f.write(data)
            f.flush()
            super().__init__(f.name)


def members(path):
    """The i386 COFF objects of a static library (import stubs are left out)."""
    data = Path(path).read_bytes()
    at, names = 8, b''
    while at + 60 <= len(data):
        name, size = data[at:at + 16].rstrip(), int(data[at + 48:at + 58])
        body = data[at + 60:at + 60 + size]
        at += 60 + size + (size & 1)
        if name == b'//':
            names = body
        elif name != b'/' and body[:2] == b'\x4c\x01':
            if name[:1] == b'/':
                start = int(name[1:]); name = names[start:].split(b'\0', 1)[0]
            yield name.decode(errors='replace').rstrip('/'), body


class Layout:
    """The pieces of one object and the addresses they are placed at."""
    def __init__(self, coff, pe, functions=(), symbols=None):
        self.coff, self.pe = coff, pe
        self.names = dict(symbols or {})
        self.cuts, self.size = {}, {}
        self.placed, self.failed, self.bound = {}, {}, {}
        self.links = {}             # name, alignment and references (offset, kind, symbol's address, addend) of a piece: for link_exe.py
        self.renamed = set()        # sections holding a class name of build/class_names.json
        self.relocs = {i: sorted(s['relocs']) for i, s in enumerate(coff.sections) if s}
        self.strings = {(s['section'], s['value']) for s in coff.symbols.values() if s['name'].startswith('$SG') or s['name'].endswith(('@@3QBDB', '@@3PADA'))}
        marks = defaultdict(set)
        for s in coff.symbols.values():
            i = s['section']
            if i > 0:
                sec = coff.sections[i]
                exact = sec['name'].startswith('.text$x') and not s['name'].startswith('$LN') or not sec['flags'] & (CODE | COMDAT)    # $LN: a jump target inside a funclet
                if s['value'] < len(sec['data']) and (exact or sec['flags'] & CODE and s['type'] & 0x20
                                                      and not s['name'].startswith('__catch$')):
                    marks[i].add(s['value'])
        for i in range(1, len(coff.sections)):
            self.cuts[i] = sorted(marks[i] | {0})
        for f in functions:
            for n in [f['symbol']] + f.get('fold_aliases', []):
                self.names[n] = int(f['address'], 16)
                s = coff.named(n)
                self.size[(s['section'], s['value'])] = f['size']

    def piece(self, section, point):
        cuts = self.cuts[section]
        start = cuts[max(0, bisect_right(cuts, point) - 1)]
        return section, start

    def extent(self, piece):
        section, start = piece
        if piece in self.size:
            return start + self.size[piece]
        cuts, data = self.cuts[section], self.coff.sections[section]['data']
        k = bisect_right(cuts, start)
        end = cuts[k] if k < len(cuts) else len(data)
        if self.coff.sections[section]['flags'] & CODE:
            while end > start and data[end - 1] in (0xcc, 0x90):
                end -= 1
        elif piece in self.strings:
            stop = data.find(b'\0', start, end)
            end = stop + 1 if stop >= 0 else end
        return end

    def run(self, seeds):
        """Place the seeds and everything reachable from them."""
        queue = list(seeds)
        while queue:
            piece, at = queue.pop()
            if (piece, at) in self.placed or (piece, at) in self.failed:
                continue
            section, start = piece
            sec = self.coff.sections[section]
            if sec['flags'] & (BSS | SKIP) or sec['name'].startswith('.debug'):
                continue
            end = self.extent(piece)
            if end <= start:
                continue
            verdict = self.check(section, start, end, at)
            if verdict == 'bytes differ' and not sec['flags'] & (CODE | COMDAT):    # zeros after a variable are the object's alignment
                last = end - min(15, len(sec['data'][start:end]) - len(sec['data'][start:end].rstrip(b'\0')), end - start - 1)
                verdict = next((v for v in (self.check(section, start, k, at) for k in range(end - 1, last - 1, -1)) if not isinstance(v, str)), verdict)
            if isinstance(verdict, str):
                self.failed[(piece, at)] = (verdict, end - start)
                continue
            self.placed[(piece, at)] = verdict[0], verdict[1]
            self.links[(piece, at)] = self.label(piece), 1 << (max((sec['flags'] >> 20 & 15) - 1, 0) if not start else 0), verdict[4]
            self.bound.update(verdict[2])
            queue += verdict[3]

    def check(self, section, start, end, at):
        sec, relocs = self.coff.sections[section], self.relocs[section]
        try:
            original = self.pe.read(at, end - start)
        except ValueError:
            return 'outside the file'
        built, fixups, bound, reached, links = bytearray(sec['data'][start:end]), [], {}, [], []
        for offset, index, kind in relocs[bisect_left(relocs, (start,)):bisect_left(relocs, (end,))]:
            rel = offset - start
            if rel + 4 > len(built):
                return 'relocation crosses the end'
            addend, = struct.unpack_from('<i', built, rel)
            field, = struct.unpack_from('<I', original, rel)
            if kind == DIR32:
                value = field
                if self.pe.holds(value) or 0 <= value - self.pe.base < self.pe.sections[0][0]:        # an absolute symbol (fs:[2Ch], the TLS array) needs no relocation
                    fixups.append(at + rel)
            elif kind == REL32:
                value = field + at + rel + 4
            elif kind == DIR32NB:
                value = field + self.pe.base
            elif kind == SECREL:
                value = field + self.pe.tls_start()
            else:
                return 'relocation kind %d' % kind
            target = self.coff.symbols[index]
            address = (value - addend) & 0xffffffff     # of the target symbol
            links.append((rel, kind, address, addend))
            name = target['name']
            known = self.names.get(name)
            if known is not None and known != address:
                if not same_literal(self.coff, self.pe, target, known + addend, value & 0xffffffff):
                    return 'refers to %s at another address' % name
            elif target['section'] == -1:
                if address != target['value']:
                    return 'absolute symbol %s differs' % name
            elif target['section'] == 0 and known is None:
                if bound.setdefault(name, address) != address or self.bound.get(name, address) != address:
                    return '%s would need two addresses' % name
            if target['section'] > 0:
                whole = target['storage'] == 3 and name.startswith('.') and target['value'] == 0
                point = target['value'] + (addend if whole else 0)
                piece = self.piece(target['section'], point)
                reached.append((piece, (address + piece[1] - target['value']) & 0xffffffff))
            struct.pack_into('<I', built, rel, field)
        if built != original:
            return 'bytes differ'
        there = self.pe.fixups
        if fixups != there[bisect_left(there, at):bisect_left(there, at + len(built))]:
            return 'address fields differ'      # equal bytes by chance: another object belongs here
        return bytes(built), fixups, bound, reached, links

    def start_entries(self, known):
        """A library's start-up entries (.CRT$): nothing refers to one, the function it points to finds it."""
        there, seeds = {piece: at for piece, at in self.placed}, []
        for i, relocs in self.relocs.items():
            if self.coff.sections[i]['name'].startswith('.CRT$'):
                self.cuts[i] = sorted({0} | {offset for offset, _, _ in relocs})
                for offset, index, _ in relocs:
                    s = self.coff.symbols[index]
                    at = there.get((s['section'], s['value'])) if s['section'] else known.get(s['name'])
                    if len(PE.pointers[at]) == 1:
                        seeds.append(((i, offset), PE.pointers[at][0]))
        self.run(seeds)

    def exports(self):
        """Addresses this layout gives to names other objects can use."""
        out = dict(self.bound)
        for (piece, at) in self.placed:
            out.update({s['name']: at + s['value'] - piece[1] for s in self.starts().get(piece, ())})
        return out

    def starts(self):
        if not hasattr(self, '_starts'):
            self._starts = defaultdict(list)
            for s in self.coff.symbols.values():
                if s['section'] > 0 and s['storage'] == 2 and s['value'] <= len(self.coff.sections[s['section']]['data']):
                    self._starts[self.piece(s['section'], s['value'])].append(s)
        return self._starts

    def result(self, source):
        return dict(source=source, names=self.exports(), links=[self.links[k] for k in self.placed],
                    pieces=[(at, data, fix, p[0] in self.renamed)
                            for (p, at), (data, fix) in self.placed.items()],
                    failed=[(at, size, why, self.label(p)) for (p, at), (why, size) in self.failed.items()
                            if not any(q == p for q, _ in self.placed)])

    def label(self, piece):
        names = [s['name'] for s in self.coff.symbols.values() if s['section'] == piece[0] and s['value'] >= piece[1]]
        return names[-1] if names else '?'


PE = None
NAMES = {'names': {}, 'units': {}}


class Reference(Pe):
    def offset(self, address):
        rva = address - self.base
        return next((offset + rva - at for at, _, raw, offset in self.sections if at <= rva < at + raw), len(self.data))

    def holds(self, address):
        return any(self.base + rva <= address < self.base + rva + size for rva, size, _, _ in self.sections)


def load(image):
    global PE, NAMES
    PE = Reference(image)
    if CLASS_NAMES.exists():
        NAMES = json.loads(CLASS_NAMES.read_text())
    PE.fixups = [address for address, _ in relocation_table(PE)]
    PE.pointers = defaultdict(list)         # address -> the places in the read-only data that hold it
    rva, _, size, offset = PE.sections[1]
    for at in PE.fixups[bisect_left(PE.fixups, PE.base + rva):bisect_left(PE.fixups, PE.base + rva + size)]:
        PE.pointers[struct.unpack_from('<I', PE.data, offset + at - PE.base - rva)[0]].append(at)


def relocation_table(pe):
    """The reference's base relocations in order: (address of the field, file offset of its entry)."""
    header, = struct.unpack_from('<I', pe.data, 0x3c)
    rva, size = struct.unpack_from('<II', pe.data, header + 24 + 96 + 5 * 8)
    start = next(offset for at, _, _, offset in pe.sections if at == rva)
    at, out = start, []
    while at < start + size:
        page, length = struct.unpack_from('<II', pe.data, at)
        for entry in range(at + 8, at + length, 2):
            field, = struct.unpack_from('<H', pe.data, entry)
            if field >> 12 == 3:
                out.append((pe.base + page + (field & 0xfff), entry))
        at += length
    return out


def restore_class_names(coff, source):
    """Give each type descriptor (vtable pointer, spare field, name) its real name. Returns the sections changed."""
    names, changed = {**NAMES['names'], **NAMES['units'].get(source, {})}, set()
    for s in coff.symbols.values():
        if s['section'] > 0 and s['name'].startswith('??_R0'):
            section = coff.sections[s['section']]
            real = names.get(section['data'][8:].split(b'\0', 1)[0].decode())
            if real:
                section['data'] = section['data'][:8] + real.encode() + b'\0'
                changed.add(s['section'])
    return changed


def learn_class_names(pe, results):
    """Add the names the reference has where a type descriptor did not match. Returns (added, classes left out)."""
    listed = json.loads(CLASS_NAMES.read_text()) if CLASS_NAMES.exists() else {'names': {}, 'units': {}}
    real, records = defaultdict(set), {}
    for rva, _, raw, offset in pe.sections:
        for m in re.finditer(rb'\.\?A[TUVW][\x21-\x7e]+@@(?=\0)', pe.data[offset:offset + raw]):
            records[pe.base + rva + m.start() - 8] = m.group().decode()
    for r in results:
        for at, size, why, label in r['failed']:
            if label.startswith('??_R0') and why == 'bytes differ' and at in records:
                real[(r['source'], '.' + label[5:-2])].add(records[at])
    votes = defaultdict(Counter)
    for (source, name), found in real.items():
        if len(found) == 1:
            votes[name][next(iter(found))] += 1
    for name, count in votes.items():
        listed['names'].setdefault(name, count.most_common(1)[0][0])
    for (source, name), found in real.items():
        if len(found) == 1 and listed['names'][name] not in found:
            listed['units'].setdefault(source, {})[name] = next(iter(found))
    CLASS_NAMES.write_text(json.dumps(listed, indent=1, sort_keys=True) + '\n')
    twice = {k: sorted(v) for k, v in real.items() if len(v) > 1}
    return len(real) - len(twice), twice


def lay_unit(job):
    unit, obj, known = job
    coff = Coff(obj)
    renamed = restore_class_names(coff, unit['source'])
    layout = Layout(coff, PE, unit['functions'], {k: int(v, 0) for k, v in unit.get('symbols', {}).items()
                                                  if not k.startswith('$SG')})         # the compiler numbers these again after each edit
    layout.renamed = renamed
    seeds, extra = [], defaultdict(set)
    for f in unit['functions']:
        s = coff.named(f['symbol'])
        extra[s['section']].add(s['value'])
        seeds.append(((s['section'], s['value']), int(f['address'], 16)))
    for section, starts in extra.items():
        layout.cuts[section] = sorted(starts | set(layout.cuts[section]))
    for name, found in coff.by_name.items():
        for s in found:
            at = layout.names.get(name, known.get(name))
            if s['section'] > 0 and s['storage'] == 2 and at is not None:
                piece = layout.piece(s['section'], s['value'])
                seeds.append((piece, at - s['value'] + piece[1]))
    for i, relocs in layout.relocs.items():     # the start-up table: nothing refers to an entry, the entry's function finds it
        if coff.sections[i]['name'].startswith('.CRT$'):
            layout.cuts[i] = sorted({0} | {offset for offset, _, _ in relocs})
            for offset, index, _ in relocs:
                places = PE.pointers[layout.names.get(coff.symbols[index]['name'])]
                if len(places) == 1:
                    seeds.append(((i, offset), places[0]))
    layout.run(seeds)
    return layout.result(unit['source'])


def lay_member(job):
    """A library object: seeded by known names, then by searching the unclaimed code for its functions."""
    label, data, known, sure, (code, where), hunt = job
    try:
        coff = Member(data)
    except (ValueError, struct.error, UnicodeDecodeError):
        return None
    layout = Layout(coff, PE)
    seeds = []
    for pieces in layout.starts().items():
        piece, symbols = pieces
        seeds += [(piece, known[s['name']] - s['value'] + piece[1]) for s in symbols if s['name'] in known]
    layout.run(seeds)
    layout.start_entries(known)
    done = {p for p, _ in layout.placed}
    names = {**known, **layout.exports()}
    for i in range(1, len(coff.sections)):
        sec = coff.sections[i]
        if not sec['flags'] & CODE or sec['flags'] & SKIP:
            continue
        for start in layout.cuts[i]:
            if (i, start) in done:
                continue
            end = layout.extent((i, start))
            edges = [start] + [e for r in layout.relocs[i] if start <= r[0] < end for e in (r[0], r[0] + 4)] + [end]
            size, at = max((b - a, a) for a, b in zip(edges[::2], edges[1::2]))    # the longest run without a relocation
            tied = done or any(coff.symbols[r[1]]['name'] in names for r in layout.relocs[i] if start <= r[0] < end)
            if size < (4 if tied and not hunt else 12):     # a short one needs a tie: its object is there, or a name it uses is
                continue
            hits, spot = [], code.find(sec['data'][at:at + size])
            while spot >= 0:
                k = bisect_right(where, (spot, 1 << 32)) - 1
                address = where[k][1] + spot - where[k][0] - (at - start)
                verdict = layout.check(i, start, end, address)
                if not isinstance(verdict, str) and all(sure.get(n, a) == a for n, a in verdict[2].items()):
                    hits.append((address, sum(known.get(n) == a for n, a in verdict[2].items())))
                spot = code.find(sec['data'][at:at + size], spot + 1)
            hits = [a for a, tie in hits if tie == max(t for _, t in hits) and (tie or len(hits) == 1)]    # the one its names agree with
            if len(hits) == 1:
                layout.run([((i, start), hits[0])])
                done = {p for p, _ in layout.placed}
    layout.start_entries(known)
    return layout.result(label) if layout.placed else None


def lay_at(job):
    """For each address where unclaimed code starts: the function of this library object that fits best there."""
    label, data, known, sure, starts, present = job
    try:
        coff = Member(data)
    except (ValueError, struct.error, UnicodeDecodeError):
        return []
    probe, best = Layout(coff, PE), {}
    for i in range(1, len(coff.sections)):
        sec = coff.sections[i]
        if not sec['flags'] & CODE or sec['flags'] & SKIP:
            continue
        for start in probe.cuts[i]:
            end = probe.extent((i, start))
            head = sec['data'][start:min([end] + [r[0] for r in probe.relocs[i] if r[0] >= start])]
            for at in starts:
                size = end - start
                if size < 12 and at - 1 in starts or size < 5 and size != starts[at] and not present or not PE.data.startswith(bytes(head), PE.offset(at)):
                    continue
                verdict = probe.check(i, start, end, at)
                if isinstance(verdict, str) or any(sure.get(n, a) != a for n, a in verdict[2].items()):
                    continue
                layout = Layout(coff, PE)
                layout.run([((i, start), at)])
                layout.start_entries(known)
                named = sum(known.get(n) == a for n, a in verdict[2].items()) + 2 * sum(n in sure for n in verdict[2])
                score = named + present + len(layout.placed) - 1 - 2 * len(layout.failed), size
                if (named or present or size >= 12 or starts[at] % size == 0) and score > best.get(at, ((-99, 0),))[0]:
                    best[at] = score, layout.result(label)
    return [(at, score, r) for at, (score, r) in best.items()]


def compile_unit(unit, obj):
    r = subprocess.run([sys.executable, str(ROOT / 'tools/msvc.py'), '--compiler', unit['compiler'], '/c', '/nologo']
                       + unit['flags'] + ['/I' + str(ROOT / 'include'), str(ROOT / unit['source']), '/Fo' + str(obj)],
                       cwd=ROOT, capture_output=True, text=True, errors='replace')
    if r.returncode or not obj.exists():
        raise SystemExit('%s does not compile:\n%s' % (unit['source'], r.stdout[-800:]))


def agreed(results, start=()):
    """Names every object agrees on."""
    seen = defaultdict(set)
    for r in results:
        for k, v in r['names'].items():
            seen[k].add(v)
    out = {k: next(iter(v)) for k, v in seen.items() if len(v) == 1}
    out.update(start)
    return out


class Exe:
    """The file being built: its bytes, and for each byte what supplied it."""
    def __init__(self, pe):
        self.pe, self.data, self.origin = pe, bytearray(len(pe.data)), bytearray(len(pe.data))
        self.fixups = set()

    def put(self, address, data, origin):
        rva = address - self.pe.base
        for start, _, raw, offset in self.pe.sections:
            if start <= rva < start + raw:
                at = offset + rva - start
                self.data[at:at + len(data)] = data
                for k in range(at, at + len(data)):
                    if self.origin[k] in (0, NAME):      # a name the source has right counts as source
                        self.origin[k] = origin
                return
        raise ValueError('0x%08x is outside the file' % address)

    def free(self, address):
        return not self.origin[self.pe.offset(address)]

    def fill(self, offset, data, origin):
        self.data[offset:offset + len(data)] = data
        self.origin[offset:offset + len(data)] = bytes([origin]) * len(data)

    def holes(self):
        rva, size, raw, offset = self.pe.sections[0]     # the code
        run = [(m.start(), m.end()) for m in re.finditer(b'\0+', bytes(self.origin[offset:offset + min(size, raw)]))]
        return [(self.pe.base + rva + a, bytes(self.pe.data[offset + a:offset + b])) for a, b in run]

    def unclaimed(self):
        """The code nothing supplies yet, joined, and where each part of it comes from."""
        code, where = bytearray(), []
        for base, body in self.holes():
            if body.strip(b'\xcc'):
                where.append((len(code), base))
                code += body
        return bytes(code), where


UNIT, LIBRARY, LINKER, GAME, RESOURCE, NAME = 1, 2, 3, 4, 5, 6
ORIGINS = {UNIT: 'source', NAME: 'class name', LIBRARY: 'library', LINKER: 'linker', GAME: 'game file', RESOURCE: 'resource', 0: 'NOT BUILT'}
FILL = b'PADDINGXXPADDING'      # what UpdateResource writes between and after resources
STAMP = 0x4e0d50ed         # 2011-07-01 04:45:33 UTC, the build of 1.4.0.525
RT_ICON, RT_GROUP_ICON, ICON_GROUP, LANGUAGE, CODEPAGE = 3, 14, 101, 1033, 1252


def resource_section(pe):
    return next(s for s, n in zip(pe.sections, pe.names) if n.startswith('.rsrc'))


def extract_resources(pe, folder):
    """Write every resource except the icons to <folder>/<type>.<name>, both a number or a string."""
    rva, _, _, offset = resource_section(pe)
    folder.mkdir(parents=True, exist_ok=True)

    def key(value):
        if not value >> 31:
            return str(value)
        at = offset + (value & 0x7fffffff)
        count, = struct.unpack_from('<H', pe.data, at)
        return pe.data[at + 2:at + 2 + 2 * count].decode('utf-16le')

    def walk(at, path):
        named, numbered = struct.unpack_from('<HH', pe.data, offset + at + 12)
        for i in range(named + numbered):
            name, child = struct.unpack_from('<II', pe.data, offset + at + 16 + 8 * i)
            if child >> 31:
                walk(child & 0x7fffffff, path + [key(name)])
            elif path[0] not in (str(RT_ICON), str(RT_GROUP_ICON)):
                start, size = struct.unpack_from('<II', pe.data, offset + child)
                (folder / '.'.join(path)).write_bytes(pe.read(pe.base + start, size))
    walk(0, [])
    at, size = signature(pe)
    (folder / 'signature').write_bytes(pe.data[at:at + size])


def signature(pe):
    """File offset and size of the publisher's signature, which follows the last section. The header gives its size; the
    offset there is from before the Steam wrapper was removed, so it is not used."""
    size, = struct.unpack_from('<I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120 + 8 * 4 + 4)
    return max(raw + offset for _, _, raw, offset in pe.sections), size


def icon_resources(path):
    """An .ico file as the resource compiler stores it: one RT_ICON per image and their RT_GROUP_ICON."""
    data = Path(path).read_bytes()
    count, = struct.unpack_from('<H', data, 4)
    group, out = bytearray(data[:6]), {}
    for i in range(count):
        entry = 6 + 16 * i
        size, offset = struct.unpack_from('<II', data, entry + 8)
        planes, bits = struct.unpack_from('<HH', data, entry + 4)
        out[(RT_ICON, i + 1)] = data[offset:offset + size], GAME
        group += data[entry:entry + 4] + struct.pack('<HHIH', planes, bits, size, i + 1)
    out[(RT_GROUP_ICON, ICON_GROUP)] = bytes(group), GAME
    return out


def assemble_resources(items, rva):
    """The .rsrc section for {(type, name): (data, origin)}, laid out as cvtres does: the directories by level, the data
    entries, the strings, the data. Returns the section's bytes and their origins."""
    order = lambda k: (isinstance(k, int), k)     # strings before numbers
    types = sorted({t for t, _ in items}, key=order)
    names = {t: sorted((n for u, n in items if u == t), key=order) for t in types}
    leaves = [(t, n) for t in types for n in names[t]]
    second = 16 + 8 * len(types)
    third = second + sum(16 + 8 * len(names[t]) for t in types)
    entries = third + 24 * len(leaves)
    strings, text = {}, bytearray()
    for k in [t for t in types if isinstance(t, str)] + [n for _, n in leaves if isinstance(n, str)]:
        strings[k] = entries + 16 * len(leaves) + len(text)
        text += struct.pack('<H', len(k)) + k.encode('utf-16le')
    out = bytearray()

    def directory(children):
        named = sum(isinstance(k, str) for k, _ in children)
        out.extend(struct.pack('<IIHHHH', 0, 0, 4, 0, named, len(children) - named))
        for k, target in children:
            out.extend(struct.pack('<II', strings[k] | 1 << 31 if isinstance(k, str) else k, target))
    at, level = second, []
    for t in types:
        level.append((t, at | 1 << 31)); at += 16 + 8 * len(names[t])
    directory(level)
    for t in types:
        directory([(n, third + 24 * leaves.index((t, n)) | 1 << 31) for n in names[t]])
    for i in range(len(leaves)):
        directory([(LANGUAGE, entries + 16 * i)])
    at = entries + 16 * len(leaves) + len(text)
    body, origin = bytearray(), []
    for leaf in leaves:
        body += FILL[:-(at + len(body)) % 4]; origin += [LINKER] * (len(body) - len(origin))
        data, source = items[leaf]
        out.extend(struct.pack('<IIII', rva + at + len(body), len(data), CODEPAGE, 0))
        body += data; origin += [source] * len(data)
    body += FILL[:-(at + len(body)) % 4]; origin += [LINKER] * (len(body) - len(origin))
    out += text + body
    return bytes(out), bytes([LINKER]) * at + bytes(origin)


def import_tables(at, address_table):
    """The import address table, and the import directory with its lookup tables and names, as link.exe 9.0 lays them out."""
    listed = json.loads((ROOT / 'build/imports.json').read_text())
    imports = listed['imports']
    ordered = sorted(imports, key=lambda d: d['dll'])
    lookup, place = {}, at + 20 * (len(imports) + 1)
    for d in ordered:
        lookup[d['dll']] = place
        place += 4 * (len(d['functions']) + 1)
    hints = {f[0]: f[1] for d in imports for f in d['functions'] if isinstance(f, list)}
    where, names, start = {}, bytearray(), place
    for n in listed['names']:
        where[n] = start + len(names)
        names += (struct.pack('<H', hints[n]) if n in hints else b'') + n.encode() + b'\0'
        names += bytes(len(names) % 2)
    table = b''
    for d in ordered:
        for f in d['functions']:
            table += struct.pack('<I', where[f[0]] if isinstance(f, list) else 1 << 31 | f)
        table += bytes(4)
    first = at + 20 * (len(imports) + 1)
    directory = b''.join(struct.pack('<5I', lookup[d['dll']], 0, 0, where[d['dll']], address_table + lookup[d['dll']] - first) for d in imports)
    return table, directory + bytes(20) + table + bytes(names)


def headers(pe):
    """The file's headers. The section table and the directories are the layout this tool builds to (the linker map); the
    rest is what link.exe 9.0 writes for the game's options. The checksum is not set and the DOS stub is empty, as
    in every copy whose Steam wrapper was removed."""
    out = bytearray(pe.sections[0][3])
    lfanew, = struct.unpack_from('<I', pe.data, 0x3c)
    struct.pack_into('<14H', out, 0, 0x5a4d, 0x90, 3, 0, 4, 0, 0xffff, 0, 0xb8, 0, 0, 0, 0x40, 0)
    struct.pack_into('<I', out, 0x3c, lfanew)
    struct.pack_into('<4sHHIIIHH', out, lfanew, b'PE\0\0', 0x14c, len(pe.sections), STAMP, 0, 0, 224, 0x102)
    entry, = struct.unpack_from('<I', pe.data, lfanew + 40)
    code, last = pe.sections[0], pe.sections[-1]
    initialised = sum(s[2] for s in pe.sections[1:])
    size = -(-(last[0] + last[1]) // 0x1000) * 0x1000
    struct.pack_into('<HBBIIIIII', out, lfanew + 24, 0x10b, 9, 0, code[2], initialised, 0, entry, code[0], pe.sections[1][0])
    struct.pack_into('<III6HIIIIHHIIIIII', out, lfanew + 52, pe.base, 0x1000, 0x200, 5, 0, 0, 0, 5, 0, 0, size, code[3],
                     0, 2, 0x8000, 0x100000, 0x1000, 0x100000, 0x1000, 0, 16)
    out[lfanew + 120:lfanew + 248] = pe.data[lfanew + 120:lfanew + 248]
    flags = [0x60000020, 0x40000040, 0xc0000040, 0xc0000040, 0xc0000040, 0x40000040, 0x42000040]
    names = ['.text', '.rdata', '.data', '.tls', 'CONST', '.rsrc', '.reloc']
    for i, ((rva, virtual, raw, offset), name, flag) in enumerate(zip(pe.sections, names, flags)):
        struct.pack_into('<8sIIIIIIHHI', out, lfanew + 248 + 40 * i, name.encode(), virtual, rva, raw, offset, 0, 0, 0, 0, flag)
    return bytes(out)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--image', default=os.environ.get('FNV_IMAGE'))
    p.add_argument('--jobs', type=int, default=max(1, (os.cpu_count() or 2) // 2))
    p.add_argument('--reuse', action='store_true', help='keep the objects of the last run that are newer than their source')
    p.add_argument('--game', help='the folder of the installed game')
    p.add_argument('--resources', default=str(ROOT / 'out/resources'), help='folder of the extracted resource files')
    p.add_argument('--extract-resources', action='store_true', help='first write that folder from the reference')
    p.add_argument('--learn-class-names', action='store_true', help='add to build/class_names.json the names that did not match')
    p.add_argument('--out', default=str(ROOT / 'out/exe'))
    a = p.parse_args()
    if not a.image:
        p.error('--image is required (or set FNV_IMAGE)')
    pe = Reference(a.image)
    if a.extract_resources:
        extract_resources(pe, Path(a.resources))
    if not image_ok(pe)[0]:
        print('IMAGE CHECK FAILED: see build_and_match.py')
        return 3
    out = Path(a.out); (out / 'obj').mkdir(parents=True, exist_ok=True)
    units = json.loads((ROOT / 'build/units.json').read_text())['units']
    objects = [out / 'obj' / ('%04d.obj' % i) for i in range(len(units))]
    todo = [(u, o) for u, o in zip(units, objects) if not (a.reuse and o.exists() and o.stat().st_mtime > (ROOT / u['source']).stat().st_mtime)]
    with ThreadPoolExecutor(a.jobs) as pool:
        for n, _ in enumerate(pool.map(lambda x: compile_unit(*x), todo), 1):
            if n % 250 == 0:
                print('compiled %d of %d' % (n, len(todo)), flush=True)

    exe = Exe(pe)
    libraries = [(('%s/%s(%s)' % (c, lib, n)), body) for c in ROOTS if os.environ.get(ROOTS[c])
                 for lib in ('libcmt.lib', 'libcpmt.lib') for n, body in members(Path(os.environ[ROOTS[c]]) / 'VC/lib' / lib)]
    with ProcessPoolExecutor(a.jobs, initializer=load, initargs=(a.image,)) as pool:
        known, sure, results, found, laid = {}, {}, [], [], []
        for turn in range(1, 6):
            results = list(pool.map(lay_unit, [(u, o, known) for u, o in zip(units, objects)], chunksize=8))
            for r in results:
                for at, data, fix, renamed in r['pieces']:
                    exe.put(at, data, NAME if renamed else UNIT); exe.fixups.update(fix)
            print('turn %d: units placed' % turn, flush=True)
            names = agreed(results)
            holes = exe.unclaimed()
            found = [r for r in pool.map(lay_member, [(n, b, names, sure, holes, turn == 1) for n, b in libraries], chunksize=16) if r]
            for r in found:
                for at, data, fix, _ in r['pieces']:
                    exe.put(at, data, LIBRARY); exe.fixups.update(fix)
            laid = results + found + laid       # a later turn knows more names, and leaves out what an earlier one placed
            names, sure = agreed(results + found), agreed(found)
            count = Counter(exe.origin)
            print('turn %d: source %d, library %d' % (turn, count[UNIT], count[LIBRARY]), flush=True)
            if names == known:
                break
            known = names
        # Library functions that differ only in what they call: the address decides, and the names they use.
        while True:
            starts = {base + m.start() + k: m.end() - m.start() - k for base, body in exe.holes()
                      for m in re.finditer(rb'[^\xcc].*?(?=\xcc\xcc|$)', body, re.S) for k in range(min(3, m.end() - m.start()))}
            present = {r['source'] for r in found}
            fits = {}
            for found_at in pool.map(lay_at, [(n, b, known, sure, starts, n in present) for n, b in libraries], chunksize=16):
                for at, score, r in found_at:
                    if score > fits.get(at, ((-99, 0),))[0]:
                        fits[at] = score, r
            taken = 0
            for at, (score, r) in sorted(fits.items(), key=lambda x: (-x[1][0][0], x[0])):
                if exe.free(at):
                    for where, data, fix, _ in r['pieces']:
                        exe.put(where, data, LIBRARY); exe.fixups.update(fix)
                    found.append(r); taken += 1
            print('library functions placed by address: %d of %d' % (taken, len(fits)), flush=True)
            if not taken:
                break
            known, sure = agreed(results + found), agreed(found)
        for r in pool.map(lay_member, [(n, b, known, sure, exe.unclaimed(), False) for n, b in libraries], chunksize=16):    # data the last functions name
            for at, data, fix, _ in r['pieces'] if r else ():
                exe.put(at, data, LIBRARY); exe.fixups.update(fix)
            found += [r] if r else []
    if a.learn_class_names:
        added, twice = learn_class_names(pe, results)
        print('class names added: %d; stand-ins used for more than one class: %d' % (added, len(twice)))
        for (source, name), reals in sorted(twice.items())[:10]:
            print('  %s %s is %s' % (source, name, ', '.join(reals)))
    for base, body in exe.holes():
        for m in re.finditer(rb'(?<![^\xcc])\x90+(?![^\xcc])|\xcc+', body):     # the linker fills between functions with INT3, the assembler with NOP
            exe.put(base + m.start(), m.group(), LINKER)

    # The start-up table has empty slots: for each template variable with a start-up function, the compiler repeats the
    # object's own table empty (checked with cl 14 and 15). They are data the compiler adds, not source.
    first, after = (struct.unpack_from('<II', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120 + 8 * i) for i in (12, 6))
    rva, _, _, offset = pe.sections[1]
    for at in range(offset + first[0] + first[1] - rva, offset + after[0] - rva, 4):
        if not any(pe.data[at:at + 4]) and not any(exe.origin[at:at + 4]):
            exe.fill(at, bytes(4), LINKER)
    for _, size, raw, offset in pe.sections[1:3]:       # each piece of data starts on its alignment: zeros before it
        end = offset + min(size, raw)
        for m in re.finditer(b'\0{1,15}', bytes(exe.origin[offset:end])):
            first, after = offset + m.start(), offset + m.end()
            if exe.origin[first - 1] and after < end and exe.origin[after] and not after % 4 and not any(pe.data[first:after]):
                exe.fill(first, bytes(after - first), LINKER)
    rva, size, raw, offset = pe.sections[1]
    directories = struct.unpack_from('<32I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120)
    addresses, tables = import_tables(directories[2], directories[24])
    exe.fill(offset + directories[24] - rva, addresses, LINKER)
    exe.fill(offset + directories[2] - rva, tables, LINKER)
    record = exe.data.find(b'RSDS', offset, offset + raw)      # the debug directory points at the program database record
    if record >= 0 and all(exe.origin[record:record + 24]):
        end = exe.data.index(b'\0', record + 24) + 1
        exe.fill(offset + directories[12] - rva, struct.pack('<IIHHIIII', 0, STAMP, 0, 0, 2, end - record, record - offset + rva, record), LINKER)
    for address, entry in relocation_table(pe):
        if address in exe.fixups:
            struct.pack_into('<H', exe.data, entry, 3 << 12 | (address - pe.base) & 0xfff)
            exe.origin[entry:entry + 2] = bytes([UNIT]) * 2
    rva, _, raw, offset = pe.sections[-1]       # link.exe leaves the end of the section empty after the table
    size, = struct.unpack_from('<I', pe.data, struct.unpack_from('<I', pe.data, 0x3c)[0] + 120 + 5 * 8 + 4)
    if not any(pe.data[offset + size:offset + raw]):
        exe.fill(offset + size, bytes(raw - size), LINKER)
    pages = defaultdict(list)
    for address, entry in relocation_table(pe):
        pages[address & ~0xfff].append((address, entry))
    for page, fields in pages.items():       # a page's header holds its field count: built when every field is
        if all(x in exe.fixups for x, _ in fields):
            at, count = fields[0][1] - 8, len(fields) + len(fields) % 2
            exe.fill(at, struct.pack('<II', page - pe.base, 8 + 2 * count), LINKER)
            if len(fields) % 2:
                exe.fill(at + 8 + 2 * len(fields), bytes(2), LINKER)
    items = {}
    for path in sorted(Path(a.resources).glob('*.*')):
        items[tuple(int(k) if k.isdigit() else k for k in path.name.split('.'))] = path.read_bytes(), RESOURCE
    if a.game:
        items.update(icon_resources(Path(a.game) / 'FalloutNV.ico'))
    rva, _, room, start = resource_section(pe)
    section, origins = assemble_resources(items, rva)
    if len(section) > room:
        raise SystemExit('the resources do not fit: %d bytes for a section of %d' % (len(section), room))
    exe.fill(0, headers(pe), LINKER)
    for _, virtual, raw, offset in pe.sections:      # sections are rounded up to 512 bytes in the file
        if virtual < raw:
            exe.fill(offset + virtual, bytes(raw - virtual), LINKER)
    exe.fill(start, section + (FILL * room)[:room - len(section)], LINKER)
    exe.origin[start:start + len(section)] = origins
    end, signed = signature(pe)
    if (Path(a.resources) / 'signature').exists():
        exe.fill(end, (Path(a.resources) / 'signature').read_bytes()[:signed], RESOURCE)
    report = dict(sections={}, failed=sorted({(at, size, why, label, r['source']) for r in results + found for at, size, why, label in r['failed']}))
    first = min(s[3] for s in pe.sections)
    print('%-8s %10s  %s' % ('section', 'bytes', '  '.join('%10s' % v for v in ORIGINS.values())))
    for name, start, size in [('headers', 0, first)] + [(n, s[3], s[2]) for n, s in zip(pe.names, pe.sections)] + [('signed', end, signed)]:
        c = Counter(exe.origin[start:start + size])
        report['sections'][name] = {v: c[k] for k, v in ORIGINS.items()}
        print('%-8s %10d  %s' % (name, size, '  '.join('%10d' % c[k] for k in ORIGINS)))
    missing = exe.origin.count(0)
    report['fixups'] = sorted(exe.fixups)
    (out / 'report.json').write_text(json.dumps(report))
    (out / 'names.json').write_text(json.dumps({'known': known, 'library': sure}))
    (out / 'origin.bin').write_bytes(exe.origin)
    (out / 'pieces.pickle').write_bytes(pickle.dumps([(r['source'], [p[:2] + link for p, link in zip(r['pieces'], r['links'])]) for r in found + laid]))
    wrong = [k for k, o in enumerate(exe.origin) if o and exe.data[k] != pe.data[k]]
    for name in ('FalloutNV.exe', 'FalloutNV.incomplete.exe'):
        (out / name).unlink(missing_ok=True)
    (out / ('FalloutNV.exe' if not wrong and not missing else 'FalloutNV.incomplete.exe')).write_bytes(exe.data)
    print('built: %d of %d bytes (%.2f%%); built bytes that differ from the reference: %d'
          % (len(pe.data) - missing, len(pe.data), 100 * (len(pe.data) - missing) / len(pe.data), len(wrong)))
    if wrong:
        print('differ at file offsets', [hex(k) for k in wrong][:20])
    return 0 if not wrong and not missing else 1


if __name__ == '__main__':
    raise SystemExit(main())