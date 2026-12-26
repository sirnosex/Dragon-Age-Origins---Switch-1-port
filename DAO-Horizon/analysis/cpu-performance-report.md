# CPU performance on the DAO Switch port - full report

**Scope:** every CPU-side optimisation attempt made on the ReXGlue/deko3d port of Dragon Age: Origins for
Nintendo Switch 1, what each one measured, and what the measurements leave open. Written 2026-12-15 against the
state of the branch at **r351-csclean**.
**Goal it is measured against:** 30 fps at <=8 W, all 8 add-ons, both campaigns, Russian localisation.
**Sources:** `analysis/_ledger_history.md`, `analysis/_handoff.md`, `analysis/tier-d-codegen-and-tier-e-draws.md`,
`analysis/_ledger_renderer.md`, and the r323-r351 rounds run in the current session (not yet in the ledgers).

---

## 1. The measured baseline - what the frame actually is

| fact | number | where |
|---|---|---|
| The pacer | `Eclipse::Update` 88-89% of a core at 30 fps, 94-96% at 20 fps (~29 / ~48 ms per frame) | X1, r99 ledger |
| Its competition | `GPU Commands` 82-85%, `DragonAge::Rend` 67-80% | X1, r99 ledger |
| Its blocking | ~0.3 s per 13 s (7-9% kernel wait). Compute-bound, not wait-bound | r343, r348 profiles |
| Its profile | flat: top PC ~1.3%, top function ~6%, top 45 functions ~35% | r106, r348 |
| Heavy scene | p50 20-28 fps, CPU total 282-297% of 300% | r333, r348 runs |
| Frame quantisation | 33.3 / 50.0 ms - the guest vblank grid (30 / 20 fps) | r104, r349 (median 19.98, p90 29.98) |

**The GPU is not the pacer, and neither is rasterisation.** The zero-instance A/B (r86/r99; re-tabulated
2026-12-13) removes every triangle from the frame:

| phase | rasterisation | GPU exec ms/frame | submission ms/frame | frame ms | fps |
|---|---|---|---|---|---|
| baseline | on | 23.61 | 16.45 | 33.73 | 29.6 |
| baseline | **off** | **2.29** | 15.47 | **33.37** | 30.0 |
| heavy NPC | on | 27.07 | 21.49 | 50.00 | 20.0 |
| heavy NPC | **off** | **2.37** | 20.23 | **50.05** | 20.0 |

Rendering nothing changes the frame by <=0.4 ms. Independently, r99-stock showed a *moderate* scene carrying
**more** GPU work than a heavy one (30.08 vs 28.51 ms) yet running faster (38.48 vs 50.05 ms). Any CPU work aimed
at the frame has to reach `Eclipse::Update`'s own execution, and nothing else.

---

## 2. What was tried, and what it proved

### 2.1 Instruction-level and codegen work - all null

- **`-O2` / `-O3` (r327, and the r97-era A/B on `dao_recomp.203.cpp`).** `-O1` 89,236 instructions, `-O2`
  96,800, `-O3` 111,209 (+24.6% size) - and the hot function was **unchanged** (217 / 214 / 214 instructions).
  No frame change. `-O1` is deliberate.
- **Register locals (Tier D, r97 stage 1 + r98 stage 2).** The largest codegen attack available:
  `non_volatile_as_local` + `non_argument_as_local` + CR/XER/CTR locals, with a 2,749-address keep list and an
  audit loop to HANDOVER 0. Result: **-48.1% `ctx.*` references, -26.1% host instructions, 0 fps.**
- **Why Tier D stopped.** No codegen option covers r3-r10 (29.8% of ctx traffic), r1 (9.0%), f1-f13 (5.7%) or
  v0-v31. A perfect Tier D tops out at ~49% of ctx traffic, and r97/r98 reached ~48% of it.
- **r3-r10 handover (not built - argued down).** The generated pacer bodies use r3-r10 almost entirely as
  *outgoing call arguments* (write, call, dead): there is little redundant traffic to remove, and every option
  that applies is already on in `build/dao-codegen-options.toml`. r97/r98 is the direct precedent at twice the
  scale, for zero gain.
- **Dropping `volatile` from the guest memory macros (in reserve).** -8.8% instructions at TU level, -13.4% on
  the hot function, ctx traffic untouched, and it risks guest spin loops. Never shipped.
- **Spin-hint codegen (r348) - the one that changed a real number.** 63% of `DragonAge::Rend`'s samples sat
  inside the 24 bytes of `rex_spin_hint`, a function that is a no-op at the default priority, called tens of
  millions of times a second. Testing the flag inline at the 19 emitted sites (7 TUs) removed the cluster and took
  the render thread from 91.5-95% to **80.6%** of a core. **fps did not move.** Kept for power/thermals.

### 2.2 State and memory work - null but instructive

- **r325 hash-only texture uploads.** Vtx per pooled serve 11-12 ns -> **8.65 ns (-25%)**, heavy-scene fps p50
  ~26.6 - unchanged.
- **DrawKey re-hashing.** 11.1% of a *40%-loaded* submission thread. The submission thread is not the pacer, so
  the ceiling for that whole line of work is a few percent of a core nobody is waiting on.

### 2.3 Kernel and pacer overhead

- **Zero-timeout polls (r101).** `Eclipse::Update` polls ~**11,000 times per frame** at 631 ns = **~7 ms/frame**,
  and only 0.007% of those polls find the object.
- **r326 poll fastpath** (`dao_opt_poll_fastpath`) and **`skip_upload_hash`**: both measured **null**, and the
  profile says why - `CheckTitleTermination` is only 2.9% of the pacer. The other 97% of that poll cost is
  elsewhere in the wait path.

### 2.4 Locks and critical sections - closed from both ends

- **r101.** 520,921 blocking acquires at 151 us mean (~0.44 cores) on guest critical section `a2400620`.
- **r341-r343 (profiler built).** Per section: acquires, hold time, wait time, spin wins, and the holder's host
  return address.
- **The contention is one lock.** `cs a1707010`, held by `Eclipse::Worker`: ~123,000-136,000 waits per 10 s,
  7.4-8.7 s waited per interval (**91.5 s across the printed rows**), mean hold **~14 us** against mean wait
  **~70 us**. Two workers fighting over one lock.
- **r345/r346 spin budgets (`kernel_critsec_spin` 0/500/2000/10000).** The budget did engage (802k spin wins
  overall) but on the hot lock it won ~130 times out of ~120,000 contentions. The waits are therefore
  **scheduler/wake latency on a saturated machine**, not lock-hold time - and a spin cannot fix a waiter whose
  holder is not running. No fps change.
- **r350/r351 long holds - uncontended.** `cs a1b57d30` / `a1b57d04` were held ~3.0 s per 10 s by one unnamed
  thread, max 24 ms, with **zero waits**. A lock nobody waits on is not a bottleneck; its "hold" is that thread's
  own time, and with a mean of ~1.6 ms against Horizon's 10 ms preemption slice much of it is being descheduled.
- **Guest-stack attribution is impossible by design.** `elide_lr_stores = true`
  (`build/dao-codegen-options.toml`) means the recompiler never writes the guest LR into its frame: every slot
  read held `0xBEBEBEBE` poison or zero (r343 walked the chain and faulted on an uncommitted page; r350 read one
  word and got poison). The `held by:` host return address is as much attribution as this port can have, and it
  does name real callers because the recompiled code calls the kernel's CS entry directly.

### 2.5 Core layout and affinity

- **r328 four-core attempt.** `svcGetInfo(CoreMask)` returns **0x7** - core 3 is not grantable to the process
  under any launch path including the .nsp forwarder - and `RexSwitchSetThreadMaskOf` clips to `& 0x7`. The build
  fell back to the fixed three-core layout and ran **slower**. The 50% core-3 activity seen on a stock console is
  OS/sysmodules (SaltyNX FPS publisher, sys-clk), not the game.

### 2.6 Quality-for-cost (LOD, distance, passes)

- **Tree LOD (r122/r124).** Adopted and working as a feature (user-confirmed trees degrade). No fps claim.
- **Draw distance, creature/object floors, auto distance (r108-r167).** Real CPU effect on the pacer (an early
  measurement took it from ~99% to ~94% of a core), but it **removes** objects rather than degrading them; auto
  distance defaults to off (r167).
- **Object/mesh LOD (r329-r338) - pursued hard, not shippable.**
  - The PC-documented 16-int level-order table exists in the image at a predictable address, but it is **dead
    data**: no pointer to it anywhere in 512 MB of guest RAM, no runtime copy, and forcing "-3 levels" on screen
    changed nothing.
  - The engine *does* switch mesh levels (a tree family drawn at 18,714 / 186 / 111 indices; skinned shaders
    showing 10,788/1,722 and 13,596/2,274) - but the renderer cannot prove which low level belongs to the model
    that owns a high one. The r338 pairing test proposed the same 588-index mesh as the replacement for **seven
    different** large meshes; a swap would have corrupted 268,613 draws. Not shipped.
- **Per-category shadow/depth rows (r332-r345).** Characters/small/large -> `full` / `no shadow` / `no shadow+z`.
  The depth skip fires hard (~970 of ~1,030 depth draws/s at level 2) but that pass costs only ~1.2 ms/s; the
  shadow half never fired because the test area had **no shadow casters**; the fps readings were scene-confounded
  and the A/B cycler was never run to completion. It is a GPU-side lever on a frame the GPU does not gate.
- **Update throttle (`dao_deko_lod_throttle`, gaps x2/x4/1 s), reprojection warp, tree-LOD scale.** All three
  tried, all neutral - recorded in `guest_boot.cpp:402-404`.
- **Per-category texture mip clamp.** Blocked by design: the sampler table is 512 variants x 3 banks and the
  banks are **mip filters, not a level axis**; the one attempt to add a level axis (r173, 3,584 samplers)
  crashed for reasons never confirmed.

### 2.7 Diagnostics that turned out to be dead ends in themselves

- **Function-level self-time profiler (r349).** Entry/exit probes on all ~52,000 generated functions measured
  **sleep time as self time** (blocking keeps the tick counter running) and made the probe the pacer's hottest
  code (~28% of its samples). Reverted; call counts were the only sound output and they said the frame is not a
  call storm.
- **Fit the data, not the hypothesis:** three separate whole classes of change (instructions, locks, spin churn)
  measured null while *reducing* what looked like the cost. That is the single most useful result in this report.

---

## 3. What is promising, and why

Ranked by expected value against the stated goal.

1. **Desktop diagnostic bring-up (the brief's #3).** The only route to cache-miss, branch-misprediction and IPC
   data, and the only way to test *why* a flat profile costs 29-48 ms per frame (memory stalls vs call overhead
   vs host instruction-cache pressure). The blocker is concrete: the desktop runner dies before the first frame at
   `sub_82F503D0 + 0xa1` writing guest `0x7012FB80`, just below the `0x70130000` stack guard page - a guest
   stack overflow the Switch handler recovers from and the desktop one does not. Port the guard handling or grow
   the initial guest stack, then profile `Eclipse::Update` with `perf`/Tracy. **Why promising:** every remaining
   hypothesis is microarchitectural and un-testable on the console. **Effort:** high. **Payoff:** knowledge first;
   fps only if it names a *fixable* mechanism.
2. **Streaming and file-I/O hitches.** `Eclipse::Stream`, `Eclipse::FileIO` and two unnamed threads block
   **10-12 s per 10 s interval** (mean waits 7-34 ms), and the 338-408 ms vtx spikes trace to
   `fsdev_open` -> `HostPathEntry::Open`. Caching archive tables of contents and reusing open handles is
   host-side, safe, and targets what the player actually feels. **Why promising:** it is real, bounded work with a
   measurable acceptance test. **It will not lift the average frame rate.**
3. **Reducing the pacer's own workload through game-side settings.** The distance/floors rows are the only levers
   that reduce what `Eclipse::Update` *does*, and one early measurement showed a real CPU drop. **Why promising:**
   it is the only thing that touches the actual bottleneck. **Cost:** visual removal, not degradation.
4. **APM clock profile for stock consoles** (`0x92220008`: 460.8 MHz GPU / 1331.2 EMC, avoiding the 1600 MHz RAM
   power step). Safe, one call at boot, and it helps GPU-bound stretches - but the frame is CPU-bound, so the
   ceiling is low, and it trades power against the <=8 W target. The test unit is overclocked, so it cannot show
   up locally. **Scope:** stock-clock players, off by default.
5. **PGO / code layout (the brief's #1).** The flat pacer profile and ~15 MB of guest text make i-cache/TLB
   pressure plausible, and PGO is the textbook fix. But `-O2`'s +24.6% size did not help, no instruction-level
   change has moved the frame, and PGO needs an instrumented run on the console plus a full relink. **Not
   recommended before the desktop data exists.**

**Explicitly not promising, with reasons:** more lock/spin work (closed twice: the contended lock is a scheduler
herd, the long holds are uncontended); r3-r10 handover (precedent plus dead argument registers); per-category
texture LOD (no sampler level axis; r173 crash); CPU-side mesh-LOD swapping (pairing unprovable); instruction-count
reduction in general (three null rounds).

---

## 4. The instrument set (so it is not rebuilt)

- **`rex_profile.log` sampler** - per-thread PC samples (10 ms interval, targeted at the named hot threads plus
  any XThread above 8% CPU), top PCs, stacks, per-thread CPU and priority/mask, GPU/fence counters, yields by
  caller. This is the unbiased reference: trust it over any instrumented counter.
- **Wait profile** (`dao_wait_profile`) - per-thread parked time, duration histogram, top call sites, woken-by
  signal counts.
- **Critsec profile** (`dao_critsec_profile`) - per section acquires / held / waited / spin wins and the longest
  hold's holder (host RA). Guest-stack and guest-LR attribution is impossible (see 2.4).
- **Spin-hint modes** (`dao_spin_hint_mode`: as now / never yield / 1-64 yield) - kept, cheap, and it is what
  proved the call rather than the syscall is the cost.
- **Category rows** and **distance rows** - the quality-for-cost surface.
- **`dao_deko_gpu_stats`** - GPU breakdown (1 = categories, 2 = per pixel shader, 4 = frame structure) is still
  only reachable through the unreachable `gpu_breakdown` test mode; add a Debug tools row if it is wanted again.
- **Decoding:** `aarch64-none-elf-nm -S --defined-only build/guest-deko3d-opt/dao-guest-boot` into
  `build/_syms_rNNN.txt`; a profile `image+0x...` offset equals the link-time address. Generated guest functions
  appear as `sub_82XXXXXX`, so a host sample names the guest function directly. **The on-disk
  `analysis/dao_syms_current.txt` is stale - always dump symbols from the exact build being profiled.**
- **Keep the generated tree clean.** Any edit to `build/generated/dao/dao_pch.h` invalidates every future
  comparison (the r349 experiment bloated the NRO by 5.8 MB and made the probe the pacer's hottest code). Codegen
  options live in `build/dao-codegen-options.toml`; the emitter is in
  `horizon-reference/sdk/src/codegen/builders/`.

---

## 5. Recommended order

1. **If CPU work continues at all: the desktop bring-up (#3).** It is the only path to new information, and every
   console-side avenue now has a null result recorded against it.
2. **Otherwise stop host-side frame-rate work.** Keep **r348-spininline** (a real CPU/power saving: -15 points of
   a core on the render thread) as the main build and **r351-csclean** as the clean tree.
3. **For perceived smoothness:** streaming/file-handle caching, which is independent of the frame-rate wall.
4. **For stock-clock consoles:** an opt-in APM row.

---

## Appendix A - artifact index

| build | what it was | what it proved |
|---|---|---|
| r97 / r98 | register locals stage 1 + 2 | -48.1% ctx refs, -26.1% instructions, 0 fps |
| r99-ab-toggle | zero-instance A/B | rasterisation is worth <=0.4 ms |
| r101 | wait/lock profile | 11k polls/frame (~7 ms); 0.44 cores of lock waiting |
| r104 | vblank free-run + sleep wait | the 60/N frame grid |
| r307 | layout-scoring cost fix | fixed a 10 fps regression (diagnostic, not an optimisation) |
| r325 | hash-only texture uploads | -25% vtx per serve, 0 fps |
| r326 | poll fastpath / skip upload hash | null; `CheckTitleTermination` 2.9% of the pacer |
| r327 | guest `-O2` | +24.6% size, hot function identical, 0 fps |
| r328 | four-core attempt | core 3 not grantable (mask 0x7); slower |
| r329-r331 | object LOD table hunt | the level-order table is dead data |
| r332-r340 | per-category shadow/depth rows | depth skip fires, pass is cheap; shadow untested |
| r335-r338 | mesh-LOD census and pairing | LOD is live but pairing is unprovable; swap not shippable |
| r341-r343 | critsec hold/wait profile | one lock is 97% of waits; guest stacks unusable |
| r345-r347 | critsec spin budget, spin-hint modes | spin loses the race; the call is the cost |
| r348 | inline spin-hint test | render thread 95% -> 80.6%, fps unchanged |
| r349 | function self-time profiler | measures sleep, distorts the frame; reverted |
| r350 / r351 | critsec caller capture | LR elision makes it impossible; reverted clean |

## Appendix B - ruled out (one line each)

- GPU-bound frame: zero-instance A/B, <=0.4 ms.
- Submission-thread-bound frame: 11.1% of a 40%-loaded thread at most.
- Instruction-count-bound pacer: three independent reductions, no wall-clock change.
- Register-file-bound pacer: -48% ctx traffic, no change.
- Lock-bound pacer: 7-9% kernel wait; the contended lock's waits are scheduler latency.
- Spin-hint-bound frame: removed entirely, no fps change.
- Core-3 starvation as a fixable item: the core is not grantable to the process.
- CPU-side mesh LOD: no provable model-to-level pairing.
- Per-category texture LOD: no sampler level axis; the known expansion crashes.
- LOD/update throttles and reprojection: neutral, recorded in the source.
