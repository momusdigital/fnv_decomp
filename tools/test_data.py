#!/usr/bin/env python3
"""Tests for how the two checks compare data a unit defines (compare.py, compare_builds.py): python3 tools/test_data.py
Small made-up objects and memory; no game file or compiler needed. The cases come from TeeFynster's and chaosen3's reviews of #36."""
import struct
import sys
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent))
import compare_builds                      # noqa: E402
from compare import compare                # noqa: E402

CODE, DATA, BSS = 0x60000020, 0xC0000040, 0xC0000080
FUNCTION, G, A, B, TEXT = 0x401000, 0x500000, 0x500010, 0x500020, 0x500030


def word(value):
    return struct.pack('<I', value)


class Object:
    """What compare.Coff reads from an object file: a function that loads _g, and the data the test gives it."""
    def __init__(self, data, g='_g'):
        """data: {name: (bytes, flags, {offset: target name})}; a target that is not in data is an external."""
        self.sections, self.symbols, names = [None], {}, {}

        def add(name, content, flags, kind=0):
            self.sections.append(dict(name='.x', data=content, flags=flags, relocs=[]))
            names[name] = len(self.symbols)
            self.symbols[len(self.symbols)] = dict(name=name, value=0, section=len(self.sections) - 1, type=kind, storage=2)
        add('_read', b'\xa1' + word(0) + b'\xc3', CODE, 0x20)
        for name, (content, flags, _) in data.items():
            add(name, content, flags)
        for name in [g] + [t for _, _, pointers in data.values() for t in pointers.values()]:
            if name not in names:
                names[name] = len(self.symbols)
                self.symbols[len(self.symbols)] = dict(name=name, value=0, section=0, type=0, storage=2)
        self.sections[1]['relocs'].append((1, names[g], 0x06))
        for i, (_, _, pointers) in enumerate(data.values()):
            self.sections[i + 2]['relocs'] = [(o, names[t], 0x06) for o, t in pointers.items()]

    def named(self, name):
        return next(s for s in self.symbols.values() if s['name'] == name)


class Memory:
    base = 0x400000

    def __init__(self, held, writable=True):
        self.held = dict(held); self.held[FUNCTION] = b'\xa1' + word(G) + b'\xc3'; self.is_writable = writable

    def read(self, address, size):
        for start, content in self.held.items():
            if start <= address and address + size <= start + len(content):
                return content[address - start:address - start + size]
        raise ValueError('outside the image')

    read_data = read

    def writable(self, address):
        return self.is_writable


def unit(g='_g', **symbols):
    return dict(functions=[dict(address='0x%08x' % FUNCTION, symbol='_read', size=6)],
                symbols={k: '0x%08x' % v for k, v in dict(symbols, **{g: G}).items()})


def full(data, held, writable=True, names=None, g='_g', **symbols):
    """The full build's comparison: (matches, kinds of what it only reports)."""
    row = compare(Object(data, g), Memory(held, writable), unit(g, **symbols), names=names)[0]
    return row['verdict'] == 'match', [kind for kind, _ in row['warnings']]


def fingerprint(data, names=None, g='_g', **symbols):
    with mock.patch.object(compare_builds, 'Coff', lambda path: Object(data, g)):
        return compare_builds.fingerprint(None, unit(g, **symbols), names or {})['0x%08x' % FUNCTION][0]


class Values(unittest.TestCase):
    def test_every_byte_of_a_value_counts(self):
        for value, held, same in ((1, 1, True), (1, 257, False), (257, 1, False)):
            self.assertEqual(full({'_g': (word(value), DATA, {})}, {G: word(held)}), (same, []))
        self.assertNotEqual(fingerprint({'_g': (word(1), DATA, {})}), fingerprint({'_g': (word(257), DATA, {})}))

    def test_a_variable_that_starts_at_zero(self):
        zero = {'_g': (word(0), BSS, {})}
        self.assertEqual(full(zero, {G: word(0)}), (True, []))
        self.assertEqual(full(zero, {G: word(1)}, writable=False), (False, []))   # a constant: the game cannot change it
        self.assertEqual(full(zero, {G: word(1)}), (True, ['zeroed']))            # the image may be from a running game
        self.assertNotEqual(fingerprint(zero), fingerprint({'_g': (word(1), DATA, {})}))

    def test_padding_is_not_data(self):
        text = b'twelve bytes'
        self.assertEqual(full({'_g': (text + bytes(4), DATA, {})}, {G: text + b'next'}), (True, []))
        self.assertEqual(full({'_g': (text + bytes(12), DATA, {})}, {G: text + b'next' + bytes(8)}), (False, []))
        flag = {'?g@@3_NA': (b'\x01' + bytes(3), DATA, {})}   # a bool: its type says one byte
        self.assertEqual(full(flag, {G: b'\x01abc'}, g='?g@@3_NA'), (True, []))


class Strings(unittest.TestCase):
    def same(self, name, content, held):
        return full({'_g': (word(0), DATA, {0: name}), name: (content, DATA, {})}, {G: word(TEXT), TEXT: held})[0]

    def test_a_wide_string_is_compared_through_its_end(self):
        def wide(text):
            return text.encode('utf-16-le') + bytes(2)
        for name in ('$SG1', '??_C@_15ABCDEFGH@x@'):
            self.assertTrue(self.same(name, wide('ab') + bytes(2), wide('ab') + b'next'))
            self.assertFalse(self.same(name, wide('ab') + bytes(2), wide('abc')))

    def test_a_narrow_string_ends_at_its_terminator(self):
        self.assertTrue(self.same('$SG1', b'ab' + bytes(2), b'ab\0next'))
        self.assertFalse(self.same('$SG1', b'ab' + bytes(2), b'abc\0'))
        self.assertTrue(self.same('$SG1', b'a' + bytes(3), b'a\0next'))


class Pointers(unittest.TestCase):
    ints = {'_a': (word(1), DATA, {}), '_b': (word(2), DATA, {})}
    held = {G: word(A), A: word(1), B: word(2)}

    def data(self, target, **more):
        return dict(self.ints, _g=(word(0), DATA, {0: target}), **more)

    def test_a_pointer_to_something_else(self):
        self.assertEqual(full(self.data('_a'), self.held, _a=A, _b=B), (True, []))
        self.assertEqual(full(self.data('_b'), self.held, _a=A, _b=B), (False, []))
        self.assertNotEqual(fingerprint(self.data('_a'), _a=A, _b=B), fingerprint(self.data('_b'), _a=A, _b=B))
        self.assertNotEqual(fingerprint(self.data('_a')), fingerprint(self.data('_b')))   # by what they hold

    def test_what_a_pointer_leads_to(self):
        changed = dict(self.data('_a'), _a=(word(3), DATA, {}))
        self.assertEqual(full(changed, self.held, _a=A, _b=B), (False, []))
        self.assertNotEqual(fingerprint(self.data('_a'), _a=A), fingerprint(changed, _a=A))

    def test_a_string_behind_a_pointer(self):
        def text(value):
            return {'_g': (word(0), DATA, {0: '$SG1'}), '$SG1': (value, DATA, {})}
        held = {G: word(TEXT), TEXT: b'before\0'}
        self.assertEqual(full(text(b'before\0'), held), (True, []))
        self.assertEqual(full(text(b'after!\0'), held), (False, []))
        self.assertNotEqual(fingerprint(text(b'before\0')), fingerprint(text(b'after!\0')))

    def test_an_address_from_another_unit_or_from_none(self):
        data = {'_g': (word(0), DATA, {0: '_far'})}
        self.assertEqual(full(data, {G: word(A)}, names={'_far': A}), (True, []))
        self.assertEqual(full(data, {G: word(A)}, names={'_far': B}), (False, []))
        self.assertEqual(full(data, {G: word(A)}), (True, ['unplaced']))
        renamed = {'_g': (word(0), DATA, {0: '_near'})}
        self.assertEqual(fingerprint(data, names={'_far': A}), fingerprint(renamed, names={'_near': A}))

    def test_data_without_an_address_is_compared_where_the_game_points(self):
        self.assertEqual(full(self.data('_a'), self.held), (True, ['unplaced']))
        self.assertEqual(full(self.data('_b'), self.held)[0], False)

    def test_an_offset_into_the_target(self):
        for addend, same in ((4, True), (0, False)):
            data = {'_g': (word(addend), DATA, {0: '_a'}), '_a': (word(1) + word(2), DATA, {})}
            self.assertEqual(full(data, {G: word(A + 4), A: word(1) + word(2)}, _a=A)[0], same)

    def test_a_cycle_ends(self):
        data = {'_g': (word(0), DATA, {0: '_a'}), '_a': (word(0), DATA, {0: '_g'})}
        self.assertEqual(full(data, {G: word(A), A: word(G)}, _a=A), (True, []))
        fingerprint(data, _a=A); fingerprint(data)

    def test_the_slots_of_a_compiler_table_are_not_compared(self):
        g = '??_7Shape@@6B@'
        data = {g: (word(0), 0x40000040, {0: '?f@Shape@@UAEXXZ'})}
        self.assertEqual(full(data, {G: word(A)}, names={'?f@Shape@@UAEXXZ': B}, g=g), (True, []))
        self.assertEqual(fingerprint(data, g=g), fingerprint({g: (word(0), 0x40000040, {0: '?h@Shape@@UAEXXZ'})}, g=g))


if __name__ == '__main__':
    unittest.main()
