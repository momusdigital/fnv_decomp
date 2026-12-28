# Native i386 Linux target

Builds the reference tree as a native ELF: no Wine, no Proton, no PE at *runtime*. Wine is allowed as a build
tool only, for the 2008 MSVC the byte-match check needs (`tools/build_and_match.py`). Ordered steps and current blockers:
[PLAN.md](PLAN.md). The reference tree is never edited: builds compile a rewritten copy (see below), so the byte-match
source stays pristine.

## Layout

| Path | Purpose |
| --- | --- |
| `include/win32/` | Win32 headers: types, imports, SEH, the D3D9 surface |
| `include/fnv_compat.h` | Force-included (`-include`): calling conventions, MSVC CRT, intrinsics |
| `include/{windows,xmmintrin,intrin,d3d9,d3dx9,...}.h` | Shadow the MSVC SDK names the tree includes |
| `shim/` | Win32 bodies: handles, sync, threads, files, memory, CRT, SEH |
| `tests/smoke.cpp` | Layer contract: encodings the engine's logic branches on |
| `tools/` | Source rewrites for MSVC-only constructs |

## Commands

```sh
./linux/shell.sh ./linux/build.sh shim      # compat library
./linux/shell.sh ./linux/build.sh smoke     # layer contract test
./linux/gen.sh                              # (re)generate the rewritten copy
./linux/shell.sh ./linux/build.sh unit src/foo.cpp
./linux/shell.sh ./linux/survey.sh           # compile every unit, list failing classes
```

`linux/shell.sh` runs the command inside the flake's `i686` dev shell; clang compiles, i686 gcc links. The flake also
exposes `nix run .#reference-smoke`, which builds and runs the layer contract test.

## Generated tree, not in-place edits

`src/` and `include/` stay exactly as upstream: the Linux build compiles a rewritten **copy** in `linux/out/gen/`
(gitignored), produced by `linux/gen.sh`. So upstream merges never conflict with these rewrites, and the reference tree
stays the pristine evidence it is.

`linux/gen.sh` copies the tree and then runs two rewriters against that copy (`FNV_GEN_ROOT`); re-run it after every
merge. Both are text-level and converge to no-ops:

- `tools/enum-complete.py` — MSVC keeps a forward-declared enum usable as a field type; clang wants it complete. Each
  bare `enum X;` gets the definition copied to it, guarded by name. Enums that are declared and never defined anywhere
  become `enum X : int {}` — what MSVC already did to the field.
- `tools/msvc-sites.py` — drops the units' own redeclarations of Win32, CRT, intrinsic and libc imports (the layer
  headers already declare them; the units' copies conflict on pointer types), drops the MSVC `nothrow` spelling,
  replaces the per-unit `__m128` union with the shared one, moves namespace-scope `operator new/delete` definitions
  back to global scope (dropping the global duplicates of `<new>`), and turns `reinterpret_cast<const T&>(temporary)`
  into `fnv_as<T>(...)`, which may bind a temporary.

## State

`build.sh shim` and `smoke` pass; 2463 of 2988 units compile (82%, 2026-12-22). Known blockers, largest first:
`typedef char X[(offsetof(...))]` layout assertions while the class is incomplete, and tree functions the units
declare with conflicting signatures across namespaces.

Nothing links yet: there is no entry point and the units have no `main`.

## Rules

- Encodings are Win32's, not POSIX idioms: `INVALID_HANDLE_VALUE`, `GetLastError`, recursive `CRITICAL_SECTION`,
  reserve/commit page split. The engine branches on them.
- Forced: `-fshort-wchar`, x87 (`-mfpmath` default on i686), `-fms-extensions` (asm blocks, `__declspec`) and
  `-fms-compatibility` (unqualified dependent-base member lookup, as MSVC allows; `char16_t`/`char32_t` become
  distinct placeholder structs in `fnv_compat.h` so libstdc++'s `std::byte` specialisations stay apart).
- No SEH on i386 Linux: `include/win32/seh.h` implements `fnv_try/fnv_except` on signals (libstdc++ owns `__try`).
