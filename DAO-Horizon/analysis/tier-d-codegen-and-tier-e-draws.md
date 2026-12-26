# Switch CPU performance: Tier D (recompiler register locals) and Tier E (draw reduction)

Working notes, 2026-12-02. Baseline is `dao-deko3d-r93-wait.nro` / `.elf`.

## Context: the console is already overclocked

The test console runs CPU 2400 MHz, GPU 998 MHz, RAM 2800 MHz. Every measurement below is *with*
that profile active. The shipped NRO contains **no `clkrst`, no `sys:clk`, no APM calls** (verified
by searching the NRO image; the `RexSwitchApm*` entry points in `horizon-reference/sdk/src/ui/switch_apm.cpp`
have zero callers), so DAO neither requests nor reverts clocks.

Ratio against Xenon: 2.4 GHz x 3 cores vs 3.2 GHz x 6 threads. Per-thread the A57 is at or above a
Xenon thread, so **raw clock is no longer the deficit**; the deficits are 3 threads instead of 6 and
the cost of each guest instruction after recompilation. Tier 4 (clocks) is closed.

Measured at that profile (r93 wait-profile run, `rex_profile.log`): CPU total 271-319% of 300%,
`Eclipse::Update` 94.5-116.1%, `GPU Commands` 78.3-98.8%, `DragonAge::Rend` 43.0-63.3%,
`XThread1BB971C0` 24.3-27.0%, game 17.2-30.5 fps.

---

## Tier D — recompiler codegen

### Measurements (all on the shipped r93 ELF)

Whole generated program: **3,996,233 guest instructions -> 257.8 MB of C++** (246 `dao_recomp.N.cpp`).

Guest instruction mix (static):

| category | count | share |
|---|---|---|
| integer / other | 1,895,269 | 47.5% |
| memory (lwz/stw/lbz/...) | 1,068,134 | 26.8% |
| branch | 821,557 | 20.6% |
| float | 170,429 | 4.3% |
| **vector (VMX/AltiVec)** | **30,844** | **0.8%** |

Emitted constructs per guest instruction: `ctx.` **1.934**, `REX_LOAD_*` 0.164, `REX_STORE_*` 0.103,
`simde_` 0.051, `__savevmx_*/__restvmx_*` 0.00003.

Disassembly of 10 hot recompiled functions (1,533 guest instructions -> 6,047 AArch64 instructions):

| | value |
|---|---|
| **host instructions per guest instruction** | **3.94x** (range 3.39-5.14) |
| memory ops (ldr/str/ldp/stp) | **44.0%** of all instructions |
| `rev` byte-swaps | 7.4% |
| scalar ALU | 39.6% |
| branches | 7.5% |
| NEON/SIMD | 1.6% |

The 1.93 `ctx.` refs/insn at 3.94 host insns/guest insn works out to ~49%, matching the observed 44%
memory share: **the emulated register file lives in memory and is reloaded constantly.**

### Ruled out (cheap, do not redo)

- **VMX128 -> NEON: dead.** Vector is 0.8% of the instruction mix (30,844 instructions in the whole game).
- **Raise the optimisation level: dead, and backwards.** The build flags end `-O3 ... -O1`, so guest code
  is built at `-O1`. A/B on `dao_recomp.203.cpp`: -O1 = 89,236 instructions, -O2 = 96,800,
  **-O3 = 111,209 (+24.6%)**; the hot function is unchanged (217/214/214). `-O1` is correct here.
- **Remove `volatile` from the guest memory macros: small, and not the main lever.** Guest accesses are
  `*(volatile u32*)(base + addr)` (`dao_pch.h` lines 141-151, 169-176). Stripping `volatile` gave
  -8.8% at TU level and -13.4% on the hot function (217 -> 188 instructions), but ctx traffic is untouched
  and it risks breaking guest spin loops. Keep in reserve.

### The lever: two register-locals options that are not enabled

The generator can hold guest registers in C++ locals so the host compiler keeps them in registers.
Config lives in `DAO-Horizon/build/legobatman-recomp-main/legobatman/overrides.toml`; option names and
semantics are in `horizon-reference/sdk/src/codegen/config.cpp` and `builders/context.cpp`.

Currently enabled: `cr_as_local`, `xer_as_local`, `ctr_as_local`, `non_volatile_as_local` (r14-r31,
f14-f31). **Not enabled: `reserved_as_local` and `non_argument_as_local`** — so r0, r2, r11, r12, f0 and
v32-v63 stay in `ctx` memory.

The sibling port in this same tree, `horizon-reference/app/tw2de_manifest.toml` lines 24-46, turns all of
them on and documents the result:

> "11% fewer instructions on its hot functions, 18% with non_argument_as_local; about 60% fewer loads
> and stores of the context"

Its caveats, which apply verbatim: a keep list is required for callees that take an argument in
r0/r2/r11/r12/f0/v32-63 (`non_argument_as_local_keep`, 155 entries there); a function that reads a
register before writing it or writes a non-volatile register without a prologue needs
`share_registers`; lwarx/stwcx must stay in one function.

Expected payoff here: ctx traffic is ~25% of executed instructions, so a 60% cut is **~15-18% fewer
instructions**, consistent with their figure. That is 20 fps -> ~23, not a cure.

### Plan (in order)

0. **Regenerate with no option changes into a scratch directory and diff against the current 246 files.**
   This proves the in-tree generator matches whatever produced the shipped code; a mismatch would poison
   everything after. The in-tree Windows generator runs:
   `DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe` (ReXGlue v0.10.0.0-dev). The
   generator source is `horizon-reference/sdk/src/codegen/`. Note `codegen.sh` points at a different
   checkout (`tools/nfsmw-nx/sdk/out/linux-amd64/rexglue`) that no longer exists on disk; it is
   recreated by `build/legobatman-recomp-main/tools/setup.sh` from `StevensND/nfsmw-nx` @ `20f8dc1` +
   `patches/nfsmw-nx-sdk-legobatman.patch`.
1. **Audit**: run `horizon-reference/tools/non_argument_audit.py` (present) on the code with the options
   still off. It reports ENTRY/RET sites; every function it names goes into `non_argument_as_local_keep`.
2. **Enable** `reserved_as_local = true` and `non_argument_as_local = true` (+ the keep list) in
   `overrides.toml`.
3. **Regenerate**, then run the gates already wired into `codegen.sh`:
   `tools/scripts/direct_calls.py`, `check_reads_before_writes.py`, `check_nonvolatile_writers.py`,
   then a full rebuild of all 248 TUs.
4. **Validate in game**: cutscenes, save/load, combat, menus. The sibling port found real bugs here
   (lost register outputs across split functions -> visual artefacts in the first cutscene; a null-pointer
   write). Expect a few more `share_registers` / keep entries after the first run.

### Reproducing the per-function measurement

Compile one TU with a response file and count the disassembly. Recipe used:

    # a.rsp = the FLAGS and INCLUDES lines from build.ninja for dao_recomp.N.cpp.obj, then:
    #   -c "<src>" -o "<out>.o"
    & .../devkitA64/bin/aarch64-none-elf-g++ '@a.rsp'
    & .../devkitA64/bin/aarch64-none-elf-objdump -d a.o | Out-File -Encoding ascii a.txt

PowerShell `>` writes UTF-16 and breaks a text parse; use `Out-File -Encoding ascii`.
Temporary artifacts from this investigation: `%TEMP%\dao-ab\` (a/b/c/d rsp+obj+txt) and
`%TEMP%\dao-dis.txt`.

---

## Tier E — reduce draws / LOD

### Supersedes the census and plan below (measured 2026-12-02)

The sections further down are kept for the record; this is the corrected picture.

**Frame anatomy, frame 1704.** Re-parsed with a quote-aware reader: the `tile` column is `"0,0"`, so a
naive comma split shifts every column after it, and the earlier census was taken from a partially read
file. The frame is not "one shadow pass then one scene pass" - it is:

| draw order | draws | prims | target | state | pixel shader |
|---|---|---|---|---|---|
| 0 | 1 | 24 | colour | mask F, z off, blend 6/7 | `AAA6ECD6593FB7F1` |
| 1..511 | 511 | 1,099,377 | depth base 0 (scene depth, pitch 1280) | mask 0, z 1/1, opaque | `7D64CA4C3C5FF6CD` |
| 512..641 | 130 | 959,907 | depth base **1024** (shadow atlas, pitch 800) | mask 0, z 1/1, opaque | `D9BEA688877CFD79` |
| 642..1699 | 1,037 | 1,476,528+ | colour | 925 opaque, 103 alpha 6/7, 9 × 6/1 | 26 distinct |
| scattered | 22 | - | depth base 0 | mask 0, z 1/1 | `7D64CA4C3C5FF6CD` |

- The 641 contiguous depth-only draws (39% of draws, **57% of primitives**) are **two independent
  passes**, each with one pixel shader and one target.
- `RB_DEPTH_INFO.depth_base` over all 1,700 rows: **0 for 1,570 draws, 1024 for 130**. The 130 are the
  atlas pass, contiguous at the tail of the block. The capture does not record `pitch` or
  `RB_MODECONTROL.edram_mode` - that is what the next build adds, and it is what decides whether the
  511 scene-depth draws are a camera z-prepass or the sun's casters.
- The atlas is already special-cased: `deko3d_backend.cpp:4511`
  `dao_shadow_atlas = is_depth && edram_base == 1024 && pitch == 800`; its image covers the remaining
  EDRAM (800x1638 guest) and the frame clears `480x1056` + `480x2` + `48x1058` of it.
- **Every draw's viewport and scissor are already scaled by the target image's `hs`**
  (`deko3d_backend.cpp:2083-2122`, `ScaleRect` 4350, clears 5778) - the same machinery as the global
  render scale. A shadow-resolution option is therefore only a different `hs` in `TargetImage`.
- Decals: none identifiable in this frame. The 103 alpha-blended draws are large-count geometry
  (`FED6E97BD074` at 3,153/3,883/6,882 indices, `D75BFCD6AE34` 756, `B75D5FED2A90` 360) =
  particles/foliage. A decal toggle needs a decal-rich capture and a per-PS list first.

**Why resolution is not where the fps is.** `Eclipse::Update` 94-116% of a core + `GPU Commands` 78-99%
+ `DragonAge::Rend` 43-63% + `XThread1BB971C0` 24-27% = 271-319% of the three cores: CPU-saturated,
guest-paced at ~50 ms. The depth passes cost their **641 command builds + 2.06 M vertices**, not their
fill - the atlas is depth-only, no MSAA, ~507 K guest pixels, ~1/8 of 1280 per map. Scaling it down
buys GPU rasterisation, which is not the wall. **Fewer draws and fewer vertices into the depth passes
is the only shadow-side lever that touches the critical path.**

### Revised plan

- **E1 - measure the draw-side CPU per pass, without breaking the image.** Per-pass accumulators
  (draws + ms) for depth-only-at-base-0, depth-only-at-atlas and colour, plus `edram_mode`, `pitch`
  and the target's guest size on the existing `geometry frame ...` line. Purely additive: the same
  session is also an image-stable baseline.
- **E2 - keep dynamic shadows, skip only the static casters (the user's refinement).** Skip an atlas
  draw whose signature (shaders, primitive, count, index and vertex-buffer identity, and the bytes of
  the vertex-shader constants it uploads) is identical to the previous frame's draw with the same
  identity; suppress the atlas depth clear while anything was skipped so the previous frame's depth
  persists. A moving actor's bone palette changes those bytes, so it is never skipped; a static prop's
  world matrix does not. Exact match first, so nothing that moves can lag; a distance threshold is a
  later refinement if the win is real.
- **E2b - `dao_deko_shadow_scale` (1..4, default 1, test menu).** The atlas at `hs_/N`. Cheap, and
  worth having as a GPU-headroom lever, but not expected to move a CPU-bound frame.
- **E3 - guest-side LOD / animation throttling.** Still the largest single lever: `Eclipse::Update` is
  about a full core, so throttling distant actors' skeleton evaluation or clamping the LOD distance
  attacks the critical path directly. Needs the engine's LOD threshold table located in guest code.
  Not scoped yet.


### Census of frame 1704 (from `analysis/_draws_1704.csv`, produced by `analysis/_frame_draws.py`)

- **1,700 draws in one frame.** Sum of per-draw primitive counts: 3,625,529.
- **663 draws (39.0%) have colour write mask 0** — the colourless shadow/decal pass. They carry
  2,077,119 of the 3,625,529 primitive counts (**57% of the vertex work**).
- **1,214 draws (71.4%) share an identical signature** (VS, PS, primitive type, count, vertex buffer,
  tile, mask) with at least one other draw in the same frame. Longest repeats: 64x, 23x, 22x, 21x, 20x,
  20x, 19x... This is the 360's habit of re-drawing the same geometry per pass/light instead of
  deferring, and it is where a draw-reduction scheme has to aim.
- 62 unique VS/PS pairs; the top pair alone accounts for 405 draws, the top two for 726 (43%).
- Primitive type histogram (draws): 4 -> 1,392, 6 -> 187, 13 -> 118, 8 -> 3.
- `GPU Commands` (the thread that replays this stream into deko3d) is 78-99% of a core, and
  `DragonAge::Rend` 43-63%, both scaling with draw count.

Existing tooling to build on: "Isolate draw range" (r63-r71), "Skip single draw" (r65), the per-draw
`geometry frame N: submitted VS ... PS ...` and `geometry index frame N draw M ...` logs, and
`analysis/_frame_draws.py` which parses a whole frame's draw list out of a session log.

### Staged plan

- **E1 - measure the ceiling (test mode, deliberately breaks the image).** Two switches:
  (a) skip every colourless (mask 0) draw -> removes the 39% shadow/decal pass;
  (b) keep only the first draw per identical signature per frame -> removes up to 71% of draws.
  Report fps and the per-thread CPU deltas. This bounds what *any* draw-reduction work can buy; if the
  deltas are small, stop chasing draws.
- **E2 - if E1 pays, a legitimate reduction.** Cheapest real technique for a CPU-bound renderer:
  update the colourless shadow pass every Nth frame (temporal reuse of the shadow map) instead of every
  frame. It halves or thirds the shadow pass cost and its artefact is shadow lag, not missing shadows.
  This is the "pause the update at distance" idea applied to a whole pass rather than per actor.
- **E3 - guest-side LOD / animation throttling (the user's suggestion).** Requires finding the engine's
  LOD distance thresholds in guest data and clamping them, and/or skipping skeleton evaluation for
  distant actors in `Eclipse::Update` (the ~100%-of-a-core thread, so this is the one that attacks the
  critical path directly). Neighbourhood to start from: the engine compares squared distance against a
  threshold table; the recompiled functions plus the PPC disassembly in
  `horizon-reference/sdk/thirdparty/disasm` make locating that comparison feasible. Not scoped yet.

---

## Other host-side waste already identified (independent of D and E)

- `rex_spin_hint()` -> `RexSwitchSpinHint()` -> `RexSwitchGuestPriority()` is a **no-op** at the default
  priority (`switch_guest_priority` defaults to 0x3B and clamps to [0x2D,0x3B], so `0x3B < 0x3B` is false)
  yet is the render thread's largest single leaf: `RexSwitchSpinHint+12` at 24.9% in the last interval,
  plus 11% + 5.5% on the two guarded loads inside `RexSwitchGuestPriority`. Two nested calls and an
  `ldar` guard to read a constant.
- **Zero-timeout polls in `XObject::Wait`** (`horizon-reference/sdk/src/system/xobject.cpp`): 2,110,437
  polls in a 10 s interval at 613 ns mean, with no fast path. When the condition mutex is contended the
  Switch path in `PosixConditionBase::Wait` (`src/core/threading_posix.cpp`) falls back to
  `sleep_for(100us)` retries: in the 17.2 fps interval **81.7% of the render thread's stacks were in
  `__syscall_nanosleep`**.
- 33,002 `sched_yield`/s from `KeDelayExecutionThread` -> `XThread::Delay` -> `MaybeYield`.
- `GPU Commands` is unsampled (the sampler targets only `DragonAge::Rend` and `Eclipse::Update`;
  list at `src/ui/switch_perf.cpp` ~line 1276, `dao_profile >= 3`). Wiring the per-frame draw/submit
  counters (the report prints `per frame: 0 draws` today) is a prerequisite for E1.

---

## r94 — what was built (2026-12-02)

Init-only cvars read at startup, all defaulting to r93's behaviour, so the build is image-identical
until one is turned on.

Two routes, and the first one is new in r95:

- **The startup test menu** (`test_menu.cpp`, shown by `guest_boot.cpp` before the renderer starts): four
  entries - "Shadows: reuse static casters", "Shadows: half resolution", "Shadows: reuse static casters,
  half resolution", "Shadows: drop small casters". A mode is one of `DaoTestMode` in `test_menu.h` plus a
  `Test{...}` row in `test_menu.cpp` plus the `REXCVAR_SET` lines in `guest_boot.cpp`; the new enum
  values must be appended **after** `test_tiles`, because `guest_boot.cpp` derives the vertex-test index
  from the enum values from `vertex_test_packed` onwards.
- **The config file**, for values the menu does not offer: `dao.toml` **next to the NRO**. The app is
  registered as `REX_DEFINE_APP(dao, ...)` and the SDK builds its config path as
  `exe_dir / (GetName() + ".toml")` (`rex_app.cpp`), so that is `sdmc:/switch/dao-deko3d/dao.toml` if the
  NRO lives there. `sd/switch/dao-deko3d/r94-shadow-options.toml` has the keys written out.
- Marker files are **not** an option here: they are resolved against `debug_dir_`, which is `romfs:/` in
  this build because `deko3d_shader_dir` points at `romfs:/shaders/`, so every `access()` marker check
  fails. (An earlier revision of this note claimed `legobatman.toml`; that name belongs to the LEGO
Batman project's `main.cpp`, which this NRO does not use.)

---

## r95 result and r96 arms (2026-12-02)

**r95's three shadow arms did nothing.** All three boots are logged (`B:/Downloads/log/sessions/dao_00{1,2,3}.log`
for reuse / half-res / index-floor). In every report second of all three: `shadow atlas casters/s` empty and
skipped 0. The only depth-only target is `base0/pitch1280` — the pass the code keys on (EDRAM base 1024,
pitch 800, `TargetImage`'s `dao_shadow_atlas`) never appears in this scene. So the skip never fired, the
clear was never suppressed and the half-res never applied. **Answered 2026-12-02: the doubling is not present
under "Full graphics" in the same spot**, so it came from the arms and not from the baseline — consistent
with the r96 finding that a reused atlas that is never cleared leaves a ghost of the previous frames, and a
full refresh every N frames only bounds the trail. DAO's separate blob/projected shadow under characters is
not involved, and no further check is needed.

**Where the draw CPU actually goes.** Heavy gameplay seconds in dao_001, per second; divide by ~30 for
ms/frame (33 ms frames):

| bucket | ms/s | ms/frame |
|---|---|---|
| vtx (vertex state build) | 148-158 | ~5.2 |
| tex (texture binding) | 122-126 | ~4.2 |
| setup | 78-81 | ~2.7 |
| uni (uniform uploads) | 40-45 | ~1.5 |
| state | 35-41 | ~1.2 |
| draw + sync | ~8 | ~0.3 |
| **total** | **~430-445** | **~14.5** |

~1,800 draws/frame, one VS uniform upload per draw, ~3,000-3,800 texture-bind cache hits/frame, GPU
execution ~1.2 ms/frame, fence wait ~0. Draws are therefore ~44% of a 33 ms frame — the earlier "draws are
cheap" reading came from the menu seconds. The two shadow-shaped buckets (the base0/pitch1280 depth-only
pass at ~3.2 ms/frame, and the ~750 mask-0 colour-mode draws in the "other" bucket at ~3 ms/frame) are
~6.7 ms/frame between them.

**Why per-caster reuse cannot work here.** Skipping a caster without clearing the atlas means nothing can be
erased, so every caster that moves leaves its previous shadow behind: a second, lagging shadow, exactly the
artefact reported. At 20 fps a 4-frame refresh is a 200 ms trail. A viable version needs a way to erase the
previous contribution (region clears, a second depth buffer, or guest-side culling), none of which this
renderer can do; or it must throttle a whole pass uniformly (clear and full redraw every Nth frame, nothing
in between), which has no doubling and only a uniform (N-1)-frame lag.

**r96 arms** (the four shadow menu entries were removed):

- **"Pass structure dump"** (`dao_deko_pass_dump`, 3 frames): every draw of the armed frames keyed by target
  (colour target, base and pitch; depth target and base), whether it writes colour, depth test and write,
  colour mask, primitive and vertex count — logged heaviest pass first with draw count and milliseconds. This
  is the instrument that names the passes from the frame itself.
- **"Draw cost: cached texture binds"** (`dao_deko_tex_bind_cache`): skip `dkCmdBufBindTextures` when the same
  handle is already recorded at that stage and unit. `DescriptorFor` refreshes the descriptor either way, so
  the image cannot change; the per-second report prints the skip count.
- **E3 update throttle**: scouting the recompiled guest for the actor update / animation path and any distance
  gate. Not landed yet.

### E3 reconnaissance (2026-12-02) — blocked on locating the target, with two findings that matter

A read-only scout resolved the `Eclipse::Update` thread's sampled addresses (base `0x298233000` in
`rex_profile.log`, resolved against `analysis/dao_syms_r93.txt`) and read the recompiled bodies.

- **The update thread is flat.** No guest function exceeds ~8% of an interval: `sub_82A520C8` 11.6%,
  `sub_82F422D8` 8.0%, `sub_82836610` 6.1%, then a long tail under 4%. So "Eclipse::Update is a core" is
  about *share of the core*, not about one hot kernel.
- **Animation/skeleton/skinning could not be identified** in the 360 guest. `grep` for
  `[Ss]keleton|[Bb]one|[Ss]kinning|[Aa]nimation|Eclipse|LOD` across all 246 generated TUs returns 0
  matches; `dao_syms_r93.txt` carries only `sub_XXXXXXXX` plus Xbox kernel import thunks. The profiler's
  `stack ... <- ...` chains are **not** a call graph — two adjacencies the log asserts were disproved
  against the generated code (a function with no `bctrl` at all claimed to call another). Only the leaf
  PC samples are trustworthy.
- **That capture was load/menu-heavy, not actor-heavy**: the update thread's waits are file I/O
  (`2da.erf`, `consolescripts.erf`, `designerareas.erf`, `designercreatures.erf`) and module/resource
  steps. So we have not yet seen an animation-bound update thread, and E3 may be aimed at the wrong work.
- **The engine already has an LOD-driven update throttle.** The PC reverse-engineering library that sits
  in this workspace (`DAO-Carafe-Plugin/DAOLib/dev/`, an independent PC documentation set) describes
  `CCCreature::ThrottleUpdate` (PC 0x006A5200, `TURN_BASED.md:604-620`): party members and a
  `s_throttleUpdates` global (shipped as 1, never written) bypass it, everyone else is throttled **by model
  LOD** to 0.1/0.2/0.5 s gaps, the accumulated time is handed forward through the `dt` pointer, and a
  throttled frame still runs `DispatchAnimationEvents(0)`. There is also a 60 m creature show distance
  (`LIBRARY.md:208`, `PARTY.md:664`). None of that was verified in the 360 build, and PC addresses do not
  map to `sub_82XXXXXX`.
- `local-input/default.xex` is 18 MB and contains none of those float constants in plaintext (the XEX is
  compressed), so a static data hunt does not work; the constants have to be found in the *loaded* image.

**Two ways to unblock, neither of which is guesswork:**

1. **A gameplay profile** (no new build): run the profiler through real gameplay and send
   `rex_profile.log`. If the update thread's top guest functions in gameplay are still I/O and streaming,
   E3 is the wrong target and the loop should go back to the draw path. If they are update/simulation
   work, the leaf PCs name the functions to hook.
2. **A guest-memory constant hunt** (small arm): at boot, scan the loaded guest image for adjacent float
   triples in the 0.1/0.2/0.5 family and log candidates. If the engine's own throttle constants are found,
   tightening them is a *data* patch applied at boot — a menu option with no codegen and no mid-asm hook.

## r96 results (2026-12-02, `B:/Downloads/log` from three r96 boots)

**The pass dump works and it corrected the r95 diagnosis.** 45 tables from the pass-dump boot. `EdramMode` is
`kNoOperation = 0, kColorDepth = 4` (xenos.h:875), and the frame's passes are:

| pass | draws/frame | ms/frame | note |
|---|---|---|---|
| main scene colour: mode 4 kColorDepth, colour base 1024 pitch 1280, depth base 0, mask F, z 1/1 | 500-740 | ~2.3 in the heaviest frame | ~3 us/draw |
| **shadow atlas: mode 4 kColorDepth, colour target 0, base 1024 pitch 800, depth base 1024, mask 0** | **~32** | **~0.7** | the target `TargetImage` special-cases |
| depth-only: mode 5 kDepthOnly, mask 0, no colour target | 1-7 per table | 0.74-0.78 for 7 draws | **~110 us/draw** |
| HUD/UI colour: mode 4, depth target 0, z 0/0, mask F | ~100 | ~0.6 | no depth |

So the r95 arms missed the atlas for one reason only: the atlas draws are **kColorDepth (mode 4)**, and the
selector required `mode == kDepthOnly`. The base/pitch test (1024 / 800) was right. The earlier claim that
"the target never appears in this scene" was wrong and is corrected here.

**E2 is closed by the numbers, not just by the ghosting.** Even with the right selector the atlas is ~32 draws
and ~0.7 ms of a 33 ms frame (2%), and the doubling/ghosting problem is inherent to not clearing. Not worth
another revision.

**The texture-bind cache arm is a no-op.** Across the whole run `texture bind cache:` never printed, i.e. **0
skips**, and the frame rate matches the normal boot (30.67/29.98/15.83 vs 30.73/29.98/16.23). Why it cannot
hit: the handle encodes the descriptor slot *and* the sampler, so the same texture with any different
sampler or swizzle is a different handle, and `StateCacheReset()` fires on every clear, resolve and target
change. The per-draw texture cost is therefore in `DescriptorFor`/the handle construction, not in the bind
call.

**E3: the update thread paces the frame and is flat.** In this gameplay capture `Eclipse::Update` is 93.9% of
a core while `DragonAge::Rend` is 8.1% and `GPU Commands` 5.1%, and the render thread is 88% waiting in the
kernel - so the frame is paced by the update thread. Resolving its leaf PCs against `dao_syms_r93.txt` gives
no dominant function: the best guest symbols are ~1.0-2.5% each (`sub_826DB8D8+0xf70` 2.5%,
`sub_82A60738+0x2cc` 2.0%, `sub_82A62F50` 2.9% over two PCs, `sub_82385A10` 2.6% over two), with
`rex::system::XThread::Execute` 1.1% and thread/condition plumbing ~3% more. A *throttle* has no dominant
target to remove; a flat 94%-of-a-core thread needs a broad instruction reduction, which is Tier D.

Caveat on symbolisation: the nearest-preceding resolution is reliable for the `sub_` hits but produces
implausible results in un-named regions (e.g. a 2.2% hit inside a libc++ locale shim), so only the `sub_`
entries above should be treated as findings.


| cvar | default | effect |
|---|---|---|
| `dao_deko_shadow_static_skip` | false | shadow atlas: skip casters whose `DrawKey` is unchanged since the last frame |
| `dao_deko_shadow_refresh_frames` | 4 | with the skip on, clear and redraw every caster every N frames |
| `dao_deko_shadow_scale` | 1 | atlas image at 1/N of the frame's render scale |
| `dao_deko_shadow_min_indices` | 0 | skip casters below N indices (and log the size histogram) |

Implementation, all in `legobatman/src/gpu/deko3d_backend.cpp`:

- The atlas is identified by its target image: `depth->edram_base == 1024 && depth->edram_pitch == 800
  && mode == xenos::EdramMode::kDepthOnly` — the same pair `TargetImage` already special-cases. The skip is
  confined to that pass; the 511 scene-depth draws are untouched.
- `DrawKey` already mixes the vertex and pixel shader constant bytes (through the shader's constant
  register map), so equal keys across frames means the same transform, the same skinning, the same
  geometry and the same render state: the draw would deposit exactly the depth already in the image.
  No new hashing was needed, and a mismatched draw slot cannot cause a wrong skip — a different object
  produces a different key, so the worst case is a missed skip.
- The atlas clear is suppressed on the frames that skip (otherwise the casters being reused would be
  erased), and the scheduled full refresh bounds a stale shadow to `refresh_frames` frames.
- `shadow_scale` changes only the `hs` the atlas image is created with: every draw's viewport and
  scissor, and the clears, are already scaled by the target's own host scale.
- Measurement, printed once a second with the rest of the report: `pass draws/s` with ms per pass
  category, `depth-only passes/s` with the (base, pitch) of every depth-only target — which is what
  settles whether the sun's casters are the 130 atlas draws or the 511 scene-depth ones — and
  `shadow atlas casters/s by index count` with the size histogram and the skip counts.


---

## r97 — Tier D, stage 1 (2026-12-02): the register-locals options had never been on

### The premise in "The lever" above was wrong

The line "Currently enabled: `cr_as_local`, `xer_as_local`, `ctr_as_local`, `non_volatile_as_local`" was
read from the **LEGO Batman** project's `build/legobatman-recomp-main/legobatman/overrides.toml`. That file
is not in this port's pipeline at all. DAO's codegen is `stage-codegen.py` ->
`build/dao-manifest.toml` + `dao-overrides.toml` -> `rexglue codegen`, and in every shipped build **all
eight options were false**: neither generated file carries an option key, and the keys
`dao-reference/config/DAO.toml` lists under `[main]` were *inert*, because stage-codegen.py copied only the
`[main]` keys it knew about (setjmp/longjmp/functions/switch tables) into the manifest.

Proof from the r93 generated tree, not from reading config:

| evidence | count | what it means |
|---|---|---|
| `__savegprlr_*` / `__restgprlr_*` calls | 18,684 / 21,211 | the generator drops these "everywhere" under `non_volatile_as_local` |
| `ctx.cr*` | 603,138 | CR was in ctx |
| `ctx.xer` / `ctx.ctr` | 334,198 / 84,374 | XER and CTR were in ctx |

The emulated register file was **entirely in memory**. That is what the 1.93 `ctx.` references per guest
instruction and the 44% memory-op share in "Measurements" above had been saying all along; the 3.94
host-instructions-per-guest-instruction figure is that register file, not instruction selection.

### Census (r93 tree: 7,708,218 `ctx.*` references)

Which registers each option covers, from `builders/context.cpp:102-160` — note that
`non_argument_as_local` is **r0, r2, r11, r12, f0, v32-v63**, *not* r3-r10, and that
`reserved_as_local` is the lwarx reservation slot, not a register file:

| option | registers | ctx refs | share |
|---|---|---|---|
| `non_argument_as_local` | r0, r2, r11, r12, f0, v32-v63 | 1,392,247 | **18.1%** |
| `non_volatile_as_local` | r14-r31, f14-f31, v14-v31, v64-v127 | 1,369,524 | **17.8%** |
| `cr_as_local` | the CR fields | 603,138 | 7.8% |
| `xer_as_local` | XER | 334,198 | 4.3% |
| `ctr_as_local` | CTR | 84,374 | 1.1% |
| `elide_lr_stores` / `skip_lr` | LR | 433,843 | 5.6% |
| `reserved_as_local` | the lwarx reservation | 3,018 | 0.04% |

**No option covers r3-r10 (2,294,372, 29.8%), r1 (691,788, 9.0%), f1-f13 (442,128, 5.7%) or v0-v31** — the
argument registers are the ABI boundary and stay in ctx. So the ceiling for the whole option set is about
49% of ctx traffic, and r97+stage 2 reach ~48% of it.

### What r97 turned on, and what the code did

`cr_as_local`, `xer_as_local`, `ctr_as_local`, `non_volatile_as_local` (30.8% of ctx traffic, plus the
end of the ~40k save/restore calls). Measured on the regenerated tree:

| metric | r96 | r97 | change |
|---|---|---|---|
| `ctx.r14-r31` | 1,221,363 | 8,297 | -99.3% |
| `ctx.f14-f31` | 129,709 | 342 | -99.7% |
| `ctx.cr` | 603,138 | 1,766 | -99.7% |
| `ctx.ctr` | 84,374 | 2,503 | -97.0% |
| `ctx.xer` | 334,198 | 1,323 | -99.6% |
| `__savegprlr_*` / `__restgprlr_*` | 18,684 / 21,211 | 18 / 18 | the helpers themselves only |
| all `ctx.*` | 7,708,218 | 5,345,590 | **-30.7%** |
| generated C++ | 257.8 MB | 252.5 MB | -2.1% |

The residual `ctx.r14-r31` etc. is the `__save*`/`__rest*` helper bodies (forced to ctx by
`keepsNonVolatilesInCtx`) and the two `share_registers` functions below.

### Configuration plumbing (how to change a codegen option now)

- The options are read from **`dao-reference/config/DAO.toml` `[main]`**, which is where a reader looks
  for them, and **`stage-codegen.py` writes them to `build/dao-codegen-options.toml`**.
- They must be an *include*, not root keys of the manifest: `manifest.cpp:110-118` merges only the
  `[entrypoint]` table for the manifest itself, so the same keys at the manifest root are silently ignored
  (this cost one wasted codegen run — it reported "0 written", which is how it was caught).
- `build/dao-share-registers.toml` is listed **last**, so by-hand marks win over `dao-overrides.toml`. A
  `[functions]` entry **replaces the whole record** (`config.cpp:240-261`, `insert_or_assign`), so a mark
  there must carry every field its address needs.
- Keep `non_volatile_as_local_keep = ["v14-v31", "v64-v127"]`: six hand-written VMX routines write those
  registers with no prologue and their callers read them back. Keeping them in ctx costs 0.24% of the
  traffic and removes the whole class, matching `tw2de_manifest.toml:44`.

### The gates, and the two marks they asked for

`check_reads_before_writes.py` (1 hit) and `check_nonvolatile_writers.py` (0 after the keep list),
both under `build/legobatman-recomp-main/tools/scripts/`:

- **`0x829E3E74` -> `share_registers`.** A two-instruction fragment, `lwz r20,16032(r30)`, with no
  prologue: it is handed r30 live and returns its result in r20. Both were locals, so both were lost.
- **`0x829E3CEC` -> `share_registers`.** 178 lines that load f14-f31 from the caller's r4 without saving
  them, so the caller reads them back.
- **`0x83116840` = the game setjmp, NOT marked.** It reads CR and f14-f31 before writing them because
  saving them into the jmp_buf is its whole job. Marking it would force every caller to hand its registers
  over through ctx, the opposite of what is wanted; the sibling port excludes its own `826BB770` the same
  way. Safe to leave: the generator replaces all 10 setjmp and 21 longjmp call sites with `ppc_setjmp` /
  `ppc_longjmp`, so this body is not the entry point anything uses.

### Operational notes for the next round

- **Never judge a change by a fresh output directory.** `codegen.partition.json` is persistent generator
  state (function -> module assignment with `file_count`/`max_file_bytes`); a regeneration into an empty
  directory recomputes it and every file differs, with identical function bodies. Regenerating **in place**
  over the existing tree rewrites nothing when nothing changed: 502/502 files byte-identical, which is how
  the in-tree generator was finally shown to match the shipped code.
- **Always stage with `--function-batch build/desktop-character-options-clean/functions.toml`.** 26 of the
  83 `[functions]` entries in `dao-overrides.toml` are runtime-discovered entry points that were merged
  from that batch; re-staging without it drops them and 26 functions stop being functions. (The original file
  has 84 entries; the 84th was a no-op and can be dropped — verified by comparing all 51,372 generated
  function bodies, which differ in 0 places.)
- A codegen option change rewrites most modules (494, 142, 30 written for the three runs here), so the
  first build after one is a full guest recompile.

### Deferred (stage 2 and later)

- `non_argument_as_local` — **18.1%**, the largest remaining slice. Needs
  `horizon-reference/tools/non_argument_audit.py` + its keep list; the audit output from the r93 tree is
  in `build/r97-audit-nonargument.txt`.
- `reserved_as_local` — 0.04%, so it is not worth the risk of a wrong guess; the tw2de port enables it and
  documents that "every lwarx and its stwcx. are in the same function" as the condition to check first.
- `skip_lr` / `elide_lr_stores` — 5.6% (`ctx.lr`). Independent of register locals; `lr_keep_returns`
  must list every hook that reads `ctx.lr`.
- `skip_msr` — the LEGO port took it because `mtmsrd` enters the runtime's global critical-region lock
  (13k contended locks/s there). `ctx.msr` is only 2,012 references here, so measure the lock contention
  before assuming it matters.

### Stage 2 (`non_argument_as_local`): r98 built and shipped (2026-12-02)

Prepared in a throwaway output tree (`build/generated/dao-nonarg`, since deleted) so the built r97 tree was
never disturbed. **Keep list: 2,749 addresses** (`build/r98-nonargument-keep.txt`), covering the 2,741
functions the audit names plus four callers the closure below added. 44,950 of 51,372 functions localize
these registers.

| | r97 (stage 1) | stage 1+2 | |
|---|---|---|---|
| `ctx.r11\|r12` | 1,238,186 | 35,621 | -97.1% |
| `ctx.r0\|r2` | 2,953 | 22 | -99.3% |
| `ctx.f0` | 109,194 | 326 | -99.7% |
| `ctx.v32-v63` | 41,915 | 4,090 | -90.2% |
| all `ctx.*` | 5,349,794 | 3,997,605 | -25.3% |
| vs the r96 baseline | 7,708,218 | 3,997,605 | **-48.1%** |

-48.1% against the ~49% ceiling in the census above: the keep list costs almost nothing (the 2,741
functions read one of those registers once on entry, mostly the `ctx.r31 = r12 - N` frame fragment, while
the bulk of r11/r12 traffic is ordinary scratch use elsewhere). This corrects the earlier guess that a
5%-of-the-program keep list would eat most of the 18.1%.

**The keep list is a closure, and only `--with-option` finds the defects.**
`non_argument_audit.py <gen> --with-option` reports `HANDOVER` lines: a call site where the caller holds
r11/f0 as a *local* but the callee reads it from ctx, so the value is silently lost. The first pass found 6
(`sub_82CEF260`, `sub_82CEF458`, `sub_82CF11E0`, `sub_82E17CE8`, `sub_82E180A8`, `sub_82E181D8`);
adding those callers to the list closed them but moved the problem to *their* callers, because a
keep-listed callee needs its callers to hand the register over, and the generator only emits that where it
can attribute the call. Three rounds (`build/_r98_keep_loop.py`) reached **HANDOVER 0**, adding
`0x82CE8298`, `0x82669928` and one more. Nothing about the measurement would have revealed this: the
traffic numbers were excellent on the first, broken pass.

On the combined stage 1+2 tree the other two checks are unchanged: `check_reads_before_writes.py` reports
only `sub_83116840` (the setjmp exception) and `check_nonvolatile_writers.py` reports nothing.

To build stage 2: put `non_argument_as_local = true` and the 2,749-entry
`non_argument_as_local_keep` list into `DAO.toml [main]`, re-stage **with the batch**, regenerate
`generated/dao`, re-run all three checks, then build.

**Result — `dao-deko3d-r98-register-locals-2.nro`, md5 `C0318B51762FBC0E0BEAD49EBA7D276C`, 57.0 MB.** All
three checks passed on the live tree with zero hits (reads-before-writes: only the setjmp exception;
nonvolatile-writers: 0; `--with-option`: HANDOVER 0) and the build linked:

| | r93 | r97 | r98 |
|---|---|---|---|
| guest host-instructions | 16,039,662 | 12,754,834 (-20.5%) | **11,850,102 (-26.1%)** |
| ELF / NRO | 82.0 / 72.5 MB | 70.0 / 60.5 MB | **66.6 / 57.0 MB** |

**Watch the density.** Stage 2 removed 25.3% more context references but only 7.1% more *instructions*.
Stage 1's win was dominated by deleting ~40k save/restore helper **calls** — a call plus 18 register moves
each — whereas a removed `ctx.r11` is one load or store. Instruction count is therefore no longer a good
proxy for remaining CPU cost; from here pick work by measured time, not by ctx traffic.

---

## r99 — the zero-instance A/B gets a hand trigger, and the counter means what it says

r99 changes no generated code: it is instrumentation for X1 (section 7 of `HANDOFF.md`), the experiment
that decides whether the frame is owned by the GPU or by the CPU command stream. The frame model is in
section 2 there; this entry records only what r99 changed and why.

The r86 zero-instance A/B switched every draw to 0 instances after 60 s of a >200k-triangle scene. The
counter `ab_scene_seconds_` was a running total that nothing reset, so a run that crossed a heavy area
before reaching the scene under test could fire the switch early, and the "before" half would be a
different scene. Two changes:

- **The minute is consecutive heavy seconds.** A second below 200k triangles resets the counter
  (`deko3d_backend.cpp:3913-3925`), so the switch lands in the scene the run is about.
- **L+R+Plus toggles the switch by hand** (`deko3d_backend.cpp:3465-3479`), and once the pad has taken
  over the 60 s timer is disabled for the rest of the run. The transition logs
  `zero-instance A/B armed by pad` / `disarmed by pad`, so the before/after boundary is in the log.

The command stream is unchanged by design: draws are still emitted through
`dkCmdBufDrawIndexed(cmd, ..., DrawInstances(), ...)` with 0 instances, so state, clears, resolves and
submission all remain and only rasterisation goes. Note `frame_triangles_` is multiplied by the instance
count (`:2990`), so the bit-4 frame line reports 0 triangles once the switch is on - expected, not a fault.

Verified on the tree, not assumed: `gpu_breakdown` sets `dao_deko_gpu_stats = 31` (`guest_boot.cpp:239`),
bits 8 and 16 are implemented (`:942`, `:3896`), and the built NRO carries the tag string.

**Result — `dao-deko3d-r99-ab-toggle.nro`, md5 `6B301DB9E1A6901F52F80D490468B676`, 57.0 MB** (r98 was
57.0 MB; the delta is the added instrumentation). Built with `-DDAO_DEKO3D_BUILD_TAG=r99-ab-toggle`; no
codegen, so `generated/dao` is unchanged and the three gates were not re-run.

X1 still has to be run on the console: "GPU time breakdown", stand still in the reference scene, then read
the "GPU execution" median before and after the `zero-instance A/B` line.

---

## r99 X1 result — the GPU is not the pacer (2026-12-03)

The r99 run (build `r99-ab-toggle`, session log `B:/Downloads/log/sessions/dao_001.log`) ran X1 as a
within-run A/B with the new L+R+Plus toggle, twice: 30 s rasterised, 30 s at zero instances, then the same
pair at a heavier NPC scene the user reports as 10 fps lower. The toggle lines are at 00:15:52.3,
00:16:21.9 and 00:17:04.7.

| phase | rasterisation | GPU exec ms/frame | GPU draws ms/frame | submission ms/frame | frame ms | fps |
|---|---|---|---|---|---|---|
| baseline | on | 23.61 | 22.04 | 16.45 | 33.73 | 29.6 |
| baseline | **off** | **2.29** | **0.82** | 15.47 | **33.37** | 30.0 |
| heavy NPC | on | 27.07 | 25.49 | 21.49 | 50.00 | 20.0 |
| heavy NPC | **off** | **2.37** | **0.90** | 20.23 | **50.05** | 20.0 |

**Removing 100% of rasterisation changes the frame by 0.05 ms and fps by 0.0.** At the heavy spot the GPU
executes in 2.4 ms with zero instances and the frame is still 50.00 ms; the GPU's entire non-draw cost
(clears 0.02 + resolves 0.82 + present 0.61 + target-switch 0.02) is ~1.5 ms.

The A/B is sound: draws (1457 / 2234), clears (18), resolves (14 / 16) and the submission sub-phases
(vtx 146 vs 142, tex 112 vs 102 ms/s) are identical with and without rasterisation, and
`frame_triangles_` is 0 in the off phases - the command stream is unchanged, as designed.

The frame is **vsync-quantised**: the interval p50 is exactly 33.0 ms in the 30 fps phases and 50.0 ms in
the 20 fps phases, i.e. 2 and 3 vblanks of a 60 Hz present. The five render components sum to 40.4 ms in
phase 1 (frame/sum 0.84) but only 22.8 ms in phase 4 (frame/sum 2.20): at the heavy spot the render thread
is idle for ~27 of the 50 ms, so it is not the pacer.

The profiler names the pacer. `Eclipse::Update` is 88-89% of a core in the 30 fps intervals and 94-96% in
the 20 fps ones (~29 ms/frame and ~48 ms/frame); `GPU Commands` is 82-85% and `DragonAge::Rend` 67-80%
throughout. Only the update thread's per-frame work is comparable to the frame budget, and it is the one
that crosses the 2-vblank (33.3 ms) line at the heavy spot. 27% of its samples are kernel wait, with the
top stacks in the sched_yield/sleep region (`image+0x315bf7c`, `image+0x315c2a0` - the region X5 already
identified).

**This refutes section 2.5 of HANDOFF.md.** The frame is not "two large additive host/GPU costs" whose win
condition is GPU execution below 30 ms: the GPU is already effectively 2.4 ms with rasterisation off and
nothing moves. Resolution, overdraw, pixel shaders, AA and the auto-scaler (X2) cannot buy a frame. The
lever is the guest update thread, which section 0 declared dead on the grounds that it was hidden - it is
hidden at 30 fps, and it is the pacer at the heavy scene.

Build note: the guest build tree carries `DAO_DEKO3D_FIXED_CPU_CORES=3`, `SHARE_CORE_2=ON`,
`TARGETED_STACKS=ON`, `FENCE_WAIT=ON`, `SLOW_FRAMES=ON` (r98 carries the same "shared core 2" string, so
this is inherited, not new). The within-run A/B is unaffected, but the absolute fps numbers are on that
layout, not stock.

---

## r99-stock — production menu and a stock thread layout (2026-12-03)

Two changes at the user's request: the startup test menu is reduced to "Full graphics" plus the five
settings, and the build tree is reconfigured to the stock thread layout instead of the experimental
options that r98 and r99-ab-toggle carried.

- **Menu.** The 18 background-mode rows were removed from the `tests` array in `test_menu.cpp`; only the
  `normal` entry remains (kept under the `#if DAO_GAME_DEKO3D` / `#else` split so both targets compile).
  The DaoTestMode enum and the guest_boot.cpp wiring are untouched, so a mode comes back by restoring one
  row. Verified in the built NRO: "GPU time breakdown", "CPU core balance", "Pass structure dump",
  "Tighter scale target", "Skip single draw" and "Isolate draw range" are absent from the image; "Full
  graphics" is present.
- **Layout.** `DAO_DEKO3D_FIXED_CPU_CORES` 3 -> 0, `SHARE_CORE_2` ON -> OFF, `TARGETED_STACKS` ON -> OFF,
  `FENCE_WAIT` ON -> OFF, `SLOW_FRAMES` ON -> OFF. The NRO no longer contains the "shared core 2" string.

**Result — `dao-deko3d-r99-stock.nro`, md5 `FEBFBA4C7B68EF15F5DF09B1E01DCC78`, 57.0 MB**, tag
`r99-stock`, no codegen change.

**The stock build is diagnostic-free, and that is a real cost.** `dao_deko_gpu_stats` is 0 outside
`gpu_breakdown`, so the X1 zero-instance toggle (bit 16, and therefore the L+R+Plus chord) and the
frame-structure line are inert. More importantly, `guest_boot.cpp:298` makes `profile_cpu` true only for
the cpu_stock/three/four modes - now unreachable - so `dao_cpu_profile_ready` is -1
(`guest_boot.cpp:323`) and `switch_perf.cpp:1277-1280` overwrites even the `switch_profile_stacks` /
`switch_profile_report` cvars with `sample_stacks = false`, `write_report = false`: **no rex_profile.log
is written at all.** Profiling requires `DAO_DEKO3D_TARGETED_STACKS=ON`, which the build guards as
requiring `DAO_DEKO3D_SHARE_CORE_2=ON` - not the stock layout. Use r99-ab-toggle (or a dedicated
profiling build) to profile; use r99-stock for clean fps numbers.

Cosmetic: the startup banner at `deko3d_backend.cpp:3134-3136` still names "Wait profile" and
"Reprojection warp" modes that no longer exist in the menu. It is a log string, not a menu row.

---

## r99-stock at the heavy NPC scene - the layout is not the lever (2026-12-03)

The user ran r99-stock (normal mode) through the same save. The session log has three parts:

| scene | draws | GPU ms | sub ms | frame ms | fps | frame/sum |
|---|---|---|---|---|---|---|
| light (menu?) | 92 | 5.55 | 1.92 | 33.35 | 30.0 | 4.35 |
| moderate | ~1500 | 30.08 | 17.11 | 38.48 (p50 33.0, p95 50.0) | 26.0 | 0.80 |
| heavy NPC | 2441 | 28.51 | 23.06 | 50.05 | 20.0 | 0.97 |

Against r99-ab-toggle's heavy spot (2234 draws, GPU 27.07, submission 21.49, frame 50.00, 20.0 fps), the
stock layout gives the same frame time at a slightly heavier scene. **The shared-core-2 layout was neither
the cause nor the cure** - the fps the user reported on the experimental layout is reproduced on stock.

The run also strengthens the X1 conclusion from a second direction: the moderate scene carries **more** GPU
work (30.08 ms) than the heavy scene (28.51 ms) yet runs **faster** (38.48 vs 50.05 ms), and submission is
23 ms against a 50 ms frame. GPU time and fps move in opposite directions across those two scenes, so
neither GPU execution nor command submission sets the frame. The pacer is the CPU update side (94-96% of a
core in the r99-ab-toggle profile).

The light scene is a useful control: frame/sum 4.35 means the renderer uses a quarter of the 33.3 ms
window, so the 30 fps there is the cap, not the limit.

Caveat: r99-stock writes no profiler report, so this run cannot name the update-thread cost. Profile with
r99-ab-toggle (targeted stacks, and the "Wait profile" mode for the per-call-site waits).

---

## r99-ab-toggle "Wait profile" at the heavy NPC scene (2026-12-03)

Run: build `r99-ab-toggle`, test mode `wait-profile` (vsync off, scale pinned 8/12), heavy NPC scene at
~21.2 fps, 17 report intervals, `B:/Downloads/log/rex_profile.log`.

**Shape: ~15,000 waits per frame, ~96% of them sub-microsecond zero-timeout polls.** The duration
histogram is decisive - in a representative interval, 3,121,924 of 3,249,201 waits fall in the <1000 ns
bucket. Five call sites carry essentially all of it. Aggregated over the 17 intervals (~170 s):

| call site | primitive | kind | calls | total | mean |
|---|---|---|---|---|---|
| sub_829EAAC8+0x38 (LR 0x829eab00) | `NtWaitForSingleObjectEx` | poll | 55,910,198 | 34.6 s | 619 ns |
| sub_829EAAC8+0x38 | `NtWaitForSingleObjectEx` | block | 894,283 | 759.5 s | 849 us |
| sub_82CDC720+0x9c (LR 0x82cdc7bc) | `KeWaitForSingleObject` | block | 6,993 | 161.0 s | 23.0 ms |
| sub_825ED598+0x38 (LR 0x825ed5d0) | `RtlEnterCriticalSection` | block | 584,881 | 54.5 s | 93 us |
| sub_82CDC720+0x144 (LR 0x82cdc864) | `KeWaitForSingleObject` | block | 1,512 | 19.0 s | 12.5 ms |

Resolved through `codegen.partition.json` to the generated bodies: `sub_829EAAC8` is a thin
`WaitForSingleObjectEx` wrapper (loops on `__imp__NtWaitForSingleObjectEx`, retry on status 257);
`sub_825ED598` tries `RtlTryEnterCriticalSection` and falls back to `RtlEnterCriticalSection`;
`sub_82CDC720` calls `__imp__KeWaitForSingleObject` (r4=3, r5=1) at +0x9c.

**Two concrete CPU-cost items**, both on the fixed paths X5 named:

- the poll path: 55.9M zero-timeout `WaitForSingleObjectEx` calls at 619 ns = **34.6 s over 170 s, ~20% of
  one core**;
- the lock path: 584,881 *blocking* critical-section acquires at 93 us = **54.5 s over 170 s, ~32% of one
  core**. A blocking `RtlEnterCriticalSection` means the `TryEnter` had already failed, so this is real
  contention, ~162 times per frame.

**Read the blocking totals with care.** The wait profile has no thread attribution: every thread's waits
are summed, so 759 s over 170 s just means several threads are blocked at once and most of that is idle
(workers, audio, timer). It cannot on its own say whether the update thread's 27% kernel wait is polls or
blocks - only that the poll and failed-trylock paths are the CPU-cost items.

The one number that matches the frame: `KeWaitForSingleObject` blocks ~2 times per frame at 23 ms. If
those two are serial on one thread, that is ~46 ms of the 50 ms frame and would name the pacer directly -
but this profile cannot prove which thread, so that stays a hypothesis.

Next: attribute the waits by thread, either by adding the thread handle to the wait profile or by
cross-referencing the targeted stacks.

---

## r100-diag - thread-attributed waits and lock hold time (2026-12-03)

The follow-up instrumentation the wait profile needed. Build `r100-diag`, md5
`12DE64652ECEFB093F4A67C78C893AC9`, 57.0 MB: stock CPU layout plus `TARGETED_STACKS=ON` (the cmake guard
that tied the two together is gone - the sampler does not depend on where threads run), and the diagnostics
are now driven by dao.toml instead of the removed test menu.

**A - wait attribution** (switch_perf.cpp, xobject.cpp, dao_slow_frame_trace.h). The wait-profile key now
carries the waiting thread, so every row is a (call site, thread, poll) triple; each row also records the
zero-timeout fast-path hit count and the most recently waited-on object. The report prints the thread name,
the hits and the object. The poll-hit count is the number that sizes the X5 fix: polls that found the object
already signalled are the ones a fast path removes.

**D - critical-section hold time** (xboxkrnl_rtl.cpp, switch_perf.cpp). A per-section table keyed by the
guest address of the section records acquires, total hold, longest hold and the last owner; the report is a
`[critsec]` block. The wait for a contended section is already in the wait profile (the blocking acquire
goes through `XObject::Wait`); this is the other half, which separates "a long critical section" from "many
short contends".

**Design fixes.** `DAO_DEKO3D_TARGETED_STACKS` no longer requires `SHARE_CORE_2`. `dao_cpu_profile_mode`
(1/2/3/4/-1) selects the profiler from dao.toml, so a build with the clean menu can still profile. Two new
cvars, `dao_critsec_profile` and `dao_cpu_profile_mode`, join `dao_wait_profile`.

**The diagnostics are test-menu entries, not config files.** The menu now offers "Full graphics", "Wait +
lock profile" and "GPU time breakdown". Selecting one sets `dao_cpu_profile_mode`/`dao_wait_profile`/
`dao_critsec_profile` and the run needs no dao.toml beyond the normal one. An earlier r100-diag shipped a
`r100-diag-options.toml` for this; it was removed (md5 0E30D4A4FE34B4B917C923787558B0AC).

Run: copy `dao-deko3d-r100-diag.nro` to `switch/dao-deko3d/`, pick "Wait + lock profile" in the startup
menu, load the heavy save, stand in the heavy NPC scene ~2 minutes, send `rex_profile.log` and `dao_001.log`.

---

## r101-menu wait/lock run - the poll loop is on the pacer (2026-12-03)

Run: build `r101-menu`, mode "Wait + lock profile" (vsync OFF, scale pinned 8/12), heavy NPC scene,
177 intervals, 18 report blocks. Frame 50.0 ms median / 20.0 fps, GPU 27.7, submission 23.0 - the same
heavy-scene number as before. Per-thread CPU: **Eclipse::Update 87.3%**, GPU Commands 85.6%,
DragonAge::Rend 71.5%.

**The wait profile is now thread-attributed, and it puts the poll loop on the update thread:**

| thread | site | kind | calls | total | mean |
|---|---|---|---|---|---|
| Eclipse::Update | 0x829eab00 | poll | 39,621,551 | 25.0 s | **631 ns** |
| Eclipse::Update | 0x825ed5d0 | block | 40,442 | 2.6 s | 64 us |
| Eclipse::Worker | 0x829eab00 | block | 548,647 | 196.3 s | 358 us |
| Eclipse::Worker | 0x825ed5d0 | block | 520,921 | 78.6 s | 151 us |
| XThreadA2B52560 | 0x829eab00 | block | 4,069 | 176.6 s | 43.4 ms |
| XThreadD9202E80 | 0x82cdc7bc | block | 6,243 | 145.4 s | 23.3 ms |
| DragonAge::Rend | 0x829eab00 | block | 4,136 | 41.7 s | 10.1 ms |

`Eclipse::Update` polls a zero-timeout wait **~11,000 times per frame** (39.6M over 180 s) at 631 ns =
**~7 ms/frame of the pacer**, and only 2,896 of 39.6M (0.007%) found the object already signalled. The
update thread's own blocking waits are small (2.6 s over 180 s, 0.7 ms/frame on cs a2400620). **The big
lock contention is on the workers**: cs a2400620, 520,921 blocking acquires at 151 us = 78.6 s over 180 s
(~0.44 cores across two workers). The 43 ms / 23 ms / 10 ms blocks are on other threads that are otherwise
idle - waiters, not the pacer.

**The critsec hold-time report was broken and is fixed in r102-critsec.** It reported absorities like
574,306 s held: `RtlTryEnterCriticalSection` acquired without recording the tick, so the later leave
measured its hold from a stale tick (hours), and the 512-slot table overflowed (`dropped 107516`). The fix
hooks both TryEnter paths, clears the tick on release, and enlarges the table to 4096. The wait side of the
lock data (above) was never affected - it comes from the wait profile.

**The fast path is worth ~7 ms/frame but is not a one-liner.** `PosixConditionBase::Wait` takes the
condition's mutex even for a zero-timeout poll whose predicate is false, and `signaled()` is a plain
`bool`/`int` member, not atomic, so it cannot be read lock-free. Two candidates, in ascending risk:
1. In `Wait`, when `timeout == 0` and `predicate()` is false under the lock, skip `cond_.wait_until`
   entirely - a zero-timeout wait cannot become satisfied while we hold the lock, so this is semantically
   identical and removes one condvar call per poll.
2. A relaxed atomic "signalled" hint checked before taking the mutex, returning kTimeout when it is false.
   Needs care: a false negative is a missed wakeup.


**Deferred: B (per-frame pipeline record).** Judged lower value than A+D: the render thread is already known
to be idle ~27 of the 50 ms, and A attributes the waits while the profiler attributes the CPU, so B's
per-frame correlation can wait until those two say what to correlate.

---

## r103-poll - skip the condvar on a zero-timeout poll (2026-12-03)

The X5 fast path in its safe form. `PosixConditionBase::Wait` (threading_posix.cpp) took the condition's
mutex, evaluated the predicate, and then still called `cond_.wait_until/for` even though the deadline had
already passed for a timeout <= 0 - which returns immediately but re-evaluates the predicate and does the
condvar bookkeeping. r103 replaces that with a direct predicate re-evaluation:

```
if (predicate()) { executed = true; }
else if (timeout.count() <= 0) { executed = predicate(); }   // nothing to wait for
else { ...cond_.wait_until/for... }
```

**Semantically identical**: `wait_for(lock, 0, pred)` with a false predicate returns `pred()` evaluated
after an immediate timeout, and `Signal()` writes `signal_` under `mutex_`, so the re-read under the lock
sees everything the condvar would. `cond_waiters_` is not incremented - the thread never parks, so
`WakeWaiters`/NotifyMulti have nothing to wake.

Target: `Eclipse::Update`'s ~11,000 zero-timeout waits per frame (39.6M over 180 s) at 631 ns =
**~7 ms/frame of its 43.7 ms**, 99.993% of which find the object unsignalled.

**Build r103-poll, md5 `9FAA11947D8345F75C4A2DF1FA5EC57B`**, menu unchanged. Re-run "Wait + lock profile"
at the same scene: the Eclipse::Update poll row's mean should fall well below 631 ns and its CPU% should
drop. Expect an fps gain rather than 30 fps - ~7 ms is about two-thirds of the ~10 ms the update thread
needs to fit 33.3 ms.

---

## Why the frame locks at 20 (r103-poll run, 2026-12-03)

User's observation, confirmed in the data: fps is **20.0 or 30.0 and nothing between**. Over 290 intervals:
20.0 (169), 30.0 (45), 20.1 (18), 15.0 (5), 60.0 (4). Interval p50: 50 ms (183), 33 ms (72), 67 ms (5),
17 ms (10) - all multiples of 16.67.

**It is not a governor; it is the guest vblank grid.** The SDK runs a "GPU VSync" host thread
(`horizon-reference/sdk/src/graphics/graphics_system.cpp:149-176`) that marks a guest vblank every
`guest_tick_frequency / refresh_rate_hz`, with `refresh_rate_hz` from the guest video mode (default 60,
cvar `video_mode_refresh_rate`) and the whole timer gated by the SDK cvar **`vsync` (default true,
command_processor.cpp:39)**. The game starts its frames at a vblank and times them by mftb
(`deko3d_backend.cpp:4073-4075`), so its frame rate can only be 60/N: 60, 30, 20, 15. Under load the
frame's work misses the 2-vblank deadline (33.3 ms) and lands on 3 (50 ms) - it never runs at 25.

**r103-poll did what it claimed, and the grid is why fps did not move.**
- Eclipse::Update zero-timeout poll mean **631 ns -> 93 ns** (the condvar call is gone), poll time
  **8.3 -> 2.17 ms/frame**.
- But fps median stayed **20.00** and the update thread's CPU stayed **87.3% -> 87.4%**, and the poll
  **count doubled** (11,000 -> 23,344/frame). The update thread absorbed the freed time: it fills the
  frame rather than setting it. 43.7 - 6 = 37.7 ms still exceeds 33.3, so the grid still says 3 vblanks.

**Reframed target.** Because the frame snaps to a vblank boundary, the only number that matters is
whether a stage's work fits 33.3 ms, and the update thread is not that stage. In this run the render side
is: `DragonAge::Rend` **71.6% = 35.8 ms busy + 13.0 ms blocked** (~48.8 ms of the 50 ms frame - the block
is the present waiting for the boundary it just missed), and `GPU Commands` **85.6% = 42.8 ms**. Those are
2.5 ms and 9.5 ms over 33.3 respectively, while the update thread is the one with slack. The next question
is therefore what `DragonAge::Rend` and `GPU Commands` spend their 35.8 / 42.8 ms on - not the update
thread.

The renderer's own fps mode (`ReadFpsMode`, deko3d_backend.cpp:4067-4088: settings.txt / the old
`fps` marker, plus a `vblank60` marker) and the `[nx] fps mode` printf are invisible in the session log
(stdout is not captured), and the marker files are exactly what the user asked to stop using.

**Correction (2026-12-03): there are two vsyncs, and the fps mode is dead in this port.**
- The menu's "VSync" row sets `dao_deko_vsync` -> the **host** present swap interval
  (`nwindowSetSwapInterval`, deko3d_backend.cpp:895-914). That is the toggle already in the menu.
- The frame grid is the SDK cvar **`vsync` (default true)** -> the **guest** vblank timer
  (graphics_system.cpp:164) and the command processor's wait (command_processor.cpp:1100: `Sleep` vs
  `MaybeYield`). This is the one that matters and it is **not in the menu**.
- The "fps mode" (`rex_nx_setting_fps_mode`, 0 = 60, 1 = 30, 2 = 30skip) is a cvhd/reference-port concept.
  In DAO it is hardcoded to `return 0` (deko3d_game_adapter.cpp:13) and nothing consumes
  `rex_nx_vblank_divider`, so it does nothing and there is nothing to expose.

So the menu VSync is the host one; the guest-vblank `vsync` cvar is not in the menu and is the lever for
the 60/N grid.

---

## vsync = false: the grid comes off, and so does the sleep (2026-12-03)

Run with `dao.toml` `vsync = false`, "Full graphics" (host vsync -1). Result: **the 60/N grid is gone.**
Frame p50 is no longer 50/33 only - now 33 ms (38), 16 (11), 43 (10), 67 (6), 49 (5). Median frame
**33.4 ms (30 fps)**; the heavy NPC scene sits at **43.4 ms / 23 fps**. So the grid was indeed what locked
20: the work is ~43 ms and the grid rounded it to 50.

But fps is still short of 30 (43.4 vs 33.3 ms) and the user reports power up from 8 W to 10 W, CPU-drawn.

**The cause is that the SDK `vsync` cvar does two unrelated jobs.**

1. The guest vblank timer (graphics_system.cpp:164) - turning it off removes the grid. Good.
2. The **GPU command processor's wait strategy** (command_processor.cpp:1100):

```
if (!REXCVAR_GET(vsync)) { rex::thread::MaybeYield(); }   // "User wants it fast and dangerous."
else                     { rex::thread::Sleep(...); }
```

So setting `vsync = false` to unlock the frame also makes the command processor **spin instead of sleep** -
exactly the CPU that shows up as watts. The profiler agrees: yields/s 63,585 (was ~29,000) and the CPU is
saturated on all three cores: **GPU Commands 90.9%**, Eclipse::Update 84.4%, DragonAge::Rend 84.0%.

**Decouple them.** The wait strategy wants its own cvar (default: sleep), so the grid can be off without the
spin. Then the path to both goals is: cut the heavy-scene work under 33.3 ms, and turn the guest vblank
grid back on - the CPU then idles between vblanks, which is where the 8 W came from.

---

## r104-frameshape - the grid and the GPU wait are separate settings (2026-12-03)

The SDK `vsync` cvar did two jobs, so turning the frame grid off also forced the GPU command processor to
spin. r104 splits them and puts both in the startup menu:

- **New cvar `gpu_wait_spin`** (command_processor.cpp, default **false** = sleep) now decides the command
  processor's wait (MaybeYield vs Sleep); it no longer follows `vsync`.
- **The settings row grows from 5 to 7 values**: **Guest vblank** (on = 60 Hz grid / off = free-running) and
  **GPU wait** (sleep / spin). guest_boot.cpp sets `vsync` and `gpu_wait_spin` from them, and logs
  "DAO frame shape: guest vblank ... GPU wait ...".
- **The targeted stack sampler now covers `GPU Commands`** as well as Rend/Update - it was the busiest
  thread at the heavy scene (90.9%) and the only one not sampled.
- **The `dao.toml` written for the A/B is deleted.** Nothing goes on the SD card.

Build **r104-frameshape**, md5 `3F92001B0DDFB21FC559E1BD7970BEA5`. Defaults are the safe ones: guest vblank
on (60 Hz grid), GPU wait sleep.

The combination to run for both goals: **Guest vblank = free-run** with **GPU wait = sleep**. That keeps the
23 fps the free-running grid gave while removing the command processor's spin, so the CPU and the watts
should fall back toward the grid-on numbers. Then the ~10 ms that still separates 43.4 from 33.3 is the
remaining work, and with it gone the grid can go back on for the idle time that produced the 8 W.


---

## r104-frameshape free-run + sleep: the first free-running CPU profile (2026-12-03)

Run: **Guest vblank = free-run, GPU wait = sleep, Full graphics**, heavy NPC save, ~70 s. Startup log:
`DAO frame shape: guest vblank off (free-running, fps work-limited), GPU wait sleep`. Build tag `r104-frameshape`.

### Frame rate

| interval | fps | CPU total |
|---|---|---|
| 0-10 s (load) | 51.5 | 3% |
| 10-20 s | 20.1 | 144% |
| 20-30 s | 27.2 | 283% |
| 30-40 s | 30.7 | 291% |
| 40-50 s | 29.6 | 294% |
| 50-60 s | 23.2 | 280% |
| 60-70 s | 22.8 | 287% |

So free-run + sleep gives the same shape as the old `vsync=false` run: **~30 fps in the lighter
scene and 23 fps in the heavy one**, with all three cores saturated (283-294% of 300%). `gpu_wait_spin`
is a no-op here: `fences queried 0, waited 0` and the same yields/s, so the sleep/spin split by itself
did not change the picture. The spin was never the whole 2 W either - the CPU is simply out of work to
give at 23 fps.

### What the frame is made of (session log, "timing over 23 swaps")

```
timing over 23 swaps (1035 ms): CPU draw/copy submission 553 ms total / 0.96 ms peak (58,843 calls);
GPU execution 691 ms total / 30.2 ms peak (23 completed frames); fence wait 0.01 ms
```

- **GPU execution 30.0 ms/frame** - the GPU is busy two thirds of the frame and is no longer far from the
  33.3 ms target. It must come down with the CPU or it becomes the new pacer.
- **CPU draw/copy submission 24.1 ms/frame over 2,559 calls/frame** = 9.4 us per draw. 2,544 draws/frame.
- Frame: 1035/23 = 45.0 ms -> 22.2 fps.

### The three threads (r104 targeted sampler, now including GPU Commands)

| thread | CPU | the r104 run at the heavy scene |
|---|---|---|
| GPU Commands | 83-100% | the longest pole: ~44 ms/frame |
| Eclipse::Update | 81-87% | ~38 ms/frame |
| DragonAge::Rend | 71-86% | ~34 ms/frame |
| XThreadB0D91E80 | 16-21% | unnamed guest thread, **not sampled** (no PC data) |

The three run on separate cores, so the frame is roughly the longest of them. All three have to come
under 33.3 ms, or the work has to be moved off the longest.

### DragonAge::Rend: the Xenon spin hint is 47.8% of the thread

Resolved with the r104 ELF (`build/guest-deko3d-game/dao-guest-boot`, kept by the build; table at
`build/_nm-r104.txt`) - the r98 table did not line up with r104.

```
47.8%  RexSwitchGuestPriority       half of DragonAge::Rend
 8.6%  RexSwitchSpinHint
 8.0%  sub_82CC4338                 guest code
```

The samples cluster at two instructions inside `RexSwitchGuestPriority` (0x1888a4 `ldar x2,[x0]`,
0x1888b0 `ldr w0,[x1,#3144]`):

```asm
RexSwitchGuestPriority:
  stp  x29, x30, [sp, #-48]!
  ...
  adrp x19, ...
  add  x0, x19, #0xc40
  ldar x2, [x0]          ; <-- the function-local static's guard, an acquire load of a shared line
  tbz  w2, #0, slow      ; already initialised: falls through
  ldr  w0, [x1, #3144]
  ldp  x29, x30, [sp], #48
  ret
```

`rex_spin_hint()` (every `db16cyc`/`cctpl` of every guest spin loop) -> `RexSwitchSpinHint()` ->
`RexSwitchGuestPriority()` -> guarded atomic load -> return. Three calls and a contended cache line for a
value that is **always the same**: `switch_guest_priority` defaults to `0x3B`, so `< 0x3B` is false and the
body of the hint never runs. Millions of calls a second make it the hottest path in the port.

### GPU Commands: the register-write path and the debug check

```
18.1%  Deko3dCommandProcessor::IssueDrawImpl
 9.9%  CommandProcessor::WriteRegister
 9.7%  RegisterFile::GetRegisterInfo
 9.2%  Deko3dCommandProcessor::WriteRegister
 8.9%  Deko3dCommandProcessor::HashMemory
 6.8%  CommandProcessor::ExecutePacketType0
 6.5%  Deko3dCommandProcessor::PersistLookup
 4.0%  memcpy
 2.3%  CopyIndices / BindUniforms
```

The register-write path is **28.8% of the thread (~12.7 ms/frame)**. Half of that is one line of debug
code: `GetRegisterInfo` is only the argument of a `REXGPU_DEBUG` message, but it was evaluated on every
write. `REX_LOG_IMPL` gates the *formatting*, not the argument. The function is a 0x5002-entry jump
table (80 KB of halfword offsets + 41 KB of thunks):

```asm
GetRegisterInfo:
  cmp  w0, #0x5002
  b.ls ...
  adrp x1, <table>
  ldrh w1, [x1, w0, uxtw #1]   ; 80 KB table -> L2, index-dependent
  adr  x0, ...
  br   x1                      ; indirect branch, essentially unpredictable
```

So it is an L2 read plus a branch misprediction per register write, and the game writes shader constants
a dword at a time (~80,000 in a frame at the heavy scene, deko3d_backend.cpp:4246).

### The unnamed guest thread

`XThreadB0D91E80` (the SDK names an unnamed guest thread `XThread<system_id>`, xthread.cpp:747) runs at
16-21% of a core and had **no PC data at all**: the targeted sampler only covered the three named threads.

### What r105 does about it

1. **Cache the spin-hint decision** (`g_rex_spin_hint_yields`, threading_switch.h/.cpp) and test it
   directly in `rex_spin_hint` (xthread.cpp) instead of chaining two calls and a guarded atomic load.
   Written once per guest thread start.
2. **Check the log level before evaluating the register-table switch** (`REXLOG_CAT_ENABLED` in
   logging/macros.h; the two `GetRegisterInfo` checks in command_processor.cpp and graphics_system.cpp).
3. **Sample any unnamed `XThread` above 8% CPU** in targeted mode, so the 20% thread stops being invisible.

Build r105-spinhint.


---

## r105-spinhint / r106-regrange: the two hot paths the r104 profile found (2026-12-03)

Two builds off the r104 profile. Both are pure removals of work the profile charged directly; neither
changes what is drawn.

### r105-spinhint

1. `g_rex_spin_hint_yields` (threading_switch.h, threading_switch.cpp): the `< 0x3B` test cached as a plain
   `bool`, written once per guest thread start in `SwitchPriorityFor` (xthread.cpp). `rex_spin_hint` tests it
   itself instead of calling `RexSwitchSpinHint` -> `RexSwitchGuestPriority`; at the default
   `switch_guest_priority = 0x3B` the hint was already a no-op, so the hot path drops from three calls plus a
   guarded `ldar` of a shared cache line to a load, a branch and a `ret`.
2. `REXLOG_CAT_ENABLED` (logging/macros.h) and `REXGPU_DEBUG_ENABLED()`: the two `GetRegisterInfo` calls
   (command_processor.cpp WriteRegister, graphics_system.cpp ReadRegisterValue) are the `0x5002`-entry jump
   table, ~80 KB of halfword offsets plus 41 KB of thunks, and were evaluated on every register write as the
   argument of a debug message that `REX_LOG_IMPL` would then throw away.
3. The targeted sampler also samples any unnamed `XThread` above 8% CPU, so the 16-21% thread from r104 stops
   being invisible.

Measured md5 `730994BEA16DCE8C67632BF270CF9906`.

### r106-regrange (r105 + one change)

A PM4 type-0 packet with `write_one_reg = 0` writes a contiguous run. It went through `WriteRegister` once
per dword; it now goes through `WriteRegisterRangeFromRing`, i.e. the virtual `WriteRegistersFromMem` the
type-3 SET_CONSTANT / LOAD_ALU_CONSTANT opcodes already use. For the shader-constant range deko3d's override
takes it and copies the whole run with one bounds check and one dirty mark. The registers, values and order
are identical, and `BeginRead`/`EndRead` advance the ring read pointer by the same count as the old loop
(checked against `ReadAndSwap`'s wrap handling).

Measured md5 `2FE326C3B4B97EB8251495814C9B2F31`.

### The budget it is aiming at (r104 numbers)

| | r104 | after r105 | after r106 |
|---|---|---|---|
| DragonAge::Rend | ~34 ms | ~18 ms (spin hint is 47.8% of it) | |
| GPU Commands | ~44 ms | ~40 ms (`GetRegisterInfo` ~4 ms) | ~32 ms (the two `WriteRegister` bodies ~8 ms) |
| Eclipse::Update | ~38 ms | ~38 ms | |
| GPU execution | 30.0 ms/frame | | |

`Eclipse::Update` at ~38 ms/frame is then the longest pole, and 33.3 ms is still 5 ms away from it. It is
also the thread with no single hotspot: its samples are spread over dozens of guest functions
(`sub_82CC6E48` 7.0%, `XThread::CheckTitleTermination` 2.8%, `mutexTryLock` 1.2%,
`ObjectTable::LookupObject` 1.2%, ...), so the next lever is more likely to be one of the SDK-side
per-entry costs CheckTitleTermination and LookupObject than a guest function.

**Unmeasured and next in line:** the unnamed `XThread` at 16-21% (r105 starts sampling it), the 30 ms/frame
of GPU execution, and the 24 ms/frame of CPU draw submission at 2,544 draws (9.4 us per draw).


---

## r106-regrange on the console: the fixes landed, but the pole moved to Eclipse::Update (2026-12-03)

Run: **r106-regrange**, Guest vblank = free-run, GPU wait = sleep, Full graphics, heavy save, **~300 s** (30
report intervals). This is the first run long enough to see the whole game, and the first whose profile has
enough samples to separate the threads.

### What the run confirms

Both r105/r106 changes are gone from the profile, exactly as intended:

| | r104 | r106 |
|---|---|---|
| `RexSwitchGuestPriority` in DragonAge::Rend | 47.8% | **gone** |
| `RegisterFile::GetRegisterInfo` in GPU Commands | 9.7% | **gone** |
| the two `WriteRegister` bodies | 19.1% | 1.1% + `WriteRegistersFromMem` 2.4% |
| GPU Commands, heavy scene | **43.9 ms/frame** (100% of a core) | **~28-33 ms/frame** (79-95%) |

The whole register-write path went from 28.8% of the GPU Commands core to ~3.5%. That part works.

### The correction: the spin-hint change did not reduce CPU

Rend's absolute CPU per frame did **not** fall: at matched frame times it is 31-33 ms in both runs. The
samples only moved. In r104 `RexSwitchGuestPriority` + `RexSwitchSpinHint` held 56.4% of Rend; in r106
`rex_spin_hint` holds 27.4% and the guest spin loop it guards, `sub_8264EDC8`, went **4.4% -> 17.1%**. The
guest spins the same number of times; a cheaper hint just means the loop body gets the cycles. The only real
gain was the shared-cache-line `ldar` that disappeared.

### The frame is the game's own update loop

| interval | fps | frame | Eclipse::Update | DragonAge::Rend | GPU Commands |
|---|---|---|---|---|---|
| 3 | 30.2 | 33.1 ms | **31.7 ms** | 28.7 | 18.7 |
| 10 | 30.5 | 32.8 | **30.6** | 24.8 | 21.0 |
| 15 | 29.5 | 33.9 | **29.7** | 23.2 | 31.5 |
| 20 | 26.7 | 37.5 | **32.1** | 30.6 | 25.5 |
| 18 | 21.9 | 45.7 | **42.1** | 32.7 | 31.8 |
| 28 | 23.8 | 42.0 | **37.9** | 29.7 | 33.2 |

In **every** interval of the run, `Eclipse::Update`'s CPU time is the frame time minus 1-5 ms (85-96% of a
core throughout). The renderer fits *under* it. So the fps is the game's update work:

- 30 fps already happens whenever Update fits in ~33 ms (about a third of the run).
- The heavy scenes need Update at 42 ms, and no renderer change can pull the frame below that.

`Eclipse::Update` is **88.6% guest game code** (the SDK side is ~11%: CheckTitleTermination 1.9%,
mutexUnlock/TryLock 1.9%, MaybeYield 0.9%, ObjectTable::LookupObject 0.8%, XObject::Wait 0.6%,
NtWaitForSingleObjectEx 0.5%, ...). Its leaf profile is flat - the top function, `sub_82CC6E48`, is 6.2% and
it is an ordinary state machine; the top 45 sum to ~35%. There is no hotspot to remove.

**A methodological warning for future reads:** the report prints the top-3 *exact* stacks per thread, and
exact 10-frame matching only groups tight loops. In r106 the top Update stack was
`sched_yield <- MaybeYield <- XThread::Delay <- KeDelayExecutionThread <- ...`, which reads as "Update
spins in guest delays" - but the leaf histogram puts `MaybeYield` at 0.9%. The stack list over-represents
loops; the leaf PC histogram is the mass measure.

### The renderer, for when it is the pole

```
draw phases ms: sync 3 setup 131 tex 191 state 64 vtx 237 uni 75 draw 8
```

per second, ~28-29 fps, ~2,000 draws and ~7,000 cached texture binds a frame -> per frame **vtx 8.5,
tex 6.8, setup 4.7, uni 2.7, state 2.3, sync 0.1, draw 0.3 ms**. The draw command itself is a third of a
millisecond; the other 25 ms is state preparation. `DrawKey` alone re-hashes ~192 fetch constants and up to
512 float constants per draw to feed the two-tile duplicate suppression (788 bottom-tile draws suppressed a
frame). Halving all of it would move the frame ~4 ms - real, but below the Update ceiling.

### Other measurements from the run

- **GPU execution 27.5-30.4 ms/frame, 83% of the wall time**, and `fence wait` is now nonzero (1 ms/frame,
  6.4 ms peak): the CPU is beginning to outrun the GPU. The GPU becomes the next ceiling around 33 fps.
- Unnamed guest thread `XThreadCB54AF00` at 19-29%: it is mostly in `thread::Sleep <- XThread::Delay <-
KeDelayExecutionThread`, i.e. a polling thread, so its CPU is spent while awake between sleeps.
- `critical-section host waits` 3,100-8,900/s (r104: 3,900). Correlation with fps is -0.39, so contention is
  a symptom, not the driver.
- `svgSleepThread ... up to 1 ms 1,352 (1,588 ms)`: the command processor's `Sleep(wait/0x100)` with
  `gpu_wait_spin = false`, as intended.

### Conclusion

The port has gone from 20 fps grid-locked, to 22.8 free-running, to a renderer that is no longer the limiter
(GPU Commands 43.9 -> ~28 ms). **To reach 30 fps in the heaviest scene, the recompiled game code itself has to
get ~25% faster.** The renderer has ~8 ms of slack left under the Update ceiling, and the GPU ~3 ms.
