# Dragon Age: Origins on Nintendo Switch — hand-off

Written 2026-12-02 at the end of the r98 round. Everything below is measured on this machine
unless it is explicitly labelled a guess. The living technical log is
[analysis/tier-d-codegen-and-tier-e-draws.md](analysis/tier-d-codegen-and-tier-e-draws.md) (596
lines, full history); this document is the orientation and the forward plan.

---

## 0. Read this first

> **Fix ledger:** every fix and technique that actually worked, in symptom -> cause -> fix -> effect
> form with file:line evidence, is in [HANDOFF-FIXES.md](HANDOFF-FIXES.md) (compiled 2026-12-04, r178).
> This document stays the orientation and forward plan; that one is the record.

> **RESULT (r99, 2026-12-03): the GPU is not the pacer - X1 is answered, and section 2.5 below is
> superseded.** A within-run A/B with the new L+R+Plus zero-instance toggle removed 100% of rasterisation
> (GPU draws 25.5 -> 0.9 ms/frame) and left the frame at 50.00 -> 50.05 ms and fps at 20.0 -> 20.0 at the
> heavy NPC scene, and 33.73 -> 33.37 ms at the lighter one. The frame is vsync-quantised (33.0 / 50.0 ms
> = 2 / 3 vblanks) and the render thread is idle ~27 of the 50 ms at the heavy spot. The pacer is
> `Eclipse::Update`: 88-89% of a core at 30 fps and 94-96% at 20 fps (~29 / ~48 ms per frame), versus
> `GPU Commands` 82-85% and `DragonAge::Rend` 67-80%. **Resolution, overdraw, pixel shaders and AA cannot
> buy a frame; the guest update thread is the critical path at heavy scenes.** The full table is the
> "r99 X1 result" entry in the analysis log. Everything below is retained as history.

**Tier D (recompiler register locals) is finished and cannot buy more fps. Stop cutting guest
instructions.** r98 removed 26.1% of all guest host-instructions (16.04M -> 11.85M) and the user
reports the same performance as r97 and r96. That is not a failed optimisation, it is a correctly
predicted null result, because of the frame model in section 2.

**The frame is two large additive host/GPU costs.** In the r98 run:

| component (ms/frame, median) | value |
|---|---|
| CPU draw/copy submission | **16.6** |
| GPU execution | **30.8** |
| fence wait | 0.00 (mean 1.37) |
| present image acquire | 0.09 |
| present queue call | 0.09 |
| sum of the five | 48.9 |
| actual present-to-present frame | 39.1 |

frame / sum-of-components is 0.76 at p10 and 0.86 at the median: the pipeline **partially overlaps**
these costs, hiding roughly 8 ms of the 16.6 ms submission. The whole guest-code reduction lives on
the *update* thread, which is not in this table at all - it is a parallel thread whose cost is
hidden as long as it stays under the frame time. That is why nothing moved.

**Next action is one experiment, and the feature already exists:** run the startup test
"GPU time breakdown" in the same spot. It pins the render scale at 480p and, after 60 s of a
>200k-triangle scene, executes every subsequent draw with 0 instances - same state, same clears,
same resolves, same command stream, no rasterisation. See X1 in section 7. It answers whether the
GPU or the CPU command stream owns the frame, and it has been run once historically (the comment at
deko3d_backend.cpp:222-226 records a 33.4 ms frame with every draw at zero instances: **a ~30 fps
floor with zero rasterisation**).

---

## 1. What this port is

A static recompilation of the Xbox 360 XEX of Dragon Age: Origins into C++, built for the Nintendo
Switch through ReXGlue, with a custom deko3d renderer. The console is already overclocked. The
recompiled guest code is generated ahead of time and is the bulk of the binary.

    DAO-Horizon/                     the port (all work happens here)
      dao-reference/config/DAO.toml  the real config: recompiler options, per-function overrides
      stage-codegen.py               DAO.toml -> build/dao-manifest.toml + include files
      guest_boot.cpp                 startup: reads the test menu, sets the cvars
      test_menu.h / test_menu.cpp    the startup test menu (5 rows, see section 6)
      deko3d-game.cmake              NRO target, build tag, NRO naming
      analysis/                      the living technical log
      build/                         generated guest code + build trees (large, local)
      sd/switch/dao-deko3d/          published NROs and config templates
      horizon-reference/             the SDK: sdk/out/win-amd64/rexglue.exe, tools/*.py
      build/legobatman-recomp-main/  the host-side source tree (renderer, runtime overrides)

Renderer and boot source live in the shared tree at
build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp. The renderer compiles into the
rexgpu-xenos target, not the NRO target, so build defines for it must go through
set_source_files_properties(... TARGET_DIRECTORY rexgpu-xenos ...).

---

## 2. The frame-time model (this is the important section)

### 2.1 The measurement

The renderer prints one decomposition line per second (deko3d_backend.cpp:3844):

    timing over N swaps (M ms): CPU draw/copy submission X ms total / Y ms peak (C calls);
    GPU execution X ms total / Y ms peak (N completed frames); fence wait ...; present image acquire ...;
    present queue call ...

and a second line with the sub-phases of the submission:

    draw phases ms: sync N setup N tex N state N vtx N uni N draw N; uniform uploads vs N ps N sys N;
    texture bind hits N; late writes N; shown N: interval p50 N p95 N ms, N% <= 34 ms

Reading the r98 run (B:/Downloads/log/sessions/dao_001.log, 83 intervals, 83 fps windows
spanning 4.2-57.9 fps with a median of 25.5; the 4.2 is a load):

- submission median **16.6 ms/frame**, GPU execution median **30.8 ms/frame**; fence/acquire/present
  are noise (0.0-0.1 ms). Draw calls ~1,900-2,042 per frame, so submission is ~8.7 us per call.
- sum-of-components vs real frame: median 48.9 vs 39.1 ms, ratio 0.86 (p10 0.76). They overlap
  partially, so the best case with this submission cost fully hidden is max(16.6, 30.8) = 30.8 ms.
- classifying the 82 steady windows: 31 overlapped (ratio < 0.85, median 26.0 fps), 33 additive
  (0.85-1.2, median 20.3 fps), 18 blocked on something outside these components (> 1.2, median
  26.0 fps, range 10.7-57.9 - loads and streaming).
- the additive windows are exactly where the fps dips: once submission is not hidden, the frame
  becomes the serial sum and you get ~50 ms / 20 fps.

### 2.2 Submission sub-phases (medians in ms per second, so divide by fps for ms/frame)

At ~20 fps: vtx **6.6 ms/frame**, tex **5.0**, setup **3.2**, state **1.65**, uni **1.55**,
sync 0.05, draw 0.2. The two that matter are vertex uploads and texture binds. Also per second:
~22.2k VS uniform uploads, ~15.8k PS, ~1.4k system, ~102k texture bind cache hits, late writes 0.

### 2.3 Scene shape (from the swap lines)

Median 1,457 draws/frame (p90 2,094, max 3,369), 14 resolves/frame, ~70 skipped draws/frame.
842 slow frames in 87 s (median 50.2 ms, p90 66.6, max 1.70 s), with median GPU execution 30.7 ms
and p90 38.5 - i.e. **44% of frames are "slow"**, and the slow ones are slow on the GPU side too.

### 2.4 Threads (from B:/Downloads/log/rex_profile.log)

In the steady heavy windows: Eclipse::Update **90-93%** of a core, DragonAge::Rend **69-82%**,
GPU Commands **79-83%**; the three sum to **~287%**. The process is saturated across three cores -
but the composition matters more than the total:

- DragonAge::Rend / GPU Commands are the threads doing the 16.6 ms of submission.
- Eclipse::Update is the guest code - the Tier D work - and it is the one that is *not* on the
  critical path as long as it fits under the frame.
- ~0.8 core of the render thread is kernel time in spin/wait, not work: **29,337 sched_yield/s**
  (resolved: host 0x315c2e0 = sched_yield+0x10), and the hot wait stacks resolve into the file path
  (fsdev_open+0xf0, _open_r+0x90, open+0x80, rex::filesystem::FileHandle::OpenExisting,
  rex::filesystem::HostPathEntry::Open). The top hitch stacks are guest code
  (sub_82AC91F0+0x235c at 2.1%, sub_82AB0BB8+0xe8, sub_82A98D50+0x578, sub_82A990F0+0x44c,
  sub_82A8EFB8+0x294, sub_8279CF88+0x94, sub_82771D20+0x518, sub_82772070+0x254) - very flat, no
  single dominant frame-time hotspot.

### 2.5 What follows from the model

- **Guest instruction count is not the currency of frame time.** It is the currency of the
  Eclipse::Update thread, whose cost is hidden. Do not start another codegen round expecting fps.
- **Any real fps win needs GPU execution below ~30 ms, or submission below ~16 ms, or better
  overlap** - ideally all three, since the additive windows sum them.
- The auto-scale already walked to its floor (1280x720 -> 1173x660 -> 1066x600 -> 960x540 ->
  853x480 = 8/12) and fps did not recover, which is itself evidence that resolution/GPU is not the
  only term. Do not re-derive this: read X1/X2 in section 7.
- **Superseded by the r99 X1 result (section 0).** The GPU is already effectively 2.4 ms with rasterisation
  off and the frame does not move, so "GPU execution below ~30 ms" is not the win condition and the
  auto-scale's 31 ms threshold is irrelevant. The frame is set by the guest update thread.

---

## 3. Builds shipped

All in sd/switch/dao-deko3d/; md5s in the table.

| NRO | size | ELF | guest instr | note |
|---|---|---|---|---|
| dao-deko3d-r94-shadow.nro | 72.5 MB | 82.0 MB | 16,039,662 | Tier D baseline (all eight codegen options off) |
| dao-deko3d-r95-shadow-menu.nro | 72.5 MB | - | - | shadow arms in the test menu |
| dao-deko3d-r96-drawcost.nro | 72.5 MB | - | - | per-draw cost arm, pass instrumentation |
| dao-deko3d-r97-register-locals.nro | 60.5 MB | 70.0 MB | 12,754,834 (-20.5%) | Tier D stage 1; md5 317BE54476A52EA2565FBE90CE5541E5 |
| dao-deko3d-r98-register-locals-2.nro | 57.0 MB | 66.6 MB | 11,850,102 (-26.1%) | Tier D stage 2; md5 C0318B51762FBC0E0BEAD49EBA7D276C |
| dao-deko3d-r99-ab-toggle.nro | 57.0 MB | - | 11,850,102 (unchanged) | X1 instrumentation only, no codegen; md5 6B301DB9E1A6901F52F80D490468B676 |
| dao-deko3d-r99-stock.nro | 57.0 MB | - | 11,850,102 (unchanged) | menu reduced to Full graphics + settings, stock CPU layout; no profiler; md5 FEBFBA4C7B68EF15F5DF09B1E01DCC78 |
| dao-deko3d-r101-menu.nro | 57.0 MB | - | 11,850,102 (unchanged) | diagnostic entries back in the menu (Wait + lock profile, GPU time breakdown); stock layout + targeted stacks; thread-tagged waits, poll-hit count, lock hold time; md5 D9FF5CD9623836EFDB0A28E1B0C16CE1 |
| dao-deko3d-r102-critsec.nro | 57.0 MB | - | 11,850,102 (unchanged) | r101 + critical-section hold-time fix (hook both TryEnter paths, clear the tick on release, 4096 slots); md5 8BFAF61ABE3122D3B0BE965157EBE36F |
| dao-deko3d-r103-poll.nro | 57.0 MB | - | 11,850,102 (unchanged) | r102 + zero-timeout poll skips the condvar call when the predicate is false; md5 9FAA11947D8345F75C4A2DF1FA5EC57B |
| dao-deko3d-r104-frameshape.nro | 57.0 MB | - | 11,850,102 (unchanged) | menu gains Guest vblank and GPU wait; command-processor wait split from the guest vsync; GPU Commands sampled; md5 3F92001B0DDFB21FC559E1BD7970BEA
| dao-deko3d-r105-spinhint.nro | 57.0 MB | - | 11,850,102 (unchanged) | the Xenon spin hint no longer calls RexSwitchGuestPriority (47.8% of DragonAge::Rend in r104 was the guarded atomic load behind it); the two register-table debug checks only run with debug logging on; targeted sampling covers any XThread above 8% CPU; md5 730994BEA16DCE8C67632BF270CF9906 |
| dao-deko3d-r106-regrange.nro | 57.0 MB | - | 11,850,102 (unchanged) | r105 + a PM4 type-0 packet with write_one_reg = 0 goes through the register-range path, so deko3d bulk-copies a shader-constant run (one bounds check, one dirty mark) instead of a virtual call and the scratch/COHER/LUT switch per dword; md5 2FE326C3B4B97EB8251495814C9B2F31 |5 |

`ctx.*` references went 7,708,218 (r93) -> 5,345,590 (r97) -> 3,997,605 (r98), -48.1% cumulative
against a measured ~49% ceiling. All 51,135 sub_* symbols are present in every build.

**Build identity, for reading an old log:** the profiler reports an "image 0x..." and a "code up to
0x..." extent that matches a build's .text page-aligned. r93 = 0x4200038, r97 = 0x357c278,
r98 = 0x3208978. New builds also self-identify: pass -DDAO_DEKO3D_BUILD_TAG=r99-<name> and the NRO
is named "DAO deko3d r99-<name>" and the first-swap log line carries the tag.

---

## 4. How to build (exact, in order)

The guest code must be regenerated before anything that changed DAO.toml's codegen options; a plain
source change needs only the cmake build.

    # 1. config -> manifest + include files
    python DAO-Horizon/stage-codegen.py --function-batch DAO-Horizon/build/desktop-character-options-clean/functions.toml
    #    (ALWAYS pass --function-batch; without it 26 runtime-discovered entry points vanish)

    # 2. recompile the guest code (writes DAO_GENERATED_DIR = build/generated/dao)
    #    note: never use Start-Process here, it mangles the spaced path; cmd /c is what works
    cmd /c '"DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe" codegen "DAO-Horizon/build/dao-manifest.toml" > DAO-Horizon/build/codegen.log 2>&1'

    # 3. the three gates (all must come back clean before building)
    python DAO-Horizon/build/legobatman-recomp-main/tools/scripts/check_reads_before_writes.py <gen>
    python DAO-Horizon/build/legobatman-recomp-main/tools/scripts/check_nonvolatile_writers.py <gen> <overrides>
    python DAO-Horizon/horizon-reference/tools/non_argument_audit.py <gen> --with-option

    # 4. build the NRO
    $env:DEVKITPRO = (Resolve-Path 'DAO-Horizon/build/toolchain/opt/devkitpro').Path
    $cmake = ((Select-String -Path 'DAO-Horizon/build/guest-deko3d-game/CMakeCache.txt' -Pattern '^CMAKE_COMMAND:INTERNAL=').Line) -replace '^.*?=',''
    & $cmake --build 'DAO-Horizon/build/guest-deko3d-game' --target dao-guest-boot -j 10 -DDAO_DEKO3D_BUILD_TAG=r99-<name>

    # 5. publish: build/guest-deko3d-game/dao-guest-boot.nro -> sd/switch/dao-deko3d/dao-deko3d-r99-<name>.nro

CMake binary dir is build/guest-deko3d-game (ninja). A codegen option change rewrites most modules,
so the first build after one is a full guest recompile.

---

## 5. Codegen configuration and the rules that must not be broken

### 5.1 Current option state

In dao-reference/config/DAO.toml [main] (mirrored to build/dao-codegen-options.toml by
stage-codegen.py; root keys in the manifest itself are silently ignored - only an include's root keys
reach the recompiler):

| option | value | effect |
|---|---|---|
| cr_as_local | true | part of stage 1 |
| xer_as_local | true | part of stage 1 |
| ctr_as_local | true | part of stage 1 |
| non_volatile_as_local | true | stage 1 (-20.5%) |
| non_argument_as_local | true | stage 2 (-26.1% total) |
| skip_lr / skip_msr | false | not attempted |
| reserved_as_local | false | 0.04%, not worth it |

Keep lists: non_volatile_as_local_keep = ["v14-v31","v64-v127"];
non_argument_as_local_keep has **2,749 addresses** (build/r98-nonargument-keep.txt).
Also build/dao-share-registers.toml marks 0x829E3E74 and 0x829E3CEC as share_registers = true;
0x83116840 (setjmp) is a known, documented, unmarked exception.

### 5.2 The five rules

1. **Never judge a change by a fresh output directory.** codegen.partition.json is persistent
   generator state (function -> module assignment with file_count/max_file_bytes). A regeneration
   into an empty directory recomputes it and every file differs though every body is identical.
   Regenerate in place: 502/502 files byte-identical when nothing changed.
2. **Always stage with --function-batch build/desktop-character-options-clean/functions.toml.**
   26 of the 83 [functions] entries are runtime-discovered entry points merged from it. Re-staging
   without it drops them and 26 functions stop being functions.
3. **[functions] entries are full replacements**, not patches - an entry must carry every field the
   address needs.
4. **The keep list is a closure, and only non_argument_audit.py --with-option finds the defects.**
   It reports HANDOVER lines: a call site where the caller holds r11/f0 as a local but the callee
   reads it from ctx, silently losing the value. The first pass found 6 and fixing those moved the
   problem to their callers; three rounds (build/_r98_keep_loop.py) reached HANDOVER 0. The traffic
   numbers were excellent on the first, broken pass - never trust the counts alone.
5. **Watch the density.** Stage 2 removed 25.3% more ctx references for only 7.1% more
   instructions, because stage 1's win was deleting ~40k save/restore helper *calls* and a removed
   ctx.r11 is a single load or store. Instruction count stopped being a proxy for cost after stage 1.

### 5.3 Nothing left in Tier D worth taking

skip_lr/elide_lr_stores is 5.6% of ctx traffic but needs lr_keep_returns to list every hook reading
ctx.lr; reserved_as_local is 0.04%. Both are irrelevant given section 2. The un-covered register
traffic (r3-r10 at 29.8% of ctx traffic, r1 at 9.0%, f1-f13 at 5.7%, v0-v31) has no codegen option
at all, so even a perfect Tier D would have stopped where r98 stopped - at the ~49% ceiling, already
reached at -48.1%.

---

## 6. Measurement surfaces

### 6.1 Startup test menu (test_menu.h/.cpp, shown by guest_boot.cpp before the renderer starts)

> **Rule (user, 2026-12-03): diagnostics and options are test-menu entries. Do not ship .toml files,
external cvar templates or marker files for them.** The menu row sets the cvars in guest_boot.cpp; the run
then needs only the normal dao.toml.

One row, 5 values: **VSync / AA / AA strength / Render scale / Warp**. Render scale = 0 automatic or
6..12 twelfths (8/12 = 480p); Warp = reprojection gain -200..200. **r99-stock (2026-12-03): the background modes were removed at the user's request - only "Full graphics"
and the five settings remain.** The rows for gpu_breakdown, the cpu_* modes, scale_target, full_novsync,
aa_fxaa/aa_mlaa/aa_taa, reprojection, wait_profile, trace_passes, depth_cutout,
native_depth_experiment, pass_dump and the shadow/geometry/vertex-test arms are gone. The enum values
and the guest_boot.cpp wiring remain, so restoring a row in test_menu.cpp (before the `#else`) brings a
mode back.

A stock build is now diagnostic-free: `dao_deko_gpu_stats` stays 0 (no zero-instance toggle, no
frame-structure line), and `profile_cpu` is true only for the removed cpu_stock/three/four modes, so
`RexDaoCpuProfileMode()` returns -1 and the profiler writes no report at all (switch_perf.cpp:1277-1280
overrides even the `switch_profile_*` cvars). Profile with r99-ab-toggle, not r99-stock.

To add a menu entry: append the enum value **after test_tiles** (guest_boot.cpp derives the
vertex-test index from the enum values from vertex_test_packed onwards), then add a Test{...} row in
test_menu.cpp **before the #else**, then the REXCVAR_SET lines in guest_boot.cpp.

### 6.2 CVars (the file route)

Config is dao.toml **next to the NRO** (the app is REX_DEFINE_APP(dao, ...) and the SDK builds
exe_dir/(GetName()+".toml"), so sdmc:/switch/dao-deko3d/dao.toml). Template with every key written
out: sd/switch/dao-deko3d/r94-shadow-options.toml. Marker files are not an option - they resolve
against debug_dir_ = romfs:/ and every access() fails.

Key cvars: dao_deko_scale_fixed (0 = auto, 6..12), dao_deko_aa (0-3), dao_deko_aa_strength (50-200),
dao_deko_scale_down_ms (default 31) and dao_deko_scale_up_ms (28) - both init-only. Note the comment
at deko3d_backend.cpp:222-226: 31 was chosen as "most of 33.3 ms" but the GPU does not own that
budget, so 31 sits on the wrong side of the real threshold.

**dao_deko_gpu_stats bitmask** (deko3d_backend.cpp:219): 1 = milliseconds per second per work
category, 2 = milliseconds per frame per pixel shader, 4 = a per-second frame-structure line,
8 = pin the render scale at 8/12 (480p), 16 = the zero-instance A/B (after 60 s at >200k triangles,
every draw executes with 0 instances). The "GPU time breakdown" test mode sets **31** - all of them.

### 6.3 Reading the log

Session log at <log dir>/sessions/dao_001.log (fresh per launch; recent runs are in
B:/Downloads/log/). Per-second lines: the fps line, "timing over N swaps", "draw phases ms",
"pass draws/s", "depth-only passes/s", "shadow atlas casters/s", "persist/s", and at every 60 swaps a
"swap #N: front ... frame: N draws, ... resolves, ... skipped" line. Per-slow-frame triples:
"slow frame #N ticks ... frame X ms submit ...", "... geometry draws N estimated triangles N vertex
uploads N", "... GPU execution X ms".

**Not in the log:** the [nx] dk render scale / resolves/s / zero-instance lines are std::printf to
stdout, which this build does not capture (no debug server, no nx_menu on Switch). The frame-structure
line inside "timing over" only appears when dao_deko_gpu_stats bit 4 is set. Turn the bits on before a
run you intend to analyse.

### 6.4 Profiler

B:/Downloads/log/rex_profile.log, from the same run. 100% = one core. Resolve host addresses against
the build's ELF to name leaves (that is how sched_yield+0x10 was identified) and guest addresses
against the generated symbols (sub_*).

---

## 7. Next experiments, ranked

### X1 - Does the GPU or the CPU command stream own the frame? (decisive, cheap, already built)

Run the startup test **"GPU time breakdown"** in the same spot and stand still for ~2 minutes. It
pins the scale at 480p and, 60 s into a >200k-triangle scene, re-runs the identical frame with 0
instances: state, clears, resolves and the command stream stay, rasterisation goes, the screen stops
updating. That gives a **within-one-run** A/B, so no build-to-build comparison is needed.

- If the frame stays around 33-40 ms after the switch, the CPU command stream plus presentation is
  the floor and no amount of rasterisation work reaches 30 fps. Then X3 and X4 are the only levers.
- If the frame drops to ~20 ms or below, rasterisation still costs 13+ ms and the GPU is worth
  attacking directly (resolution, overdraw, pixel-shader cost - bit 2 of gpu_stats names the per-PS
  cost).

The previous run of this experiment (deko3d_backend.cpp:222-226) found a 33.4 ms frame with every draw
at zero instances. Confirm or refute that on the current build: it is the single number that decides
where the next month goes.

r99 makes the switch easier to place: the 60 s counter is now consecutive heavy seconds (leaving a heavy
scene resets it), and **L+R+Plus toggles the zero-instance switch by hand** - once the pad is used, the
timer is disabled for the rest of the run. The log records `zero-instance A/B armed by pad` / `disarmed
by pad`, so the before/after boundary can be put exactly on the scene under test. Run r99, not r98, for
this experiment.

**ANSWERED by the r99 run (2026-12-03): the GPU does not own the frame.** Zero instances took GPU draws
from 25.5 to 0.9 ms/frame and left the frame at 50.00 -> 50.05 ms (20 fps) and 33.73 -> 33.37 ms (30 fps).
The floor is the guest update thread, not the command stream: submission is 20-21 ms and the render
thread is idle ~27 of the 50 ms at the heavy spot, while `Eclipse::Update` runs at 94-96% of a core. See
the analysis log. X2 is moot (the GPU is not the pacer); X3/X4 are deprioritised for the same reason.

### X2 - Fixed render scale A/B (cheap, settles the auto-scaler question)

Same scene, menu "Render scale" at 6/12, 8/12, 12/12 in three short runs (or dao_deko_scale_fixed in
dao.toml). If fps is flat across 6 -> 12 the GPU is not the pacer; if it scales, it is. This also
tests the auto-scaler itself, whose 31 ms threshold may be stepping the wrong way.

### X3 - Attack submission cost, in phase order

16.6 ms/frame over ~1,900 calls is ~8.7 us per call, far too much for command-buffer writes. The
phases say where to look: **vtx 6.6 ms/frame and tex 5.0 ms/frame** (then setup 3.2). Leads already
in the log: 102k texture-bind cache hits/s (~5k/frame, ~2.7 binds per draw - the cache exists but is
hit that often, so check whether the *hit path* is cheap), and ~39k uniform uploads/s (~2 per draw).
A texture-bind cache was already fully *removed* once after proving to be a 0-skip no-op - do not
rebuild it before measuring.

### X4 - Overlap

frame/sum is 0.86, so ~8 of the 16.6 ms is currently hidden; best case hides all of it and reaches
30.8 ms (32 fps). fence wait is ~0, acquire 0.09, present 0.09 ms, so the loss is not an explicit
wait - look at how many frames are in flight and whether submission and GPU execution share a
resource (the same command buffer, the same staging allocator, a lock).

### X5 - Host-side waste already identified (independent of everything above)

- rex_spin_hint() -> RexSwitchSpinHint() -> RexSwitchGuestPriority() is a **no-op** at the default
  priority (0x3B clamps to [0x2D,0x3B], so 0x3B < 0x3B is false) yet was the render thread's largest
  single leaf (RexSwitchSpinHint+12 at 24.9% in one interval), with two nested calls and an ldar
  guard to read a constant.
- Zero-timeout polls in XObject::Wait (horizon-reference/sdk/src/system/xobject.cpp): 2,110,437 polls
  in a 10 s interval at 613 ns mean, no fast path. Under contention PosixConditionBase::Wait falls
  back to sleep_for(100us) retries - in one 17.2 fps interval 81.7% of the render thread's stacks
  were in __syscall_nanosleep.
- 29,337 sched_yield/s (section 2.4).
- The sampler only targets DragonAge::Rend and Eclipse::Update (src/ui/switch_perf.cpp ~1276), so
  GPU Commands is unsampled - wire it before drawing conclusions about that thread.

---

## 8. Operational traps (each of these cost real time)

- **Never judge a codegen change from a fresh output directory** (partition.json) - see 5.2.1.
- **Always stage with --function-batch** - see 5.2.2.
- **Start-Process mangles spaced paths** (a build exited 109 with "arguments were not expected").
  Use cmd /c '"...exe" args > log 2>&1'.
- **PowerShell 5.1, no ternary;** *> redirection writes UTF-16 - use Out-File -Encoding ascii.
- **The analysis doc had drifted from reality once**: it claimed four codegen options were enabled
  when they had been read from LEGO Batman's overrides.toml. DAO's shipped r96 build had all eight
  false. Verify a claim against the build, not against a sibling project.
- **Flags at the manifest root are silently ignored** (manifest.cpp:110-118 merges only [entrypoint]
  for the top-level manifest). They must go in an include - ApplyTableWithIncludes applies includes
  first, later wins (config.cpp:545-566).
- **The r95 shadow arms were no-ops** because the selector required kDepthOnly while atlas draws are
  kColorDepth (mode 4). A "no effect" result may mean the arm never fired - check the arm's own log
  line before concluding anything.
- **tools.grep over DAO-Horizon or local-input times out**; scope greps to a file or subdirectory.
- A run whose log is the only record must have its cvars turned on first (section 6.3): bit 4 for the
  frame-structure line, and remember the [nx] printf lines are not captured.

---

## 9. Don't bother

- More Tier D register-locals work (5.3, section 0).
- Re-running the texture-bind cache experiment - already proven a 0-skip no-op.
- E3 update throttling - abandoned: the profile was flat with no dominant target.
- E1a, and E2 static-caster skip with shadow-scale and the size probe - built, measured, closed.
- Judging anything by guest instruction count.

---

## 10. Where things are

| what | path |
|---|---|
| living technical log | DAO-Horizon/analysis/tier-d-codegen-and-tier-e-draws.md |
| codegen config | DAO-Horizon/dao-reference/config/DAO.toml |
| staging + option plumbing | DAO-Horizon/stage-codegen.py |
| manifest / includes | DAO-Horizon/build/dao-manifest.toml, dao-codegen-options.toml, dao-overrides.toml, dao-share-registers.toml |
| generated guest code | DAO-Horizon/build/generated/dao |
| non-argument keep list | DAO-Horizon/build/r98-nonargument-keep.txt (2,749 addrs) |
| closure driver / build chain | DAO-Horizon/build/_r98_keep_loop.py, _r98_build.py |
| audit outputs | DAO-Horizon/build/r97-audit-nonargument.txt, r98-audit-with-option.txt, r9{7,8}-gate-*.txt, _nm-*.txt |
| function-entry batch | DAO-Horizon/build/desktop-character-options-clean/functions.toml |
| renderer | DAO-Horizon/build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp |
| test menu / boot | DAO-Horizon/test_menu.h, test_menu.cpp, guest_boot.cpp |
| build definition | DAO-Horizon/deko3d-game.cmake |
| gates | DAO-Horizon/build/legobatman-recomp-main/tools/scripts/check_{reads_before_writes,nonvolatile_writers}.py |
| non-argument audit | DAO-Horizon/horizon-reference/tools/non_argument_audit.py |
| recompiler | DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe |
| published NROs | DAO-Horizon/sd/switch/dao-deko3d/ |
| r98 log | B:/Downloads/log/sessions/dao_001.log |
| r98 profiler report | B:/Downloads/log/rex_profile.log |

---

## 11. Ask the user before building anything

1. Is the r98 NRO the one that stays published, or should r99 start from it?
2. X1/X2 need one standing-still scene (~2 minutes) at a fixed spot - which save, and where?
3. Given section 2, is the goal still 30 fps everywhere, or a specific scene?

The last three rounds were all "no fps change" and section 2 now explains why, so the next round
should be measurement first and code second.
