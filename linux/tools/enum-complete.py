#!/usr/bin/env python3
"""Make the tree's MSVC-only forward-declared enums complete for clang, source-invariantly.

MSVC keeps a forward-declared enum usable as a field type; clang wants it complete. For every bare declaration
`enum X;` the definition is copied to the declaration site, the declaration is dropped, and every definition of X in
the tree is wrapped in a per-name guard, so the copies cannot collide. Deleting nothing keeps units that include the
original defining header working.

usage: python3 linux/tools/enum-complete.py [--check]
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
# Fail closed: these rewrites may only ever touch the generated copy, never the reference tree.
ROOT = os.environ.get('FNV_GEN_ROOT')
if not ROOT or os.path.commonpath([os.path.abspath(ROOT), REPO]) != REPO or 'linux/out' not in os.path.abspath(ROOT):
    raise SystemExit('refusing to run: set FNV_GEN_ROOT to the generated tree under linux/out/ (see linux/gen.sh)')
FORWARD = re.compile(r'^([ \t]*)enum ([A-Za-z_0-9]+);[ \t]*\n', re.M)
SKIP_DIRS = {'.git', 'linux', 'out', 'third_party', 'patches', 'tools'}
REPORTED = []


def headers():
    for root, directories, files in os.walk(ROOT):
        directories[:] = [d for d in directories if d not in SKIP_DIRS]
        for name in files:
            if name.endswith('.h'):
                yield os.path.join(root, name)


def definition(text, name):
    return re.search(r'^([ \t]*)enum %s\b\s*\{[^}]*\}\s*;[ \t]*\n' % re.escape(name), text, re.M)


def guard(name):
    return 'FNV_ENUM_%s' % name


def wrap_definition(path, text, name):
    """Guard every definition of name in text (idempotent)."""
    pattern = definition(text, name)
    parts = []
    position = 0
    while pattern:
        parts.append(text[position:pattern.start()])
        body = pattern.group(0)
        marker = '#ifndef %s' % guard(name)
        if marker not in text:
            body = '%s\n#define %s\n%s#endif\n' % (marker, guard(name), body)
        parts.append(body)
        position = pattern.end()
        pattern = definition(text[position:], name)
        if pattern:
            pattern = re.match(r'.*', '')  # keep loop shape simple
            match = definition(text[position:], name)
            if not match:
                break
            start = position + match.start()
            end = position + match.end()
            parts.append(text[position:start])
            inner = text[start:end]
            if marker not in text:
                inner = '%s\n#define %s\n%s#endif\n' % (marker, guard(name), inner)
            parts.append(inner)
            position = end
            pattern = definition(text[position:], name)
    parts.append(text[position:])
    return ''.join(parts)


def complete(path, text):
    changed = True
    while changed:
        changed = False
        for match in FORWARD.finditer(text):
            indent, name = match.group(1), match.group(2)
            own = definition(text, name)
            if own and own.start() < match.start():
                text = text[:match.start()] + text[match.end():]
                changed = True
                break
            caught = [candidate for candidate in headers() if definition(open(candidate, errors='ignore').read(), name)]
            caught = [candidate for candidate in caught if candidate != path]
            if not caught:
                # Declared and never defined: MSVC made the field an int. Keep that, explicitly.
                text = text.replace(match.group(0), '%senum %s : int {};\n' % (indent, name), 1)
                REPORTED.append('%s: enum %s (assumed int)' % (os.path.relpath(path, ROOT), name))
                changed = True
                break
            best = sorted(caught)[0]
            source = open(best, errors='ignore').read()
            body = definition(source, name).group(0)
            if '#ifndef %s' % guard(name) not in source:
                source = source.replace(body, '#ifndef %s\n#define %s\n%s#endif\n' % (guard(name), guard(name), body), 1)
                with open(best, 'w') as stream:
                    stream.write(source)
            block = '#ifndef %s\n#define %s\n%s#endif\n' % (guard(name), guard(name), body)
            block = block.replace('\n', '\n' + indent).rstrip() + '\n'
            text = text[:match.start()] + block + text[match.end():]
            changed = True
            break
    return text


def main():
    check = '--check' in sys.argv
    touched = 0
    for path in list(headers()):
        with open(path, errors='ignore') as stream:
            text = stream.read()
        updated = complete(path, text)
        if updated != text:
            touched += 1
            if not check:
                with open(path, 'w') as stream:
                    stream.write(updated)
    print('headers rewritten:', touched)
    for line in sorted(set(REPORTED)):
        print('unresolved:', line)
    return 1 if check and (touched or REPORTED) else 0


if __name__ == '__main__':
    sys.exit(main())
