#!/usr/bin/env python3
"""Rewrite the MSVC-only source/binding sites clang rejects. Idempotent, MSVC-safe.

* Interlocked binding helpers get the __stdcall/nothrow attributes the units declare.
* `reinterpret_cast<const NiPoint3&>(rvalue)` becomes a C-style reference cast, which may bind a temporary.
* Namespace-scope `operator new`/`operator delete` declarations are dropped (the global ones come from <new>).

usage: python3 linux/tools/msvc-sites.py [--check]
"""
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
# Fail closed: these rewrites may only ever touch the generated copy, never the reference tree.
ROOT = os.environ.get('FNV_GEN_ROOT')
if not ROOT or os.path.commonpath([os.path.abspath(ROOT), REPO]) != REPO or 'linux/out' not in os.path.abspath(ROOT):
    raise SystemExit('refusing to run: set FNV_GEN_ROOT to the generated tree under linux/out/ (see linux/gen.sh)')
INTERLOCK = [
    ('FNV_FORCEINLINE long InterlockedDecrement(volatile long* value)',
     '__declspec(nothrow) __declspec(noalias) long __stdcall InterlockedDecrement(volatile long* value)'),
    ('FNV_FORCEINLINE long InterlockedIncrement(volatile long* value)',
     '__declspec(nothrow) __declspec(noalias) long __stdcall InterlockedIncrement(volatile long* value)'),
]
# intrin.h defines these as macros
BUILTIN_NAMES = r'_byteswap_(?:ulong|ushort|uint64)|__rdtsc|__debugbreak|__movs[bd]|__stosb|__cpuid(?:ex)?|_mm_pause'
BUILTIN_DECL = re.compile(
    r'^[ \t]*(?:extern[ \t]+"C"[ \t]+|extern[ \t]+)?(?:unsigned[ \t]+|signed[ \t]+)?(?:long[ \t]+long|__int64|long|int|void|char|short)[ \t]+\*?[ \t]*'
    r'(?:__cdecl[ \t]+)?(?:' + BUILTIN_NAMES + r')[ \t]*\([^)]*\)[ \t]*;[ \t]*\n',
    re.M)
CRT_NAMES = (
    'EnterCriticalSection',
    'LeaveCriticalSection',
    'TryEnterCriticalSection',
    'InitializeCriticalSection',
    'DeleteCriticalSection',
    'InterlockedIncrement',
    'InterlockedDecrement',
    'InterlockedExchange',
    'InterlockedExchangeAdd',
    'InterlockedCompareExchange',
    'TlsAlloc',
    'TlsFree',
    'TlsGetValue',
    'TlsSetValue',
    'strlen',
    'strcmp',
    'strcpy',
    'strcat',
    'strstr',
    'strchr',
    'strncpy',
    'memset',
    'memcpy',
    'memmove',
    'memcmp',
    'sprintf',
    'sqrt',
    'fabs',
    'cos',
    'sin',
    'rand',
    'atoi',
    'qsort',
    '_alloca',
    'strcpy_s',
    'memcpy_s',
    'memmove_s',
    'sprintf_s',
    'strcat_s',
    'strncpy_s',
    'CreateSemaphoreA',
    'CreateSemaphoreW',
    'CreateEventA',
    'CreateEventW',
    'CreateMutexA',
    'CreateMutexW',
    'ReleaseSemaphore',
    'SetEvent',
    'ResetEvent',
    'WaitForSingleObject',
    'WaitForMultipleObjects',
    'CloseHandle',
    'CreateThread',
    'ResumeThread',
    'SuspendThread',
    'ExitThread',
    'ExitProcess',
    'Sleep',
    'GetTickCount',
    'QueryPerformanceCounter',
    'QueryPerformanceFrequency',
    'VirtualAlloc',
    'VirtualFree',
    'VirtualProtect',
    'GetLastError',
    'SetLastError',
    'GetFileSize',
    'ReadFile',
    'WriteFile',
    'SetFilePointer',
    'SetFilePointerEx',
    'CreateFileA',
    'CreateFileW',
    'FindFirstFileA',
    'FindNextFileA',
    'FindClose',
    'DeleteFileA',
    'CreateDirectoryA',
    'GetCurrentThreadId',
    'GetCurrentThread',
    'GetCurrentProcess',
    'GetModuleHandleA',
    'LoadLibraryA',
    'GetProcAddress',
    'timeGetTime',
    'timeBeginPeriod',
    'timeEndPeriod',
    'OutputDebugStringA',
    'IsDebuggerPresent',
    'DebugBreak',
    'GetSystemInfo',
    'GlobalMemoryStatus',
    'GetSystemTime',
    'GetLocalTime',
    'SetThreadPriority',
    'GetCursorPos',
    'GetKeyState',
    'GetAsyncKeyState',
    'PeekMessageA',
    'GetMessageA',
    'DispatchMessageA',
    'TranslateMessage',
    'PostMessageA',
    'PostQuitMessage',
    'DefWindowProcA',
    'RegisterClassA',
    'CreateWindowExA',
    'DestroyWindow',
    'ShowWindow',
    'GetClientRect',
    'GetWindowRect',
    'SetWindowPos',
    'MoveWindow',
    'SetWindowTextA',
    'GetWindowTextA',
    'GetForegroundWindow',
    'GetActiveWindow',
    'SetFocus',
    'GetFocus',
    'SetCapture',
    'ReleaseCapture',
    'GetDC',
    'ReleaseDC',
    'GetPrivateProfileStringA',
    'WritePrivateProfileStringA',
    'GetPrivateProfileIntA',
    'GetFileAttributesA',
    'GetModuleFileNameA',
    'GetCurrentDirectoryA',
    'SetCurrentDirectoryA',
    'CoInitialize',
    'CoUninitialize',
    'CoCreateInstance',
    'MultiByteToWideChar',
    'WideCharToMultiByte',
    'lstrlenA',
    'lstrlenW',
    'lstrcpyA',
    'lstrcatA',
    'lstrcmpA',
    'lstrcmpiA',
    'GetUserNameA',
    'RegOpenKeyExA',
    'RegQueryValueExA',
    'RegCloseKey',
    'GetEnvironmentVariableA',
    'GetTempPathA',
    'GetWindowsDirectoryA',
    'GetSystemDirectoryA',
    'CopyFileA',
    'MoveFileA',
    'RemoveDirectoryA',
    'GetFileTime',
    'SetFileTime',
    'AdjustWindowRect',
    'AdjustWindowRectEx',
    'ClientToScreen',
    'ScreenToClient',
    'ShellExecuteA',
    'SHGetFolderPathA',
    'CommandLineToArgvW',
    'InitCommonControlsEx',
    'RaiseException',
    'GetStdHandle',
    'GetTickCount64',
)
CRT_DECL = re.compile(
    r'^(?![^\n]*__asm__)[ \t]*(?:extern[ \t]+(?:"C\+\+"|"C")?[ \t]+)?(?:__declspec\([^)]*\)[ \t]+)?(?:[A-Za-z_][A-Za-z0-9_*]*[ \t]+)*'
    r'(?:__cdecl|__stdcall)[ \t]+(?:' + '|'.join(CRT_NAMES) + r')[ \t]*\([^;\n]*\)[ \t]*;[ \t]*\n', re.M)
# A type word. Statement keywords are excluded, so `return _mm_add_ps(a, b);` is never taken for a declaration.
TYPE_WORD = r'(?!(?:return|else|case|goto|throw|new|delete|do)\b)[A-Za-z_][A-Za-z0-9_:<>]*[ \t]*[*&]*'
INTRINSIC_DECL = re.compile(
    r'(?<![\w:"])(?:extern\s+(?:"C(?:\+\+)?"\s+)?)?(?:(?:static|inline|__forceinline)\s+)*(?:::)?(?:' + TYPE_WORD + r'\s+)+'
    r'_mm_[a-z0-9_]+\s*\([^;{}]*\)\s*;')
INTRINSIC_DECL_PARENS = re.compile(
    r'(?<![\w:"])extern\s+(?:"C(?:\+\+)?"\s+)?(?:::)?[A-Za-z_][\w:]*\s*\(\s*_mm_[a-z0-9_]+\s*\)\s*\([^;{}]*\)\s*;')
INTRIN_UNION_PLAIN = re.compile(r'^[ \t]*union[ \t]+__declspec\(intrin_type\)[ \t]*(?:__declspec\(align\(\d+\)\)[ \t]*)?__m128[id]?\s*\{[^{}]*(?:\{[^{}]*\}[^{}]*)*\}[ \t]*;[ \t]*\n', re.M)
# the units redefine the SSE union per file; one shared type is enough
INTRIN_UNION = re.compile(r'typedef[ \t]+(?:union|struct)[ \t]+__declspec\(intrin_type\)[^{]*\{.*?\}[ \t]*(__m128(?:i|d)?)[ \t]*(?:,[ \t]*LocalM128)?[ \t]*;[ \t]*\n', re.S)
CONFLICTING_TREE_FUNCTIONS = ()
INTRINSIC_USING = re.compile(r'^[ \t]*using[ \t]+[A-Za-z_0-9:]+::_mm_[a-z0-9_]+[ \t]*;[ \t]*\n', re.M)
OPERATOR = re.compile(r'^[ \t]*(?:extern[ \t]+(?:"C"[ \t]+)?)?(?:inline[ \t]+)?void[ \t]*\*?[ \t]*(?:__cdecl[ \t]+)?operator[ \t]+(?:new|delete)(?:\[\])?[ \t]*\([^)]*\)[ \t]*(?:(?:throw[ \t]*\([ \t]*\)|noexcept)[ \t]*)?[ \t]*;[ \t]*\n', re.M)


NAMESPACE = re.compile(r'^[ \t]*namespace[ \t]+([A-Za-z_0-9:]+)[ \t]*{[ \t]*$')
OPERATOR_DEF = re.compile(r'^[ \t]*(?:inline[ \t]+)?void[ \t]*\*?[ \t]*(?:__cdecl[ \t]+)?operator[ \t]+(?:new|delete)(?:\[\])?[ \t]*\([^)]*\)[ \t]*(?:noexcept|throw[ \t]*\([ \t]*\))?[ \t]*(?:\{.*\})?[ \t]*$')


def split_operator_definitions(text):
    """Move namespace-scope operator new/delete definitions to global scope and drop duplicates.

    Only a namespace scope is moved; member definitions inside a class are left alone (they are legal there).
    """
    lines = text.splitlines(keepends=True)
    out = []
    scopes = []  # 'namespace', 'class', 'other'
    emitted = set()
    index = 0
    while index < len(lines):
        line = lines[index]
        pushed_here = []
        for position, character in enumerate(line):
            if character == '{':
                before = (line[:position] + ' ' + lines[index - 1] if index else line[:position])
                if NAMESPACE.match(lines[index]) or (position and re.search(r'\bnamespace\s+[\w:]+\s*$', line[:position])):
                    kind = 'namespace'
                elif re.search(r'\b(class|struct|union|enum)\b[^;{}()]*$', line[:position] + ''):
                    kind = 'class'
                else:
                    kind = 'other'
                scopes.append(kind)
                pushed_here.append(kind)
            elif character == '}':
                if scopes:
                    scopes.pop()
        if OPERATOR_DEF.match(line) and '::operator' not in line and not scopes:
            # Global scope: the definition duplicates <new>; drop it.
            brace_balance = 0
            opened = False
            while index < len(lines):
                current = lines[index]
                brace_balance += current.count('{') - current.count('}')
                if '{' in current:
                    opened = True
                index += 1
                if opened and brace_balance == 0:
                    break
            continue
        if OPERATOR_DEF.match(line) and '::operator' not in line and scopes and scopes[-1] == 'namespace':
            name = None
            for depth_index in range(len(scopes) - 1, -1, -1):
                if scopes[depth_index] == 'namespace':
                    name = None
                    break
            # The enclosing namespace name: nearest previous NAMESPACE line.
            enclosing = None
            scan = index - 1
            while scan >= 0:
                candidate = NAMESPACE.match(lines[scan])
                if candidate and len(scopes) - sum(1 for k in scopes if k == 'namespace') >= 0:
                    enclosing = candidate.group(1)
                    break
                scan -= 1
            signature = re.sub(r'\b(?!unsigned|void|int|size_t|const)[A-Za-z_][A-Za-z0-9_]*', '', ' '.join(line.split()))
            duplicate = signature in emitted
            emitted.add(signature)
            if not duplicate and enclosing:
                out.append('} // namespace %s\n' % enclosing)
            brace_balance = 0
            opened = False
            while index < len(lines):
                current = lines[index]
                if not duplicate:
                    out.append(current)
                brace_balance += current.count('{') - current.count('}')
                if '{' in current:
                    opened = True
                index += 1
                if opened and brace_balance == 0:
                    break
            if not duplicate and enclosing:
                out.append('namespace %s {\n' % enclosing)
            continue
        out.append(line)
        index += 1
    return ''.join(out)


API_HEADERS = os.path.join(REPO, 'linux', 'include', 'win32')
API_NAMES = set(CRT_NAMES)
for _header in ('api.h', 'windows.h'):
    with open(os.path.join(API_HEADERS, _header)) as _stream:
        API_NAMES.update(re.findall(r'__stdcall\s+(\w+)\s*\(', _stream.read()))

SCOPE_TOKEN = re.compile(
    r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\''
    r'|^[ \t]*\#(?:[^\n\\]|\\.|\\\n)*'
    r'|(?P<ns>\bnamespace(?:\s+[\w:]+)?\s*\{)|(?P<block>\bextern\s+"C(?:\+\+)?"\s*\{)'
    r'|(?P<decl>\bextern\s+"C"\s+[^;{}"]*;)|(?P<open>\{)|(?P<close>\})', re.M | re.S)
DECL_FUNCTION = re.compile(r'^(?P<head>(?:__declspec\([^()]*\)|[^()=])*?[\s*&])(?P<name>[A-Za-z_]\w*)\s*(?P<params>\((?:[^()]|\([^()]*\))*\))\s*(?P<tail>noexcept|throw\s*\(\s*\))?\s*;$', re.S)
DECL_VARIABLE = re.compile(r'^(?P<head>(?:__declspec\([^()]*\)|[^()=,])*?[\s*&])(?P<rest>[A-Za-z_]\w*(?:\[[^\]]*\])*(?:\s*,\s*\*?\s*[A-Za-z_]\w*(?:\[[^\]]*\])*)*)\s*;$', re.S)


def split_c_linkage(text):
    """Give every namespace its own view of a C symbol.

    MSVC lets each namespace declare the same extern "C" symbol with another type; clang sees one entity and rejects
    the second type. A C++ declaration with an asm label names the same symbol without sharing the entity. At global
    scope a variable is not mangled, so extern "C" is dropped there.
    """
    found = []
    scopes = []
    for token in SCOPE_TOKEN.finditer(text):
        kind = token.lastgroup
        if kind == 'ns':
            scopes.append('ns')
        elif kind == 'block':
            scopes.append('block')
        elif kind == 'open':
            scopes.append('other')
        elif kind == 'close':
            if scopes:
                scopes.pop()
        elif kind == 'decl' and 'other' not in scopes:
            body = re.sub(r'^extern\s+"C"\s+', '', token.group('decl'))
            found.append((token.start('decl'), token.end('decl'), body, 'ns' in scopes))
    views = {}
    for _, _, body, _ in found:
        function = DECL_FUNCTION.match(body)
        if function:
            views.setdefault(function.group('name'), set()).add(re.sub(r'\s+', '', body))
    out = []
    position = 0
    for start, end, body, inside in found:
        function = DECL_FUNCTION.match(body)
        replacement = None
        if function:
            name = function.group('name')
            defined = re.search(r'\bextern\s+"C"\s+[^;{}()]*\b%s\s*\([^;{}]*\)\s*(?:noexcept\s*)?\{' % name, text)
            if re.fullmatch(BUILTIN_NAMES, name):
                continue
            if inside and not defined and (len(views[name]) > 1 or name in API_NAMES):
                replacement = 'extern %s __asm__("%s");' % (body[:-1].rstrip(), name)
        else:
            variable = DECL_VARIABLE.match(body)
            if variable and inside:
                declarators = [re.sub(r'^(\*?\s*)(\w+)(.*)$', r'\1\2\3 __asm__("\2")', item.strip(), flags=re.S)
                               for item in variable.group('rest').split(',')]
                replacement = 'extern %s%s;' % (variable.group('head'), ', '.join(declarators))
            elif variable:
                replacement = 'extern ' + body
        if replacement:
            out.append(text[position:start])
            out.append(replacement)
            position = end
    out.append(text[position:])
    return ''.join(out)


def drop_throw_specs(text):
    """MSVC treats throw() as a hint and accepts redeclarations with and without it. clang does not, so drop it from
    every function. operator new/delete keep it (a null result skips the constructor), and so does what(), which
    overrides std::exception's."""
    return re.sub(r'^.*\bthrow[ \t]*\([ \t]*\).*$', lambda line: re.sub(
        r'[ \t]*\bthrow[ \t]*\([ \t]*\)', ' noexcept' if re.search(r'\boperator\s+(?:new|delete)\b|\bwhat\s*\(', line.group(0)) else '',
        line.group(0)), text, flags=re.M)


CHAR_SEARCH = 'strchr|strrchr|strstr|strpbrk|memchr'
CHAR_SEARCH_DECL = re.compile(
    r'^([ \t]*(?:namespace[ \t]+\w+[ \t]*\{[ \t]*)?)(?:extern[ \t]+)?(?:"C"[ \t]+)?(?P<ret>(?:const[ \t]+)?(?:char|void)[ \t]*\*)[ \t]*(?:__cdecl[ \t]+)?'
    r'(?P<name>' + CHAR_SEARCH + r')[ \t]*\((?P<first>[^,;]*),[^;\n]*\)[ \t]*(?:noexcept[ \t]*)?;[^\n]*?(?=\}|\n)', re.M)


def use_libc_char_search(text):
    """The MSVC C prototypes return char* for a const argument; glibc's C++ overloads do not. Keep the unit's view."""
    loose = set()

    def drop(match):
        if 'const' not in match.group('ret') and 'const' in match.group('first'):
            loose.add(match.group('name'))
        return match.group(1)
    text = CHAR_SEARCH_DECL.sub(drop, text)
    for name in loose:
        text = re.sub(r'(?<![\w.>:])(?:(?!std\b)\w+::|::)?%s(?=\s*\()' % name, 'fnv_' + name, text)
    return text


def repair_parens(text):
    out = []
    for line in text.splitlines(keepends=True):
        if '(const NiPoint3&)' in line or '(const NiPoint3 &)' in line:
            body = line.rstrip('\n')
            if body.rstrip().endswith(');') and body.count(')') > body.count('('):
                body = body.rstrip()[:-2] + ';'
                line = body + '\n'
        out.append(line)
    return ''.join(out)


def rewrite(path):
    with open(path, errors='ignore') as stream:
        text = stream.read()
    updated = text
    for old, new in INTERLOCK:
        updated = updated.replace(old, new)
    updated = updated.replace('reinterpret_cast<const NiPoint3 &>(', '(const NiPoint3 &)')
    updated = re.sub(r'reinterpret_cast<const NiPoint3 ?&>\(', 'fnv_as_nipoint3(', updated)
    updated = re.sub(r'reinterpret_cast<const ([A-Za-z_][A-Za-z_0-9:]*) ?&>\(', r'fnv_as<\1>(', updated)
    updated = updated.replace('(const NiPoint3 &)radii)', 'fnv_as_nipoint3(radii)')
    updated = OPERATOR.sub('', updated)
    updated = drop_throw_specs(updated)
    updated = repair_parens(updated)
    updated = split_operator_definitions(updated)
    updated = updated.replace('__try', 'fnv_try').replace('__except', 'fnv_except')
    updated = split_c_linkage(updated)
    updated = use_libc_char_search(updated)
    updated = re.sub(r'^const void\* (DAT_\w+)\[\];', r'extern const void* \1[];', updated, flags=re.M)
    # return-type-only conflicts on the same tree function: one declaration per function, keep the typed one
    # The tree's per-unit matrix definitions duplicate d3d9.h's; keep one.
    updated = re.sub(r'[ \t]*class _D3DMATRIX[ \t]*\{[^}]*\}(?:[ \t]*;)?[ \t]*\n', '', updated)
    updated = re.sub(r'^[ \t]*class _D3DMATRIX;[ \t]*\n', '', updated, flags=re.M)
    # definitions of operator new/delete must match <new>'s noexcept declaration
    def add_noexcept(text):
        out = []
        # the return type is required: without it the line is a call, not a declaration
        prefix = re.compile(r'^[ \t]*(?:template[ \t]*<[^;{]*?>[ \t]*)?(?:(?:inline|__forceinline|static|extern)[ \t]+)*void[ \t]*\*?[ \t]*'
                            r'(?:__cdecl[ \t]+)?(?:[A-Za-z_][A-Za-z0-9_]*(?:<[^;{()]*?>)?::)*operator[ \t]+(?:new|delete)(?:\[\])?')
        listing = re.compile(r'\(([^)]*)\)')
        for line in text.splitlines(keepends=True):
            match = prefix.match(line)
            if match and 'noexcept' not in line:
                arguments = listing.search(line, match.end())
                # a declaration lists types; a call site lists 'this' or values
                if arguments and re.search(r'(void|unsigned|signed|size_t|\bint\b|char|long|float|double|bool|\*)', arguments.group(1) or ''):
                    line = re.sub(r'([)\]])(\s*)(?=[;{]|\s*$)', r'\1 noexcept\2', line, count=1)
            out.append(line)
        return ''.join(out)
    updated = add_noexcept(updated)
    updated = fix_iobuf(updated)
    for name, call in (("InterlockedIncrement", "__sync_add_and_fetch(value, 1)"), ("InterlockedDecrement", "__sync_sub_and_fetch(value, 1)")):
        pattern = re.compile(
            r'(?:__declspec\(nothrow\) __declspec\(noalias\) )?long __stdcall ' + name +
            r'\(volatile long\* value\)\n\{\n    return ' + re.escape(call) + r';\n\}', re.M)
        updated = pattern.sub('extern "C" long __stdcall %s(volatile long* value);' % name, updated)
    updated = INTRINSIC_DECL.sub('', updated)
    updated = INTRINSIC_DECL_PARENS.sub('', updated)
    updated = INTRINSIC_USING.sub('', updated)
    updated = re.sub(r'\b(?:[A-Za-z_][A-Za-z0-9_]*::)+(_mm_[a-z0-9_]+)\b', r'\1', updated)
    updated = re.sub(r'\b(?:FloatHardware|quaternion_simd)::', '', updated)
    updated = re.sub(r'\bN::__m128\b', '__m128', updated)
    updated = re.sub(r'(?m)^[ \t]*(?:namespace[ \t]+\w+[ \t]*\{[ \t]*)?extern\s+"C"\s*\{\s*\}[ \t]*\}?[ \t]*\n', '', updated)

    # A namespace whose CRT/Win32 declaration is dropped below falls back to the global one. A class member of the same
    # name (FileFinder::GetFileTime) and a namespace that keeps its own labelled declaration are left alone.
    def unqualify(match):
        scope, name = match.group(1), match.group(2)
        if '__asm__("%s")' % name in updated or not re.search(r'\bnamespace\s+%s\b' % scope, updated):
            return match.group(0)
        return name + '('
    updated = re.sub(r'\b([A-Za-z_][A-Za-z0-9_]*)::(' + '|'.join(CRT_NAMES) + r')\(', unqualify, updated)
    def _intrin_union_repl(m):
        t = m.group(1)
        if t == '__m128':
            return 'typedef __m128 LocalM128;\n'
        return ''
    updated = INTRIN_UNION.sub(_intrin_union_repl, updated)
    updated = INTRIN_UNION_PLAIN.sub('', updated)
    # drop decomp redefinitions of standard placement new/delete(void*)
    updated = re.sub(r'(?ms)^[ \t]*(?:__forceinline\s+|inline\s+)?void\s*\*?\s*__cdecl\s+operator\s+(?:new|delete)(?:\[\])?\s*\(\s*(?:unsigned\s+int|size_t)\s*,\s*void\s*\*\s*\w*\s*\)\s*noexcept\s*\{[^}]*\}\s*\n?', '', updated)
    updated = re.sub(r'(?m)^[ \t]*(?:__forceinline\s+|inline\s+)?void\s*\*?\s*__cdecl\s+operator\s+(?:new|delete)(?:\[\])?\s*\(\s*(?:unsigned\s+int|size_t)\s*,\s*void\s*\*\s*\w*\s*\)\s*noexcept\s*;\s*\n?', '', updated)
    updated = BUILTIN_DECL.sub('', updated)
    updated = CRT_DECL.sub('', updated)
    if updated != text:
        with open(path, 'w') as stream:
            stream.write(updated)
        return True
    return False


def fix_iobuf(text):
    if '_iobuf' not in text:
        return text
    # If the unit defines its own _iobuf type/name, leave it alone.
    if re.search(r'\bstruct\s+_iobuf\b', text) or re.search(r'\btypedef\b[^\n;]*\b_iobuf\b', text):
        return text
    return re.sub(r'\b_iobuf\b', 'FILE', text)


def main():
    changed = 0
    for root, directories, files in os.walk(ROOT):
        directories[:] = [d for d in directories if d not in {'.git', 'linux', 'out'}]
        for name in files:
            if name.endswith(('.h', '.cpp', '.inl')):
                if rewrite(os.path.join(root, name)):
                    changed += 1
    print('files rewritten:', changed)


if __name__ == '__main__':
    main()
