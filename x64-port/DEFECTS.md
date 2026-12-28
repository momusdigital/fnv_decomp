# Historical defects, and what each one sets for the port

Fallout: New Vegas has fifteen years of public defect history. The useful part of that history is not the list of
crashes; it is which ones are **structural** (a field width, a pointer, a clock source) and which are only the
engine's age (a codec, a driver assumption, a packaging step). A structural defect that the port reproduces by
translation is a defect the port inherits.

Each entry below gives the mechanism, the community workaround, and whether `x64-port` fixes it, carries it, or still
has to decide. Addresses are retail (`build/units.json`). Nothing here is reconstructed code; these are findings
about the reference.

## 1. Address space

`FalloutNV.exe` is 32-bit and the Steam image is not large-address-aware (the GOG image ships already flagged, §10), so
the user address space is 2 GB, of which the allocator already commits 85 MB for the main heap at startup
(`ALLOCATOR.md`) plus up to 512 MB of cached 8 MB scrap reservations. The community "4GB patch" sets the LAA bit for
~3.5 GB usable; above it the game raises "Out of Memory" and exits, because `MemoryManager::Allocate` runs
`ProcessMemoryProblem` (`0x00866a90`) — purge caches, free
scrap, collect, clear cells, free pool pages, pause IO — and then either `malloc`s or terminates the process.

Two consequences the documentation rarely separates:

- **The purge ladder is visible.** Players report multi-second hitches immediately before an OOM CTD; that is this
  chain, not a driver stall.
- **Texture memory is address space too.** D3D9 default-pool semantics keep a system-RAM mirror of every texture, so
  retexture packs consume user address space and not only VRAM. The community fix is NVTF's
  `bUseDefaultPoolForTextures=1`, which disables the mirror.

Sub-ceilings inside the allocator are narrower than the address space and independently fatal:

| Limit | Evidence |
| --- | --- |
| Block payload is 28 bits | `heap_arena` regression case exists only because the reference could not take a larger block (`ALLOCATOR.md`) |
| Pool lookup is `ptr >> 24` over 256 slots | `MemoryManager::Size`, `MemoryPool::RegisterInPools`; unusable above 4 GiB with 32-bit pointers (`ALLOCATOR.md`) |
| Startup aborts under a 512 MB page file | `ALLOCATOR.md` |
| Heap is a fixed 200 MB reserve / 85 MB commit | `SpecifyMemoryLayout` (`0x00866e00`) |

**Created at.** Four places, none of them a bug by itself:

- `MemoryManager::SpecifyMemoryLayout` (`0x00866e00`) fixes the main heap at a 200 MB reserve and 85 MB commit, the
  second heap at 64 MB/2 MB, and the three 1.5 MB zero-overhead heaps (`ALLOCATOR.md`).
- `MemoryManager::Allocate` (`0x00aa3e40`) rounds the request and walks pool → TLS heap → main heap → `malloc` with no
  growth path; a full heap is a routing decision, not a resize.
- `MemoryManager::ProcessMemoryProblem` (`0x00866a90`) is the ladder: purge FaceGen, clear the oldest buffered cell,
  `TES_ClearAllCells`, both garbage collectors, free pool pages, then allow the `malloc` and `BSSleep(1)` the IO threads
  for up to 15,000 passes.
- `MemoryManager::MemoryManager` (`0x00aa3880`, `src/staging/blk_00aa0000_od_ob1_variant.cpp:2529`) exits when
  `GlobalMemoryStatusEx` reports `ullAvailPageFile < 0x20000000`.

**Why that is the defect.** Every reserve is a constant taken out of a 2 GB space that is decided by 32-bit `size_t`,
and the recovery path is the *purge*, so the system's response to pressure is to destroy caches it will immediately
rebuild. The 512 MB page-file exit turns a Windows configuration into a startup crash. The LAA bit is the fifth place
and lives only in the PE header (Characteristics `0x0020`, absent), so there is no code to read.

**Port:** fixed. 64-bit pointers, a page-commit arena, and `PooledAllocator` remove all four. The main heap is still
*configured* with the retail numbers, so the port must decide whether to keep them or scale them (see §13).

## 2. Save format

The save is a diff against the ESM plus DLC: every reference the player moves or mutates is stored, keyed by FormID,
and the loader replays all of it (`SAVELOAD.md`, two-pass change-form load). There is no compaction and no
defragmentation. Load time grows with the diff, not with the save's nominal objects.

Joshua Sawyer, 2011, on the same mechanism on PS3: "an engine-level issue with how the save game data is stored off as
bit flag differences… we've seen save games pushing 19 megs"; above roughly 5 MB the PS3 build becomes a slideshow.
The PC format is identical, and 16 MB saves with 5-10 minute loads are reported at ~70 hours.

Known growth sources, all unpatched in the reference:

- `Disable` does not drop a reference; only `MarkForDelete` removes one, and only for temporary refs.
- `PlaceAtMe`/`PlaceLeveledActorAtMe` leave temporary refs that survive cell unload; "waves of enemies" mods blow up
  save size and memory together.
- `ActorCause` retains the full detonator-actor list per projectile and never trims the player's, so shooting alone
  grows saves 10-30% (fixed retroactively by save cleaners, e.g. Nexus 80666/80833).
- Quicksave and autosave snapshot live memory possibly mid-script, so they can bake partial state; the reference
  records a corrupted save as an endless loading wheel.

**Created at.** `TESForm::NotifySaveLoadGameOfFormChange` (`0x00484490`,
`src/fallout_shared/tesform.cpp:100`) runs `UpdateFormChangeFlags` and `TESSaveLoadGame::HasFormChanges` (declaration
only, `tessaveloadgame_decls.h:21`) for every mutated form, and `BGSSaveLoadGame::RemoveChanges` removes it only when
the form is deleted. The change list is therefore presence-based: once a reference is recorded, the only way it leaves
the save is an explicit delete. `ActorCause::SaveGame` (`0x0066e590` file, `src/bscore/bssimplelist.cpp`) serialises a
`BSSimpleList<ActorCause*>` where an entry exists per *detector* of a projectile, count-prefixed and never aged out.

**Why that is the defect.** Two unbounded collections — changed forms and detection causes — with no eviction policy
and no per-section budget. The loader then replays both (`SAVELOAD.md`), so cost moves from the writer to every
subsequent load, and the file only grows.

**Port:** carried unless the format is versioned. `SAVEWRITE.md` targets byte-exact writes, which is also byte-exact
inheritance of the growth model. Any compaction is a format change, not a port.

## 3. FormID and plugin width

`iFormID` is 32-bit and its high byte is the owning master's compile index (`FORMS.md`), with `0xFF` reserved for
dynamic references. That single byte is the plugin cap: 254 usable slots before it, and the count includes the base
game and all DLC, so the practical community limit lands near 135-140. The engine also assigns a compile index to every plugin it finds in
`Data`, enabled or not, so dead plugins consume the cap and produce "Missing Master" before they appear in any list.
Archives consume the same slots, so the failing count is plugins **plus** their BSAs, and a mod that ships one BSA is
two entries. There is no light-plugin equivalent: FNV never got the `.esl` flag, so nothing shrinks a slot to a
sub-range and the only escapes are merging or an engine patch (Mod Limit Fix, Nexus 68714, which is itself a 32-bit
NVSE plugin).

Missing master aborts at the menu with no message naming the file. Load order is file **timestamp** order, so there is
no text order to read and editing a timestamp silently reorders. Because the stored FormID embeds the load index,
merging active plugins mid-playthrough renumbers refs: placed items vanish and quests reset.

**Created at.** `TESDataHandler::CompileFiles` (`0x00463070`, `src/fallout_shared/tesdatahandler.cpp:3186-3193`):

```cpp
compiledFiles[uiCompiledCount] = pfile;      // TESFile* compiledFiles[255]
pfile->SetCompileIndex(uiCompiledCount++);   // m_ucCompileIndex, one byte at TESFile+0x40C
if (uiCompiledCount >= 0xff)
    ... PrintDebugMessage("Too many selected files to compile!");
```

The store happens *before* the check, the array is 255 entries and `uiCompiledCount` is `unsigned int`, so the 256th
plugin writes `compiledFiles[255]` — one past the end, into the `b618` flag that follows — and its compile index is
`0xFF`, the value §3 has already reserved for dynamic references. The warning prints once, after the damage.

Runtime IDs come from `TESDataHandler::GetNextID` (`0x00469800`) over a 24-bit counter that `IncrementID`
(`0x004697a0`) wraps from `0x7fffff` back to `0x800`, and the loader re-forms the `0xFF` dynamic prefix from a 3-byte ID at
`BGSNumericIDIndex::GetNumericID` (`0x00853500`, `bgsloadgamebuffer.cpp:391-393`).

**Why that is the defect.** The plugin limit is a *field width*, not a policy: the index is one byte, the `0xFF` value
is spoken for, and the only diagnosis is one debug line. All three sites (compile index, ID counter, save decode) have
to be widened together, which is why a partial fix is worse than none.

**Port:** carried — `FORMS.md` keeps `iFormID` 32-bit, and the save's `1..0x7ff` reserved range is part of the format.
Widening the compile index is the obvious fix and the obvious compatibility break; it needs a decision, not a
translation.

## 4. Frame timing

`GetTickCount` (15.6 ms granularity, an XP-era call) is the clock the community had to replace; the reconstructed
audio manager still calls it directly, and NVTF substitutes `QueryPerformanceCounter` and scales the delta. On fast
CPUs the quantisation itself is the microstutter, and the bug gets *worse* with better hardware. The counter is also
32-bit milliseconds, so it wraps after 49.7 days; delayed work is stamped `GetTickCount() + delay` (for example
`BSAudioManager_PlayAfter`, `0x00adb4e0`) and is only wrap-safe where the comparison is a difference.

The physics step is a fixed 1/60 s advance, clamped at 166.67 ms, with at most three substeps per frame
(`PHYSICS.md`, `bhkWorld::StepSimulation` `0x00c6ae70`). Above 60 fps the delta is shorter than the fixed step but
the world still advances one step per frame, so gameplay runs fast: ragdolls launch, turrets vibrate, lockpick and
hacking run speedy, "spider hands" stretch the fingers, and footstep audio desyncs. Below 60 fps the substep budget
catches up until the clamp. `iFPSClamp` pins everything, input included, to the same rate.

**Created at.** `BSAudioManager::PlayAfter` (`0x00adb4e0`, `src/bsaudio/bsaudiomanager_ob1_variant.cpp:2138`) stamps
delayed work as `AddDelayB4E0(delay)` → `GetTickCount() + delay`, and `bhkWorld::StepSimulation` (`0x00c6ae70`) takes
the frame delta from `DAT_011afe68`, clamps at 166.67 ms and steps at most three times (`PHYSICS.md`). The 1/60 s
constant is `hkpWorld_rtm_variant.cpp`'s clamp and the step loop's fixed delta, not a setting.

**Why that is the defect.** A 15.6 ms-resolution clock is the *only* time base, so the delta is quantised; the fixed
step is consumed once per frame with no accumulator, so a shorter frame advances the same step and time dilates. The
32-bit millisecond counter also wraps at 49.7 days and the stamp is arithmetic on the raw counter.

**Port:** fixed only if the frame driver replaces `GetTickCount` and derives time from `QueryPerformanceCounter` with
an accumulator; the physics step itself stays 1/60 s and must keep the clamp and substep cap. NVTF is the precedent:
it substitutes the clock and scales the delta rather than touching Havok.

## 5. Threading

One main loop thread does cell load, AI dispatch, scene update and render submission. `bUseThreadedAI` and the
`bUseThreaded*` switches offload narrow work (AI package assignment, blood, morpher, trees, background loads); Havok's
job queue is the only real parallelism. `iNumHWThreads` is not a core count and values above 2-3 are ignored; above 2
the threaded-AI path can trip a race, so the stable recipe is `bUseThreadedAI=1` + `iNumHWThreads=2`. Threading
breadth is engine-wide rather than local: 285 units reference `InterlockedDecrement` and 161 call `TlsGetValue`
(`PLATFORM.md`).

**Created at.** `iNumHWThreads` is registered by a `TES.obj` initializer (`global_object_initializers.cpp:330`) and
`bUseThreadedAI` by one in `AITaskManager.obj` (`:11803`); the AI workers are created from the first, and
`AbstractHeap` embeds an x86 `CRITICAL_SECTION` at `+0x20d8` that every heap operation locks.

**Why that is the defect.** The thread count is read once as a cap with no relation to the actual concurrency of the
code, and the AI work that *is* threaded shares state through plain critical sections and spin locks (`AI.md`: three
threads, one recursive spin lock, detection split across two). More workers means more contention against a main loop
that is not designed to be preempted, which is why the community number is two rather than the core count.

**Port:** the thread set is carried by translation. `AI.md` records three AI threads, a `RecursiveSpinLock`, and
detection split across two threads; the port cannot collapse them without changing observable AI timing.

## 6. Audio

DirectSound with a 2048-byte default cache, music through a DirectShow graph, voice and effects through Ogg
`libvorbisfile` and `mmio` WAV. Reported failure modes: crackle and stutter on radio and menus, worse after ~30
minutes, worse again on Bluetooth and onboard codecs; freeze-plus-continuing-music when the render thread stalls.
The community recipe is a larger `iAudioCacheSize` (4096-16384), `bMultiThreadAudio=1`, replaced Ogg DLLs, and a USB
DAC — which trade against each other and crash some setups.

**Created at.** `iAudioCacheSize` (registered from `BSAudioManager.obj`, `setting_eh_initializers.cpp:127`) sizes the
ring the mixer fills, and `bMultiThreadAudio` (`BSAudio.obj`, `:79`) selects whether mixing runs off the game thread.
The device comes from `DirectSoundCreate8`, one ordinal (`PLATFORM.md`), and music through a separate DirectShow graph.

**Why that is the defect.** A 2048-byte default cache is smaller than a single radio frame, so the mixer drains between
game-thread ticks and the hardware repeats the tail — the crackle. The single-threaded path means any hitch is audible,
and the codec lives in the OS graph rather than in the engine, so behaviour changes with the Windows media stack.

**Port:** the interfaces are `dsound.dll` ordinal 11 and `libvorbisfile.dll` (`PLATFORM.md`). Replacing the stack with
WASAPI or SDL is available; the cache size and the size of the DirectShow graph are behaviours, not just imports.

## 7. Renderer

D3D9, shader model 3. `InitD3D9CreateFunctions` (`0x00e69410`) resolves `Direct3DCreate9Ex` before falling back to
`Direct3DCreate9`, so the Ex path is the one to satisfy first, but nothing else in the device creation assumes it.
Two facts matter more than the API version: the device is created late through `LoadLibraryA`/`GetProcAddress`
(`PLATFORM.md`), with only `D3DPERF_SetOptions` in the import table, and textures follow default-pool mirroring (§1).
Around that the era's assumptions persist: exclusive fullscreen, alt-tab fragility, DPI scaling, a per-process D3D9
allocation ceiling, and a `d3d9.dll` proxy culture (ENB and shader fixes) in which two proxies cancel each other.

**Created at.** `NiDX9SourceTextureData::CreateTexture` (`0x00e68010`, `src/staging/blk_00e60000_o2.cpp:10347`):

```cpp
DAT_0126f0d0 ? D3DPOOL_DEFAULT : D3DPOOL_MANAGED
```

`DAT_0126f0d0` is set once when `InitD3D9CreateFunctions` (`0x00e69410`) finds `Direct3DCreate9Ex`. The same ternary
appears again at `0x00e80000:12863` and in `niconsolepersistentsrctexturerendererdata.cpp:5591`.

**Why that is the defect.** Under Ex the images go to `D3DPOOL_DEFAULT`, which cannot be locked and is therefore
mirrored by the runtime into system memory to stay restorable — the address-space cost in §1. `InitD3D9CreateFunctions`
resolves both entry points at run time and nothing checks a capability set, so the pool decision is one boolean with no
accounting of what it costs.

**Port:** late binding means the device can be replaced without touching the import table (`PLATFORM.md`,
`RENDERER.md`). Flip-model presentation, the default-pool mirror and `iPresentInterval` are the three decisions;
NVTF's windowed flip-model hack is the community answer to the first.

## 8. Content and archive defects

- **Archive invalidation.** Loose files win over BSA contents only when `bInvalidateOlderFiles`/`SArchiveList` say
  so. Running the vanilla launcher rewrites `Fallout.ini` from `Fallout_default.ini` and drops the edit unless the
  files are read-only; two invalidation methods at once cancel each other. Missing mesh renders a red exclamation
  diamond, missing texture a solid colour — the most common misdiagnosed "load order" crash.
- **Broken `bhk` collision and modded navmesh** are the location-locked CTD class: the cell loads, the reference
  resolves, and the physics world fails after.
- **Reference overflow.** Cells carrying very many references are the documented cause of load stalls and CTDs;
  the grid is 5x5 (`uGridsToLoad=5`) and raising it loads more cells than a save was built with, which breaks saves
  when lowered again.
- **Install path.** Installing under `Program Files` gets UAC to silently block the LAA flag, the patcher and INI
  writes; `GetIsLAA` returning 1 instead of 2 is the tell.
- **`SArchiveList` is one INI string.** Every archive is concatenated into it, so a large load order overflows the
  line and archives silently stop loading; the entry is also rewritten by the launcher (first bullet above).
- **Archive size and hashing.** A BSA is read by directory-bucket offset, so an archive pushed past the 2 GB signed
  offset boundary resolves entries wrongly rather than failing; folder/file hashes are 32-bit and the engine takes the
  first hit, so a collision is a wrong asset, not an error.

Two of those bullets have a single constant behind them: `uGridsToLoad` is registered by a `GridCell.obj` initializer
with the literal `5` (`global_object_initializers.cpp:1219`, `0x00f3f410`), and the grid arithmetic that consumes it
halves the value and shifts by 12 (`mapmenu.cpp:3728-3730`), so the load radius is a compile-time diamond, not a
setting the save records.

**Created at.** `Archive::GetFileEntryForFile` (`0x00afa6e0`, `src/bssystem/archive.cpp:398-405`) walks
hash → directory index → file index and returns `pDirectories[index1].m_pFiles + index2 * 16` — pointer arithmetic on a
16-byte entry, signed at both ends. `Archive::FindNewerAndInvalidate` / `ClearMatchedEntries`
(`0x00afad00`, `archive.cpp:3476-3490`) allocate and rebuild the full invalidation path list, and each entry is
matched by walking the hash list. `uiSize` carries the compressed bit in bit 31 (`archive.cpp:919` masks with
`0x7fffffff`). `ArchiveManager::SetInvalidation` (`0x00af4490`)
copies the invalidation file path with `_strlen` + allocate.

**Why that is the defect.** Directory and file lookup are hash *hits* with a 32-bit hash and no collision check, so a
collision resolves to the first match and the wrong asset loads silently; the entry addressing is signed 32-bit
arithmetic over one buffer, so an archive past 2 GB walks off. Invalidation is a full path list rebuilt and linearly
matched, so its cost scales with the number of loose overrides — which is why it is toggled rather than live.

**Port:** content defects are carried with the data; `WORLD.md`, `PHYSICS.md` and `ALLOCATOR.md` are where the
guards live. `uGridsToLoad` is a constant to decide, not to translate.

## 9. The workaround ecosystem does not survive the port

Every fix in §11 that is a native plugin is a 32-bit DLL loaded by a 32-bit NVSE. FEASIBILITY.md already records
"32-bit native plugins" as the one genuinely impossible item. The consequence is not just "mods need x64 builds": the
port inherits **all** of §1-§8 at once, because nothing in the live ecosystem can be loaded to mask any of it.

**Created at.** Nothing in the tree: the loaders are `nvse_loader.exe` and the Steam shim, both i386 PE, and they hand
`LoadLibraryA` a list of i386 DLLs. There is no build of any of them for x64, and the engine's own hook surface is
reached through those DLLs rather than through any interface the port can call.

For the port this is a design input, not a footnote. A patch has to replace the fix, not depend on it — no patch may
assume NVSE, JIP LN, NVAC, NVTF or Mod Limit Fix. It is also why the defect list and the patch list are the same
length.

## 10. Platform and packaging

**Created at.** None of this is code in the tree. The LAA bit is a PE header flag; the Steam DRM handshake is
`nvse_steam_loader.dll` handing the process off; the GOG patched build differs only in that header; the Proton failures
are the host's case-sensitive filesystem and the DXVK NVIDIA spoof met by `GetFileAttributesA`/`CreateFileA` paths that
were written for NTFS. That is exactly why they cannot be fixed by translating anything: there is no function to port.

## 10. Platform and packaging

| Surface | Observed failure | Consequence for the port |
| --- | --- | --- |
| Steam build | DRM handshake through `nvse_steam_loader.dll`; skipping Steam yields "Application load error 5:0000065434" | the port needs its own answer for NVSE-equivalent plugin loading under Steam |
| GOG build | ships already LAA-patched; running the 4GB patcher breaks it | the LAA decision cannot be read from the build |
| Proton/Linux | case-sensitive paths: `Data/Sound/songs` vs `data/sound/songs` in `falloutnv_error.log`; MO2 on Wine 8 breaks LOOT; DXVK hides the NVIDIA GPU for this exe and the game fails to start (`d3d9.hideNvidiaGpu = False`) | the root `linux/` build path has to normalise case and pin a DXVK config |
| Xbox 360 | 512 MB unified pool, roughly two thirds of the PC texture data (1.27 GB against 2.0 GB), screen tearing | not a target, but the low-memory budget is the only field data for heap tuning |
| PS3 | 256 MB/256 MB split pool, 4.5 GB mandatory install, 10 fps, save-size collapse, 8-10 freezes per review | source of the best-documented save-bloat measurements (§2) |

## 11. The fix inventory, and what each one hides

Every community fix is upstream in the same handful of places, so overlapping fixes are common and some are
mutually exclusive.

| Fix | Masks | Structural? |
| --- | --- | --- |
| 4GB patcher / LAA | address space | yes, width |
| NVSE / xNVSE, JIP LN | missing script functions, LAA reporting | no, surface |
| NVAC | any exception at the SEH boundary | no, hides crashes |
| NVTF (`QueryPerformanceCounter`, delta scaling, flip model) | tick bug, high-FPS physics, mirror RAM | no, is the fix |
| Heap Replacer | allocator throughput | no, and it replaced NVSR's broken heap mode |
| Mod Limit Fix | compile-index cap | no, is the fix |
| FNVEdit merged/bashed patch, LOOT | load order, record conflicts | no |
| Save cleaners (80666, 80833) | already-written bloat | no, retroactive |
| `iHeapSize` / `DefaultHeapInitialAllocMB` (200 default, 500 max) | purge-thrash timing | no, trades heap against address space |
| `iNumHWThreads=2`, `bMultiThreadAudio=1`, read-only INIs | thread race, codec, launcher rewrite | no, folklore-adjacent |
| Driver rollback, DXVK, USB DAC | driver-era behaviour, codec path | no, environment |

Two entries are common advice that is partly wrong and worth stating explicitly: `iNumHWThreads` is not a core
count, and raising the heap past ~500 MB reduces total available memory by the same amount.

## 12. Carried by translation, and worth knowing before the playable slice

These are the defects that will be reported as port bugs, and each has a ready "the reference does this too" answer:

1. Save size grows without bound; load time with it.
2. 255-plugin ceiling and `0xFF` dynamic refs; timestamp load order.
3. One main-thread game loop; AI threads with a spin lock and a shared detection split.
4. 1/60 fixed physics step, 3 substeps, 166.67 ms clamp; `GetTickCount` loop timing.
5. Default-pool texture mirroring and the 200 MB/85 MB heap layout.
6. `uGridsToLoad` stays 5.

## 13. Decisions this document leaves open

- **Heap size.** Keep the retail 200 MB reserve / 85 MB commit, or scale with available address space. The pool
  sizes (8-596 bytes) and the 64-buffer 8 MB scrap cache are the other half of the same decision.
- **Clock.** Replace `GetTickCount` in the port's own path, or keep it for parity in differential tests and swap only
  in the shipping build.
- **Compile index.** Stay 32-bit FormID with 255 plugins, or widen and own a save-format change.
- **Timestep.** Fixed 1/60 with substeps, or an accumulator against wall time. The second changes ragdoll and
  footstep results compared to the reference.
- **Save compaction.** Byte-exact writer only (`SAVEWRITE.md`), or a version bump that also drops the `ActorCause`
  and placeholder growth on the way out.

## Sources

- [Digital Foundry face-off](https://www.digitalfoundry.net/articles/digitalfoundry-fallout-new-vegas-face-off) —
  PS3 split pool, install sizes, texture budget, save-size collapse.
- [Sawyer on the save format](https://www.shacknews.com/article/71385/fallout-new-vegas-dev-talks-ps3-memory) and
  [the follow-up](https://www.digitalfoundry.net/articles/digitalfoundry-does-fallout-nv-lag-explain-skyrim-issues)
  — "engine-level issue", 19 MB saves.
- [LOOT load-order docs](https://loot.github.io/docs/help/Introduction-To-Load-Orders.html) — missing masters,
  timestamp order, the 255 active-plugin ceiling.
- [Proton issue 356](https://github.com/ValveSoftware/Proton/issues/356) (case sensitivity),
  [DXVK issue 5637](https://github.com/doitsujin/dxvk/issues/5637) (`hideNvidiaGpu`),
  [linux-mod-organizer Steam notes](https://codeberg.org/enoki/linux-mod-organizer/wiki/Fallout-New-Vegas-on-Steam)
  (DRM handshake).
- [NVTF](https://github.com/carxt/New-Vegas-Tick-Fix) — tick source, delta scaling, flip model; the
  [ModdingLinked performance guide](https://performance.moddinglinked.com/falloutnv.html) for the current recipe.
- [fnv-audio-fix](https://github.com/michalrewak/fnv-audio-fix) — cache sizes, threaded audio.
- Nexus 62552 (4GB patcher, GOG caveat), 68714 (Mod Limit Fix), 69779 (Heap Replacer), 80666/80833 (`ActorCause`).
- Reference evidence in this repository: `ALLOCATOR.md` (heaps, pools, 28-bit payload, page-file abort),
  `PHYSICS.md` (step clamp and substep cap), `FORMS.md` (FormID width, compile index), `SAVELOAD.md`/`SAVEWRITE.md`
  (the diff format), `PLATFORM.md` (threading breadth, late-bound device).
