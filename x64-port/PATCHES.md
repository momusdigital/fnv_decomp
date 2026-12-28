# Structural patches: opt-in engine replacements

`DEFECTS.md` lists what is wrong with the reference. This document is the plan for attacking those defects with
wholesale replacements instead of settings, and the rules that keep the replacements from dissolving the port's
method.

A **patch** is a compile-time substitution of one subsystem behind a seam. It is off by default. On is a build flag and
nothing else: no runtime switch, no second executable, no fork of `src/` — the reference tree stays byte-identical and
stays the oracle (`METHODS.md`).

## Tiers

| Tier | Meaning | Interop promise |
| --- | --- | --- |
| **A** | Replaces an implementation; no plugin, save or wire-format change | output must match the reference on the differential corpora, except the rows in §*Divergence ledger* |
| **B** | Changes stored data (save container, in-memory handle, order source) | v1 read/write stays; the divergent side needs a converter and an interop boundary |
| **C** | Changes numbers on purpose (physics) | pinned by tolerance tests, not equality; ragdoll, footstep and contact results legitimately differ |

A patch that cannot state its tier is not ready. A tier A patch that needs a divergence row is really a C.

## Framework

- **One switch.** `FNV64_PATCHES=ON|OFF`, default `OFF`. `OFF` ignores the selection file and reproduces the
  reference build.
- **Selection.** `patches.cfg` beside `CMakeLists.txt`: one patch id per line, `#` comments, everything off as
  shipped. `-DFNV64_PATCHES_FILE=<path>` points at another file, for a variant build or a test. Editing the file
  reconfigures the build.
- **Validation.** Unknown ids are a `FATAL_ERROR` with the known list, so a typo cannot silently ship a missing
  patch. The `PHYSICS_*` pair is the one conflict rule, enforced the same way.
- **Config header.** `src/patch_config.h.in` → generated header with `#cmakedefine`; public headers never include it,
  so a patched TU is the only thing that sees the switch.
- **Report.** `fnv64_x64 --patches` and the startup summary list the enabled set with its tier
  (`src/patch_report.h`, `tests/test_patch_config.cpp` hold the table to the contract).
- **Seam rule.** A patch owns an interface header plus `<name>_ref.*` and `<name>_patch.*`. The patch TU is added to
  the library only when the flag is on, so a disabled build links the reference code and nothing else. Two patches
  never edit each other's seam.
- **No NVSE.** A patch replaces the fix, never calls one: no plugin, no script extender, no 32-bit DLL. The ecosystem
  is 32-bit and absent by construction (`DEFECTS.md` §9).
- **One patch per PR.** A PR carries the seam, both implementations, the accept evidence, the tier, the telemetry
  counter and the doc row. Porting work and patching work are separate PRs even when they touch the same file.
- **Telemetry.** Each patch increments a counter and reports calls/fallbacks. A patch with a silent fallback path is a
  patch with a hidden divergence.

### Gates a patch must pass to merge

1. Both implementations build with warnings-as-errors (`warnings-as-errors.md`).
2. The reference path is unchanged in output with the flag off: `pnpm cicheck:code` and the unit suite run on an
   all-off build.
3. An inversion test, or a divergence row with the test that pins it. Inversion means: same input through both paths,
   differences listed, none unexplained.
4. Any new failure mode is a named diagnostic, never a silent degrade.
5. Tier and interop consequence written here before the code.

## Matrix

| Patch | Tier | Replaces | Needs | Conflicts | Lands after |
| --- | --- | --- | --- | --- | --- |
| `MEMORY` | A | `MemoryManager`, `AbstractHeap`, 37 pools, scrap heaps | — | — | WP2 |
| `CLOCK` | A | `GetTickCount` loop timing | WP3 frame driver | — | WP3 |
| `JOBS` | A | main-thread cell/asset/scene work, `CRITICAL_SECTION` | WP2 | — | WP2, WP5 |
| `AUDIO` | A | DirectSound, DirectShow graph, libvorbis, 2048-byte cache | — | — | WP7 server, WP8 gap |
| `RENDERER` | A | D3D9 device, default-pool textures, `iPresentInterval` | `JOBS` | — | WP6 |
| `VFS` | A | path walk and archive probing | — | — | WP9 |
| `CRASH_GUARD` | A | terminate-on-fault | Windows SEH, `logs/crashes` | — | WP10 |
| `SAVE_V2` | B | save container and writer | WP9 save reader/writer | — | WP9 |
| `FORMID_WIDE` | B | in-memory handle and registry key | `SAVE_V2` to persist | — | WP4, WP9 |
| `LOAD_MANIFEST` | B | timestamp load order | `FORMID_WIDE` | — | WP9 |
| `PHYSICS_JOLT` | C | Havok 7.1 step, shapes, character proxy | bhk shim | `PHYSICS_NATIVE` | before cell work |
| `PHYSICS_NATIVE` | C | the step loop, keeping Havok's solver | x64 port of the assembly | `PHYSICS_JOLT` | before cell work |

## P1 `MEMORY` — allocator

**Defect**: `DEFECTS.md` §1. Fixed 200 MB/85 MB heap, 28-bit payload, `ptr >> 24` pool map, 512 MB page-file abort,
`ProcessMemoryProblem` and exit on exhaustion.

**Seam**: `src/allocator.hpp` — `allocate`, `reallocate`, `deallocate`, `usable_size`, `stats`, `budget`. The engine
entry `MemoryManager::Allocate` becomes a thin forwarder, so every existing caller keeps its shape.

**Design**: a thread-caching slab allocator (mimalloc, vendored, same terms as `third_party/zlib`) behind the seam.
Thread-local heaps are what the engine wanted TLS context ints to be; the 37 fixed pools survive only as a flag-off
comparison. Large requests take 2 MB pages through `VirtualAlloc2`. The exhaustion ladder is replaced by a budget:
soft limit (default 1.5 GiB commit), purge callbacks, hard limit, and **no process exit** — the failing caller gets
null and a named diagnostic.

**Accept**: the `heap_arena`/`fixed_pool` corpora replayed through the patched path with identical allocation success;
a forced-budget test that reaches the purge order and survives; a fragmentation test (many 12/20/60-byte live blocks,
then large requests) where the reference path fails and the patched one does not.

**Risk**: allocator bugs are diffuse. Mitigation: keep the reference path one flag away and run both in the same
process under `FNV64_BUILD_DIFFERENTIAL`.

## P2 `CLOCK` — time source

**Defect**: §4. 15.6 ms `GetTickCount` granularity feeding a fixed step with no accumulator.

**Seam**: `src/frame_clock.hpp` — `now_seconds`, `begin_frame`, `step_count`, `alpha` (render interpolation factor).

**Design**: `QueryPerformanceCounter` with a calibrated epoch; per-frame delta clamped to 166.67 ms; accumulator with
a maximum of 3 steps of 1/60 s; leftover carries into `alpha`. Frame limiting is a separate waitable-timer pacer so the
sleep does not pollute the delta. Physics gets `step_count`, rendering gets `alpha`, UI gets unscaled wall time.

**Accept**: a synthetic clock driver sweeping 8 ms, 16.6 ms, 33 ms, 100 ms and 500 ms deltas, asserting step counts
(0/1/2/3/3) and that `alpha` stays in `[0,1)`; a 240 Hz run where gameplay speed matches wall time; the reference path
differing deterministically on the same inputs (that difference is the point).

**Risk**: an accumulator changes ragdoll and footstep phase versus retail even with no other patch. That is a C-like
divergence inside an A patch; the ledger row covers it.

## P3 `JOBS` — threading

**Defect**: §5. One loop thread, spin locks, `Interlocked*` across 285 units, cell loads on the frame thread.

**Seam**: `src/job_system.hpp` — `submit`, `parallel_for`, `wait`, `yield_to`, plus the engine's lock wrappers mapped
onto `SRWLOCK`/`CONDITION_VARIABLE` in `src/locks.hpp`.

**Design**: fixed worker pool sized to physical cores minus one, work-stealing deques, continuations instead of nested
waits, a main-thread affinity for anything touching the scene graph, and a render command list per worker. Cell
streaming, FaceGen, texture decode and NIF parse move off the frame thread. The AI thread set from `AI.md` is
expressed as long-running jobs so ordering stays the same. `iNumHWThreads` keeps working by capping the pool.

**Accept**: the existing scene/tick corpora under 1 and 8 workers with identical logical results; a determinism test
that a fixed seed produces the same spawn and AI order at both worker counts; a stall test where a sync point on the
main thread cannot deadlock a continuation.

**Risk**: the engine's invariants are implicit. Anything that touches `TESObjectCELL` containment stays main-thread
until a test proves otherwise.

## P4 `AUDIO` — device and mixer

**Defect**: §6. DirectSound, a DirectShow graph for music, 2048-byte cache, single-threaded mixing, codec dependence.

**Seam**: `src/audio_device.hpp` — `open`, `submit`, `set_listener`, `position`, `close`.

**Design**: WASAPI shared mode with an event-driven ring buffer, a real mixer thread, 48 kHz float internally, and
decode (Ogg, MP3, WAV) on its own worker into a decoded cache. Device loss is a reopen, not a crash. `iAudioCacheSize`
maps to the ring size; `bMultiThreadAudio` stops mattering.

**Accept**: an offline mix dump compared against the reference for a fixed sound bank, tolerance ±1 LSB; a device-loss
reopen test; a 30-minute soak with stable mapping and no drift.

**Risk**: sample-exact output on a different clock needs the resampler to be right; the corpus pins it before any
integration.

## P5 `RENDERER` — device

**Defect**: §7. D3D9, default-pool mirroring, exclusive fullscreen, late-bound device.

**Seam**: `src/rhi.hpp` — device, swap chain, buffers, textures, pipelines, command lists. `RENDERER.md` already
separates the replaceable pass from the entangled one; the seam is drawn there.

**Design**: D3D11 with flip-model swap chain and a persistent upload ring, explicit texture residency so the
system-RAM mirror disappears. SM5 shader translation sits next to the existing HLSL path. D3D12 stays a later variant
behind the same RHI; this document does not pretend it is free.

**Accept**: the reference-vs-patch frame comparison for the existing scenes at a fixed camera (image diff with a
per-pixel tolerance), plus a residency test that VRAM+RAM stays under budget with 4K textures.

**Risk**: this is the largest new-code surface. Sequence it after `JOBS` so uploads are not written twice.

## P6 `VFS` — archive and path index

**Defect**: §8. Path probing per lookup, case sensitivity, linear BSA scan.

**Seam**: `src/vfs.hpp` already exists — the patch replaces its backend, not its interface.

**Design**: build one case-folded index of every loose root and archive at configure time; resolve by hash with a
sorted directory table; archives memory-mapped and read through overlapped IO; `SArchiveList` ordering preserved
semantically.

**Accept**: the VFS corpus with an all-lowercase mirror of every asset (the Proton failure) resolving identically;
lookup cost asserted under a fixed budget for 10k misses.

**Risk**: low. Wrong precedence is the failure to test for, which the corpus already covers.

## P7 `CRASH_GUARD` — fault containment

**Defect**: §2, §8. Nothing survives an exception; the process dies and the session is lost.

**Seam**: `src/fault_guard.hpp` — `guard(callable, handler)`, plus a per-frame snapshot hook.

**Design**: vectored exception handler around frame work; on a fault, dump registers, the current cell and the FormID
stack, write a minidump, then either re-raise (default) or unwind to the frame boundary and keep the session with the
frame's subsystem disabled. Deterministic faults (the reference's "CTD at the same cell") become recoverable.

**Accept**: the planted-fault corpus (`METHODS.md`) unwinds to the boundary and reports the subsystem instead of
terminating; with `FNV64_STRICT_FAULTS=1` the old terminate path is restored and asserted.

**Risk**: continuing after corruption is worse than dying if state is half-applied. The handler therefore refuses to
continue after a fault inside save loading.

## P8 `SAVE_V2` — container

**Defect**: §2. Unbounded diff, no compaction, no integrity check, load time linear in history.

**Seam**: `src/save_container.hpp` — `read_section`, `write_section`, `enumerate`. `saveload` keeps its two-pass
semantics above it.

**Design**: header with format version and CRC32C per section; LZ4 sections; categories split (globals, per-cell
reference deltas, quest/script state, player history), so the loader can defer or discard sections the running slice
does not need; atomic write via temp file + rename + a `.bak` rotation; `ActorCause` and moved-reference history
capped with an explicit eviction order. v1 reader stays, and autodetection is by magic.

**Accept**: byte-exact round trip of v1 saves through read→write v2→read; a 16 MB synthetic v1 save loading under a
stated time budget with the deferred sections; CRC corruption detected at the right offset; kill-during-write leaves a
loadable file.

**Divergence**: v2 is not loadable by the retail executable. Ledger row, and a converter direction (v1 → v2 only).

## P9 `FORMID_WIDE` — handle

**Defect**: §3. One-byte compile index, `0xFF` dynamic, FormID reused as a pointer key.

**Seam**: `src/form_handle.hpp` — 64-bit handle, `handle_of(formid)`, `formid_of(handle)`; `FormStore` keys on handles.

**Design**: 32-bit slot + 32-bit generation, generation checked on every dereference, plugin index widened to 16 bits
in memory. The wire FormID stays 32-bit until `SAVE_V2` writes the stable plugin GUID + local FormID; a v1 save's
`0xFF` dynamic refs expand into the same handle space.

**Accept**: stale-handle test (delete, reap, dereference → named failure, never a wild pointer); 300-plugin order
resolving without a wrap; v1 saves with dynamic refs still loading.

**Risk**: every caller that assumed 32 bits. The seam keeps `FormId` typedefs compiling, which is exactly how a silent
truncation hides — the accept test must include a 64-bit-only assertion.

## P10 `LOAD_MANIFEST` — order source

**Defect**: §3. Timestamps, index-embedding, silent reorder on touch.

**Seam**: `src/load_order_source.hpp` — `load`, `save`, `validate`.

**Design**: `loadorder.json` with plugin path, size, xxh3 hash and a monotonic `ordinal`; validation refuses a changed
hash without `--accept-changes`, so a swapped plugin cannot silently renumber references. Timestamps are still read for
import.

**Accept**: reordering detection (touch a file, run, expect a warning); a manifest round trip is stable under file
system restores; a hash-mismatched plugin is refused.

## P11 `PHYSICS_JOLT` / `PHYSICS_NATIVE` — step loop

**Defect**: §4. Havok 7.1 cannot build as x64 (107 `__asm` lines), and its 32-bit shape/transform layout is load-bearing
for the character proxy.

**Seam**: `src/physics_world.hpp` — `create`, `add_body`, `step`, `query`, `raycast`; `bhkWorld` forwards.

**JOLT design**: bodies, shapes and constraints map onto Jolt's job-friendly model; the character proxy becomes a
kinematic controller; the ragdoll controller maps limb constraints. **NATIVE design**: port the assembly and keep
Havok's solver, for parity first and speed second.

**Accept** (Jolt): the ragdoll and footstep corpora within a tolerance envelope, and a 500-body contact scene at the
fixed step budget. **Accept** (native): byte-identical transforms to the reference on the same corpus.

**Risk**: the C path is where "the game feels wrong" comes from, and tolerance tests hide it. Record the envelope
before choosing.

## Divergence ledger

Rows are added with the patch, never after. Empty until P1 lands.

| Patch | Output | Why it differs | Pinned by |
| --- | --- | --- | --- |

## What is deliberately not a patch

- The **x86 reference tree**. Patches live in `x64-port` only.
- **Wire formats** required for interop: plugin binary layout, NIF, BSA, `.fos` v1. v2 is additive, never a rewrite.
- The **script bytecode** and the **type table**. Changing either is a different project.

## Cost and order

Tier A is cheap individually and compounding together: `MEMORY`, `CLOCK`, `JOBS` and `RENDERER` rewrite the same frame
path, so they land in that order and each keeps the previous one's tests green. Tier B waits for the save reader and
writer to stop moving. Tier C is decided before cell work, per `FEASIBILITY.md`'s de-risking order, because the
character controller sits on it.

Nothing here is estimated in days. The repository's own estimate rules apply: the package is done when the accept test
passes, not when the code exists.
