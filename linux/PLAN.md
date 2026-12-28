# Plan: native i386 Linux build of the reference engine

Order is fixed by what the engine needs next, not by tidiness. Each step states its exit witness; a step is not done
because code compiles.

## 0. Toolchain and compatibility layer — in progress

- [x] i686 toolchain (clang compiles, i686 gcc links), no Wine.
- [x] Win32 header surface, CRT subset, `__try/__except` on signals, D3D9 declarations, SSE union surface.
- [x] Shim: handles, critical sections, TLS, sems/events, files, virtual memory, threads, clocks, error slots.
- [x] Layer contract test (`tests/smoke.cpp`) covering the encodings the engine branches on.
- [x] Rewrites applied to a generated copy (`gen.sh`), so upstream stays pristine.
- [ ] Every unit compiles. Blockers, largest first: `__m128` (units define their own union), `_mm_*` arity,
  `operator new` linkage, `offsetof` static asserts on incomplete types, unresolved enum forwards.
- Witness: `survey.sh` reports 0 failures, `smoke` still passes.

## 1. Link a whole executable — blocked by 0

- [ ] Entry point from `src/fallout/misc/main.cpp` (`WinMain` shim onto `main(argc, argv)`).
- [ ] Resolve the remaining undefined symbols; the CRT/runtime pieces come from glibc, the Win32 surface from `shim/`.
- [ ] Link `-static` first, so a run is not hostage to loader order.
- Witness: binary links, runs, and reaches the first engine log line.

## 2. Boot to the main menu with a stub device — blocked by 1

- [ ] `Direct3DCreate9` returns a stub device with plausible caps; `Present` succeeds.
- [ ] Window class, message pump and input routing against SDL3 (`user32`/`dinput8` façades; SDL is a backend only).
- [ ] Installed `Data` discovery; game INIs read through `GetPrivateProfile*`.
- Witness: reaches the main menu and survives input without a device.

## 3. Load a cell — blocked by 2

- [ ] Readers driven by the engine's own load path (already-portable code, now with working file IO).
- [ ] Form construction and placement; measure where pointer-size assumptions break at run time.
- Witness: a named cell loads and its references appear where the record says.

## 4. Real renderer — blocked by 3

- [ ] DXVK Native as the `d3d9` backend (fixed-function, state blocks, SM1-3, caps, `Reset`).
- [ ] Present through a real swap chain; frame pacing from the engine's own timers.
- Witness: one cell's static geometry on screen with the engine's shader files.

## 5. Audio and video — independent after 1

- [ ] `dsound` façade over PipeWire/ALSA; `libvorbisfile`/`mmio` shims; Bink via FFmpeg.
- Witness: a music track and a movie play, and audio survives a cell change.

## 6. x64 — after 4

- [ ] Same layer, widened: `wchar_t` rule unchanged, x87 only where the reference relies on it.
- [ ] Pointer-size asm audit, `ptr >> 24` removal, `sizeof(T)` sweep (the 4 GiB ceiling).
- Witness: the step-4 cell runs on x64, and `--check-virtual-pages`-style allocation above 4 GiB holds.

## Byte-match verification status

The 2008 MSVC toolchain is installed at `/home/jaidaken/msvc9root/` (cl.exe 15.00.30729.01, Wine prefix at
`/home/jaidaken/msvc/wineprefix/`). `tools/build_and_match.py` can run, but the retail image at
`~/.nvz-oracle/game/FalloutNV.exe` is the GOG-patched build (modified entry point `0x014092ee`), not the plain
Steam 1.4.0.525 that the check probes. The check needs a Steam copy's exe.

## Rules

- Win32 encodings, not POSIX idioms. Everything the engine can observe keeps Win32 behaviour.
- The reference tree is never edited: `linux/gen.sh` builds a rewritten copy under `linux/out/gen/`.
- Rewrites are text-level and must converge (re-run to `0`).
- No step is closed on compile success alone.
