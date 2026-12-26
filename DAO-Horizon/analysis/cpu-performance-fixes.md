# CPU performance on the DAO Switch port - candidate fixes

**Written 2026-12-15**, against the tree at **r351-csclean**. Companion to
`analysis/cpu-performance-report.md` (what was measured and ruled out). This file is the other half: the
mechanisms that were **never tried**, why the earlier rounds missed them, what each one is worth, and how to
prove it.

**The goal it is measured against:** 30 fps at <=8 W, all 8 add-ons, both campaigns, Russian localisation.
**The wall it has to push:** the frame is CPU-bound in the guest's `Eclipse::Update` (87-96% of a core at
30 fps, ~29-48 ms/frame). In the heavy NPC scene the three cores are **saturated** (CPU total 282-297% of
300%), so in that scene *any* thread's CPU cost is frame time.

---

## 0. The short version

| # | Fix | Class | Expected effect on average FPS | Effort | Risk |
|---|---|---|---|---|---|
| **A1** | Run the SDK's proven post-codegen pass pipeline on the DAO tree (`pch_no_volatile` + `loop_barriers`, then `loop_locals`/`leaf_locals`) | recompiler | **the only untried lever with a measured precedent: +6% fps in the reference project (20.7 -> 22.0 at stock clocks), +15-20% in another** | low (tools are in-tree) | medium (a hoisted guest load can hang a polling loop; `find_self_loops.py` is the net) |
| **A2** | `-O2`/`-O3` **combined with** A1 - the earlier `-O2`/`-O3` A/B was run on a `volatile` tree, where the optimiser cannot touch guest memory at all | recompiler | unknown, but the two were never tested together; DAO builds the guest at `-O1` today | low | low |
| **A3** | `args_in_registers = true` - an existing whole-program pass in this repo that removes the r3-r10/f1-f13 round trip | recompiler | 2 host memory ops per argument + 2 per result, per guest call, over 359,072 call sites | medium | medium (needs the PC-build poison check first) |
| **B1** | ~~Replace the process-wide `std::condition_variable` key with per-object Horizon kernel events~~ **WITHDRAWN 2026-12-19** - the premise is wrong: the wait key is the condvar's **own address**, so a notify cannot reach an unrelated object's waiters. See `cpu-performance-investigations.md` section 3 | kernel | 0 - the hypothesis is refuted by disassembly of the toolchain | - | - |
| **B2** | Zero-timeout poll: drop the `clock_gettime` syscall and add a lock-free poll | kernel | ~0.8-1.0 ms/frame of pacer CPU - but see the warning in 3.2: the pacer will simply spin more | low | low |
| **B3** | Cap the critical-section spin budget; wake **one** waiter; re-test the lock after waking | kernel | up to ~1 core per 10 s currently burnt on spinning that wins 0.1% of the time | low-medium | medium (B3's "re-test" is a correctness fix) |
| **C1** | Stop re-hashing guest geometry every frame in the renderer | renderer | unknown, never profiled; in the CPU-saturated heavy scene it is worth whatever it frees | medium | medium (this is the "black vertices" code path) |
| **C2** | Instrument the render thread (bytes hashed/copied per frame, ns per frame) | renderer | 0 - it is the measurement that decides C1 | very low | very low |
| **D1** | Find out **who signals the object the pacer spins on** (`0x82f57ee0`) and how late | pacing | if the signal is late, the frame is gated on it - this is the one thing that could explain a flat 20 fps | low (the instrument exists) | very low |
| **E1** | Read-only fd LRU + drop the per-open path copy + lazy cache ids | I/O | 0 for average fps; removes the 338-408 ms `fsdev_open` spikes (hitches) | low-medium | low |
| **F1** | Fix the desktop diagnostic's guest-stack guard crash, then profile the pacer with perf/Tracy | diagnostics | 0 directly; it is the only route to IPC / cache-miss data, i.e. to deciding PGO | medium | low |
| **F2** | PGO + hot/cold layout (`tools/pgo_functions.py`, `tools/hot_layout.py` exist) | recompiler | the textbook fix for a flat profile and 15 MB of text on an in-order core | high (instrumented console run + relink) | low |

**Not recommended** (reasons in section 7): more lock/spin work beyond B1-B3, r3-r10 handover as such, per-category
texture LOD, CPU-side mesh-LOD swapping, further instruction-count reductions on their own.

---

## 1. What the earlier rounds actually tested - and what they did not

The report's three null rounds are all real and all sound:

* `-O2`/`-O3` (r327): +24.6% text size, the hot function unchanged, 0 fps.
* register locals (r97/r98): -48.1% `ctx.*` references, -26.1% host instructions, 0 fps.
* spin-hint inlining (r348): render thread 91.5-95% -> 80.6% of a core, 0 fps.

The pattern in all three: **they reduced instruction count, and instruction count is not what the frame is
made of.** The report says so itself ("Fit the data, not the hypothesis"). What is missing from that list is
every change that reduces **memory traffic** - and on a Cortex-A57 (in-order, 512 KB L2) that is the axis
that matters.

Two concrete consequences:

1. **`-O2`/`-O3` was never tested on a tree the optimiser could actually work on.** Every guest load and store
   goes through `*(volatile u32*)` (`build/generated/dao/dao_pch.h:146-177`), which forbids CSE, hoisting and
   keeping a guest word in a register. An optimiser A/B on a `volatile` tree measures almost nothing about
   guest-memory code. The reference project changed the tree **and** the optimisation level together
   (`tools/post_codegen_switch.py:26-29`).
2. **The SDK ships a whole performance toolchain that DAO never ran.** `horizon-reference/tools/` has 48
   scripts; `horizon-reference/tools/post_codegen_switch.py` is the reference project's *Switch* pipeline, and
   its own header records what each pass was worth there. DAO's pipeline (`stage-codegen.py` ->
   `reconcile-codegen.mjs` -> `rexglue codegen` -> cmake) never calls any of them.

---

## 2. Class A - the recompiler's memory traffic (highest expected value)

### A1. The post-codegen pass pipeline

`horizon-reference/tools/post_codegen_switch.py` runs, on the generated tree, fourteen passes that were each
"checked the same way: the processed tree against a fresh codegen, line by line ... and the new form against
the old on AArch64 with the Switch compiler and flags (qemu-aarch64)". The header records the measured
effect of the pair that matters most:

> `pch_no_volatile.py` + `loop_barriers.py` (2026-11-12): guest loads and stores without `volatile`, a
> compiler barrier on the guest window at every loop header that has something to protect (32,612 headers,
> 26,056 barriers). **The 30 fps work at stock clocks; `tools/find_self_loops.py` on the ELF checks no polling
> loop became a branch to itself. Prologue 20.7 -> 22.0 fps.**

`tools/pch_no_volatile.py:4` adds the earlier project's number: "measured there at **+15-20 % fps**".

The two passes are **generic** - they match on the generated tree's shape, not on the game:

* `pch_no_volatile.py` rewrites the `REX_LOAD_*`/`REX_STORE_*` macros to use `REX_GUEST_VOLATILE` (empty by
  default) and adds the macro to the pch (`pch_no_volatile.py:37-62`).
* `loop_barriers.py` finds the loop headers (`loc_XXXXXXXX:` with a backward `goto`) and puts
  `REX_LOOP_BARRIER()` after them (`loop_barriers.py:128-170`), and adds the macro to the pch
  (`loop_barriers.py:171-187`). The barrier clobbers only the 4 GB guest window, not `ctx` or the host stack
  (`loop_barriers.py:51-54`), so it is cheap.

DAO's tree has the same shape and the passes ran on it unchanged:

```
build/generated/dao-perf: 42844 loop headers, 42844 with a barrier, 246 files changed, pch macro added
build/generated/dao-perf/dao_pch.h: 16 macros without volatile
```

(`--all` was used, i.e. a barrier at *every* header rather than the selective set - the safe variant. The
selective set needs the pass's path analysis to be trusted on a tree it has never seen.)

**Why this is not the "drop volatile" idea the report already rejected.** The report recorded "-8.8%
instructions at TU level, -13.4% on the hot function ... and it risks guest spin loops. Never shipped"
(`cpu-performance-report.md:55-56`). Both halves of that are now answered: the *win* is bigger than the
instruction count suggests (the reference measured it in fps), and the *risk* has an in-tree mitigation that
was never applied here (`loop_barriers.py`, plus `find_self_loops.py` on the ELF).

**Build prepared for the console:** see section 8.

### A2. Optimisation level, on top of A1

DAO compiles the guest at `-O1` (`CMakeLists.txt`, `DAO_GUEST_OPT_FLAGS=-O1` in the build cache), and the
reference project's Switch build is `-O3` (`loop_barriers.py:5-6`). With `volatile` gone, the optimiser can
now do the work that A1 enables; `-O1` is a weak setting for that. `-O2` is the sensible first step (the
report's `-O3` grew the text by 24.6%).

**A2 was built and it is NOT safe to ship as it stands** (see the table in section 8): at `-O2` the safety
net finds **3 self-branches in recompiled functions** (2 of them new), i.e. the compiler hoisted a guest load
out of a polling loop and turned the loop into a branch to itself - the exact failure
`loop_barriers.py` exists to prevent, and the one that hangs the thread at 100%. At `-O1` with the same
passes the count is **0**.

So `-O2` is a *finding*, not a build to publish: the barrier analysis (`loop_barriers.py`) has to be
re-checked on this tree at that optimisation level, or the barrier has to be applied to every loop body
rather than only to the headers. Until then, **r352-perfpass (`-O1` + the passes) is the candidate**, and
the `-O2` build is kept in `build/guest-deko3d-perf3/` as the evidence for that decision.

### A3. `args_in_registers`

`horizon-reference/sdk/src/codegen/args_in_registers.cpp` (1,170 lines, whole-program) rewrites direct calls
so `r3-r10`, `f1-f13`, `r0/r11/r12/f0` and `lr` travel as host C++ arguments and `r3` is returned by value,
removing the `ctx.r3 = ...` store before the call and the reload after it.

This is the hole the report measured and could not reach: "No codegen option covers r3-r10 (29.8% of ctx
traffic), r1 (9.0%), f1-f13 (5.7%)" (`cpu-performance-report.md:49-50`). It is not the same thing as the
"r3-r10 handover" that was argued down at line 51-54: the handover deduplicates an existing round trip, this
removes it.

The measured per-call overhead in the current configuration is ~6-8 host instructions of pure overhead plus
**2 memory ops per argument and 2 per result**, over **359,072 direct call sites** in the tree.

Not enabled today: `args_in_registers` is not in `CODEGEN_OPTIONS` in `stage-codegen.py:21-24`, so even
setting it in `dao-reference/config/DAO.toml` would not reach the recompiler. Both places must change.

### A4. Smaller items in the same class

| item | where | note |
|---|---|---|
| flush-mode check order | `sdk/include/rex/ppc/context.h:319-333` | 55,972 sites; `g_flush_mode_fixed` defaults to true, so the whole thing is a no-op that still costs a `ctx.fpscr` load before the test - test the global first |
| `r1` as a host local | `tools/r1_local.py`, `tools/r1_preserve.py` | 9.0% of ctx traffic; the tools exist but were written for the other tree |
| indirect-call inline cache | `tools/indirect_calls.py` | 32,301 `bctr`/`bctrl` sites; DAO's engine is vtable-heavy, and a mispredicted indirect branch does not show up in an instruction-count profile |
| `dmb ish` fences | `tools/guest_cas.py`, `tools/msr_fences.py` | 1,601 `sync`/`eieio` sites + 1,082 `stwcx.` with a trailing `dmb ish` |

---

## 3. Class B - the kernel wait layer

### B1. One process-wide key for every condition variable (structural) - **REFUTED 2026-12-19**

The claim this section originally made - that every `std::condition_variable` in the process shares ONE
Horizon key and every notify therefore wakes every waiter in the process - **is wrong**, and was
withdrawn on 2026-12-19 after disassembling the toolchain's own libraries:

* `pthread_cond_broadcast(cond)` -> `__libc_cond_broadcast(cond + 8)` -> `__syscall_cond_broadcast(cond + 8)`
  -> `svcSignalProcessWideKey(cond + 8, 0xFFFFFFFF)`.
* `pthread_cond_wait(cond, mutex)` -> `__libc_cond_wait(cond + 8)` -> `__syscall_cond_wait(cond + 8)`
  -> `condvarWaitTimeout(cond + 8, ...)` -> `svcWaitProcessWideKeyAtomic(timeout, cond + 8, value)`.

**The key is the condvar's own address.** "Process wide" names the *address space* of the key (as
opposed to a TLS or local one), not a single global key. A notification cannot reach an unrelated
object's waiters, and each guest object owns its own `PosixCondition` (`sdk/src/core/threading_posix.cpp:664-687`).
There is no cross-object wake amplification, and the "replace the condvars with per-object kernel
events" fix that followed from it is not justified.

What the disassembly *does* establish, and what replaces the old claim:

* `notify_one` and `notify_all` are **the same thing on this backend** - the signal path passes the
  constant 1 and the broadcast path 0xFFFFFFFF, and the waiter's expected value comes from TLS, so
  both wake every waiter of that object. The one/all distinction is lost.
* Every wait and every notify is one syscall, and a contended mutex is one more (`svcArbitrateLock`).
* The genuine process-wide serialisation point is the **SDK's own** global critical region: one
  recursive mutex taken on every `KeWaitForSingleObject`/`KeSetEvent` **by pointer**
  (`sdk/src/system/xobject.cpp:607`, `sdk/src/system/global_lock_spin.h:33-50`).
* The genuine amplification is **inside one guest critical section**: the release path broadcasts
  (`xboxkrnl_rtl.cpp:572-575`), every waiter wakes, and every waiter then claims ownership without
  re-testing the lock (`xboxkrnl_rtl.cpp:492-494`) - so N waiters produce N owners and N-1 extra
  releases, each of which broadcasts again. See `cpu-performance-investigations.md` section 3.


Verified by disassembling the toolchain's libraries:

| SDK construct | host implementation | cost |
|---|---|---|
| `std::mutex` | `pthread_mutex_lock` -> `__libc_lock_acquire` -> `mutexLock` | atomics; **contended -> `svcArbitrateLock` syscall** |
| `std::condition_variable::wait*` | `pthread_cond_wait` -> `condvarWaitTimeout` -> **`svcWaitProcessWideKeyAtomic`** | one syscall, on a **process-wide** key |
| `std::condition_variable::notify_*` | `__syscall_cond_broadcast` -> **`svcSignalProcessWideKey`** | one syscall, process-wide key |
| `clock_gettime` | `__syscall_clock_gettime` -> `svcGetSystemTick` | one syscall |

**Every `std::condition_variable` in the process shares ONE Horizon process-wide key.** There is no per-object
key and no per-object kernel event anywhere in the SDK, although libnx provides them
(`libnx/include/switch/kernel/event.h:35 eventCreate`, `:67 eventWait`). Every notify therefore wakes every
waiter of every object in the process, and every waiter parks on the same key.

This is the mechanical explanation for two things the report measured and could not explain:

* the contended lock `cs a1707010`: ~123,000-136,000 waits per 10 s, **mean hold ~14 us against mean wait
  ~70 us** - the wait is scheduler latency, not lock-hold time (`cpu-performance-report.md:82-84`);
* 7-9% of the frame is kernel wait (`:18`).

And it explains why the spin budget cannot fix it: a spinner that only `yield`s does not release the core, so
on a saturated 3-core machine it delays the very holder it is waiting for.

### B2. The zero-timeout poll

The guest polls `NtWaitForSingleObjectEx(handle, 0)` at `0x829eab00`, on the object `0x82f57ee0`, ~11,000
times per frame (r101) and ~23,344 times per frame after r103 freed the time (`analysis/_ledger_history.md:39`).

After r102/r103 the poll no longer takes a kernel wait syscall, but it still pays **one `clock_gettime`
syscall** per poll, because the deadline is computed for any finite timeout including zero
(`sdk/src/core/threading_posix.cpp:400-402`). Removing it is a one-line change worth ~0.5-1.0 ms/frame.

**Warning, from the project's own measurement:** r103-poll cut the poll mean 631 ns -> 93 ns and the fps
median **did not move**, because "the update thread absorbed the freed time: it fills the ring and stops" -
the poll count doubled and the update thread's CPU stayed at 87.4%
(`analysis/tier-d-codegen-and-tier-e-draws.md:909-913`). The pacer is **compute-bound**, so a cheaper poll
buys power, not fps. B2 is worth doing for the **<=8 W target**, not for fps.

### B3. The critical-section path

* Uncontended acquire: pure atomics on guest memory, no syscall (`sdk/src/kernel/xboxkrnl/xboxkrnl_rtl.cpp:437-495`).
* Contended acquire: the wait above **plus** `XObject::GetNativeObject`, which takes the **global critical
  region** - one global recursive mutex - on every wait and every `KeSetEvent`
  (`sdk/src/system/xobject.cpp:593-673`, `:607`).
* Release: `notify_all()` on the process-wide key -> a broadcast syscall to the whole process
  (`xboxkrnl_rtl.cpp:572-575`, `sdk/src/system/xevent.cpp:78-85`).
* **The wake lets several waiters believe they own the section.** After the broadcast wake each waiter runs
  `assert_true(cs->owning_thread == 0); cs->owning_thread = cur_thread;` (`xboxkrnl_rtl.cpp:492-494`); with
  two waiters the assert is false and both threads think they hold it. That is a correctness bug as well as
  a CPU cost (each extra waiter does its own `atomic_dec` -> its own broadcast syscall).
* The spin budget: `kernel_critsec_spin` is 0 by default, but sections initialised with a spin count use the
  **game's own** `header.absolute * 256` (`xboxkrnl_rtl.cpp:374`, `:439`), unbounded. At the 10,000 budget
  that was measured, the spinner burns 50-150 us of a core per contention for a **0.1% hit rate** (~130 wins
  out of ~120,000 contentions).

---

## 4. Class C - the renderer's per-frame CPU (never profiled)

The report dismisses the render thread: "the submission thread is not the pacer, so the ceiling for that
whole line of work is a few percent of a core nobody is waiting on"
(`cpu-performance-report.md:66-67`). **That reasoning is wrong for the heavy scene**, where the three cores
are saturated (282-297% of 300%) and the frame is 50 ms. There, the render thread's 71-80% of a core is
*contending* with the pacer for the same three cores.

The renderer's per-frame CPU work is visible in the source and has never been profiled:

* **persistent-pool path** (`build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp:8134-8209`):
  for every pooled buffer it does `FullHash(src, want)` (a full pass over the data, `:8161`), the copy
  itself, **another** `FullHash(src, want)` to detect a torn copy (`:8185`), up to two retries (`:8186-8192`),
  and `QuickCheck(src, want)` (`:8164`). `QuickCheck` reads **every word** below 64 KB (`:8115-8117`).
* **ring path** (`:3447-3463`): `SampleCheck` before the copy and again after it, both of which read every
  word below 64 KB (`:8038-8051`), for every dynamic buffer (every skinned character, every prop).

So a *changed* pooled buffer costs three full passes over its bytes plus the copy, and a *dynamic* buffer
costs two full passes plus the copy - **per draw, per frame**. At the ~1,100 draws a dense room has
(the figure the reference project measured for its own scene), that is tens of megabytes of memory traffic
per frame on the render/command thread.

**C2 (do this first):** add per-frame counters - bytes hashed, bytes copied, ns spent in hashing/copying, and
the number of pooled vs dynamic buffers - and report them next to the existing per-frame draw counters. It is
a few lines, it cannot change behaviour, and it turns C1 from a guess into a number.

**C1 (then):** the obvious redundancy is the second `FullHash` (`:8185`): its job is to detect a copy that
raced the guest. Hashing *the copy* while it is written (or comparing the source hash with the hash of the
bytes actually stored) gives the same answer with one pass fewer over the source. The reference project solved
the same problem differently and more cheaply: `tools/store_cards.py` marks every guest write with a byte
("card") per 4 KB page of the guest window, so the renderer can prove a cached copy is still current
**without hashing it again** (`post_codegen_switch.py:18-25`). DAO's renderer could adopt the same trick and
delete most of the hashing.

Both C1 and the store-cards route are correctness-sensitive code (the "black vertices" saga,
`analysis/_handoff.md:331-345`), so they need a Debug-tools row and an A/B, not a silent change.

---

## 5. Class D - the pacer's spin (the one thing that could explain a flat 20 fps)

The pacer spends 11,000-23,344 zero-timeout polls per frame on **one** guest object, and only
~0.8 of the polls per frame find it signalled (`analysis/_ledger_history.md:39`,
`analysis/tier-d-codegen-and-tier-e-draws.md:838-840`).

**Corrected 2026-12-19:** the ledger's "guest object `0x82f57ee0`" is **not a guest address** - it is
the low 32 bits of the **host-side `XEvent` pointer**, which merely happens to fall inside the guest
`.text` range. The guest object is a **manual-reset `X_KEVENT`** created by `NtCreateEvent` (type 0,
initial state unsignalled); its handle is kept at offset +84 of the consumer object, and the consumer
is `sub_827104A0` state 1, which polls it and proceeds when the event is signalled. The port does not
record the guest header address or the guest handle, which is why the producer could not be named
from the logs. The port already records every guest `event-set` / `event-pulse` /
`semaphore-release` with the object pointer (`sdk/src/ui/switch_perf.cpp:2232`), so the producer is
one instrumentation change away - prepared in `cpu-performance-investigations.md` section 4.

**The question that decides the frame:** is that signal produced by the port (so its latency is ours to fix),
by another guest thread (so the game is waiting for the render side), or by the GPU fence (so the frame is
gated on GPU completion)?

* If it is ours and it is late, moving it earlier is worth up to a whole frame.
* If it is the render thread, then the render thread's CPU (67-80% of a core) is on the critical path, and
  Class C stops being optional.
* If it is the fence, the fence/present path is the gate and `fence_wait.cpp` / `switch-fence-progress.patch`
  are the place to look.

This is a **console measurement**, not a code change: run the existing "Wait + lock profile" mode in the heavy
scene and read the pacer's poll row (object, hits) next to the `[daosync]` event/semaphore records. No new
build is needed for it.

---

## 6. Class E - I/O (hitches, not average fps)

The file path was walked end to end (`sdk/src/kernel/xboxkrnl/xboxkrnl_io.cpp:498-560`,
`sdk/src/filesystem/virtual_file_system.cpp:219-254`, `sdk/src/filesystem/devices/host_path_entry.cpp:54-105`,
`sdk/src/core/filesystem_posix.cpp:366-397`):

* `HostPathEntry::Open` does **not** stat and does **not** re-resolve the path - it calls `open()` once.
* But **every guest open creates a new host fd and a new `HostPathFile`**, and the handle copies the
  `std::filesystem::path` into itself (`sdk/include/rex/filesystem.h:108-110`).
* The host `open()` is serviced by Horizon's fsdev - that is the 338-408 ms spike.

**E1 (three small changes, in order):**

1. A read-only fd LRU (16-32 entries, keyed by canonical host path + access mode, shared with `pread`) - the
   pattern the SDK already uses for its startup preload pool
   (`sdk/src/filesystem/devices/startup_trace.cpp:632-648`). Removes one Horizon `open` per repeated open.
2. Stop copying the `std::filesystem::path` per open; let `FileHandle` refer to the entry's stable path.
3. Make the per-open `IdOfPath` (a global mutex + string hash, `sdk/src/filesystem/devices/host_path_file.cpp:623-626`)
   lazy, so it is only paid when the range cache is on.
4. *Measure first*: per-path open counters and a latency histogram around `HostPathEntry::Open`. The SDK's own
   comment says the game opens `globals\gui\` ~25 times a second **and fails**
   (`xboxkrnl_io.cpp:598-606`), and that path is answered from RAM on a read-only mounted tree
   (`host_path_device.cpp:176-182`) - so the 338-408 ms spikes may be something else entirely. Count before
   optimising.

**Archive TOCs are guest-side.** The SDK filesystem does not parse ERF/RIM at all - the host sees `.erf` as an
ordinary file. A TOC cache would have to live in the guest's archive manager, not in `sdk/src/filesystem/`,
and it would **not** remove the measured `fsdev_open` latency (that happens before any TOC read). Do not
promise it as the fix for the spikes.

---

## 7. Class F - the measurements that decide the rest

### F1. The desktop diagnostic (the blocker)

The desktop runner is the only way to get cache-miss, branch-misprediction and IPC data for the pacer, and
every remaining hypothesis is microarchitectural. It dies before the first frame at guest `sub_82F503D0 +
0xa1` - its `stwu r1,-1888(r1)` - writing guest `0x7012FB80` with `r1 = 0x701302F0`, just below the
`0x70130000` stack guard: a guest stack overflow that the Switch handler recovers from (it discards the store
and advances the PC) and the desktop one does not (`analysis/_handoff.md:41-48`).

Two ways out, both cheap:

* **Port the console's recovery** (discard the store, advance the PC) into the desktop's guest-fault path.
  Same semantics as the console, so what is measured on the desktop is what the console does.
* **Or grow the guest stack** so the store lands inside the mapped region.

Either way, what to add afterwards is a per-function **cycle** counter (not a wall-clock entry/exit probe -
r349's profiler measured *sleep* as self time and made the probe the pacer's hottest code,
`cpu-performance-report.md:131-134`), plus `perf stat`/`perf record` on the pacer's thread.

### F2. PGO / code layout

The flat pacer profile (top PC ~1.3%, top 45 functions ~35%) and ~15 MB of guest text make i-cache/TLB
pressure plausible, and PGO is the textbook fix. The SDK already has the tooling
(`tools/pgo_functions.py`, `tools/pgo_unpack.py`, `tools/hot_layout.py`).

Two routes:

* **Hot/cold layout from the existing console samples.** The `rex_profile.log` sampler already produces
  per-thread PC samples; map them to guest functions and reorder the generated TUs so the hot ones sit
  together. No instrumented run needed - one console log and a relink.
* **Full PGO**: `-fprofile-generate` on the console, `.gcda` written to the SD card, then a `-fprofile-use`
  relink. Two console runs, two builds.

Do this **after** F1 (the desktop data decides whether the stalls are i-cache misses or memory latency), and
after A1/A2 - PGO on top of a tree the optimiser could not touch would not tell the truth.

---

## 8. The build prepared for the console (r352-perfpass)

A1 has been applied to a **copy** of the generated tree - the clean tree is untouched, so the r351-csclean
baseline stays comparable:

```
build/generated/dao-perf/            copy of build/generated/dao
  dao_pch.h                          16 macros without volatile (REX_GUEST_VOLATILE)
  246 files                          REX_LOOP_BARRIER() at every one of 42,844 loop headers
build/guest-deko3d-perf2/           the build (tag r352-perfpass)
```

**It builds, and the safety net passes:**

| | r351-csclean (baseline) | r352-perfpass (A1, `-O1`) | r353-perfpass-o2 (A1 + `-O2`) |
|---|---|---|---|
| ELF | 70,734,824 | **65,086,904** (-5.6 MB, -8%) | 65,045,888 (-8%) |
| NRO | 60,001,845 | **52,841,237** (-7.2 MB, -12%) | 52,800,277 (-12%) |

> **CORRECTED 2026-12-19 - these two rows are the confounded build.** The r352/r353 NROs of
> 2026-12-15 were configured with CMake's defaults for two options the baseline has ON
> (`DAO_DEKO3D_RUNTIME_SHADERS`, `DAO_DEKO3D_TARGETED_STACKS`) and were built in fresh build
> directories whose staged ROMFS (`romfs/shaders`, 536 files, 1.94 MB) was **empty**. The size
> difference was therefore mostly the missing shader assets, not the passes.
>
> **The corrected numbers** (baseline option set, staged ROMFS, same SDK change set - see
> `analysis/build-manifest.md`):
>
> | | r351-repro (baseline) | r352-perfpass (the two passes) |
> |---|---|---|
> | NRO | 60,001,845 | **56,888,885 (-3.1 MB, -5.2%)** |
> | self-branches in recompiled functions | 1 (`sub_82598CB0`) | **0** |
>
> The passes really do shrink the text - by 5.2%, not 12% - and that is still a second, independent
> reason to expect a win: the frame's profile is flat and the guest text is large, so i-cache/TLB
> pressure is plausible.
| self-branches in recompiled functions (`tools/find_self_loops.py`) | 1 (`sub_82598CB0: b .`) | **0** | 3 - **2 of them new, do not ship** |

The text shrinking by 8% is a second, independent reason to expect a win: the frame's profile is flat and
the guest text is ~15 MB, so i-cache/TLB pressure is plausible, and A1 let the compiler fold code it could
not fold before.

Published for the player:

```
DAO-Horizon/sd/switch/dao-horizon/dao-deko3d-r352-perfpass.nro        -> sdmc:/switch/dao-horizon/
DAO-Horizon/sd/switch/dao-horizon/dao-deko3d-r352-perfpass.syms.txt   -> sdmc:/switch/dao-horizon/
```

(`dao.nro` in that folder was **not** overwritten - it is the player's known-good baseline.)

**r353-perfpass-o2 was deliberately NOT published.** Its ELF stays in
`build/guest-deko3d-perf3/dao-guest-boot` as the evidence for the `-O2` decision in section 2.

Reproduce:

```powershell
$root = "B:\Software\Vibecoded\Dragon Age Origins"
$env:DEVKITPRO="$root/DAO-Horizon/build/toolchain/opt/devkitpro"
$env:PATH="$env:DEVKITPRO/tools/bin;$env:DEVKITPRO/devkitA64/bin;$env:PATH"
$cmake='C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
& $cmake -S "$root/DAO-Horizon/build/opt-src" -B "$root/DAO-Horizon/build/guest-deko3d-perf2" -G Ninja `
  "-DCMAKE_MAKE_PROGRAM=C:/PROGRA~1/MICROS~4/18/COMMUN~1/Common7/IDE/COMMON~1/MICROS~1/CMake/Ninja/ninja.exe" `
  "-DCMAKE_TOOLCHAIN_FILE=$root/DAO-Horizon/horizon-reference/tools/switch/cmake/switch-devkitA64.cmake" `
  "-DCMAKE_CXX_COMPILER=$env:DEVKITPRO/devkitA64/bin/aarch64-none-elf-g++.exe" `
  "-DCMAKE_C_COMPILER=$env:DEVKITPRO/devkitA64/bin/aarch64-none-elf-gcc.exe" `
  -DDAO_DEKO3D_BUILD_TAG=r352-perfpass `
  "-DDAO_GENERATED_DIR=$root/DAO-Horizon/build/generated/dao-perf" `
  -DDAO_BUILD_DEKO3D_GAME=ON -DDAO_BUILD_GUEST_BOOT=ON -DDAO_BUILD_XENOS_VULKAN=OFF `
  "-DDAO_DEKO3D_GAME_SDK=$root/DAO-Horizon/build/deko3d-0.5.0/opt/devkitpro/libnx" `
  "-DDAO_DEKO3D_REFERENCE=$root/DAO-Horizon/build/legobatman-opt"
& $cmake --build "$root/DAO-Horizon/build/guest-deko3d-perf2" --target dao-guest-boot -j 12
```

**Before shipping it, run the safety net:** `tools/find_self_loops.py` on the built ELF. It counts the
functions whose body is a branch to itself - the signature of a hoisted guest load (the reference project
found 40 of them in a build without barriers). It needs the toolchain's `nm`; point `NM` at
`build/toolchain/opt/devkitpro/devkitA64/bin/aarch64-none-elf-nm.exe`.

**Acceptance test on the console** (the same scene, the same save, both builds):

| build | what | what to read |
|---|---|---|
| r351-csclean | baseline | fps p50 in the heavy scene, `Eclipse::Update` CPU %, whole-system CPU %, power |
| r352-perfpass | A1 only | the same four numbers |

The pass pair is worth shipping if the heavy-scene p50 moves by more than the run-to-run noise (the report's
own heavy-scene numbers move by ~1 fps between runs), and if the power reading does not go up. If fps does
not move but the *pacer's* CPU does not go up either, the tree's memory traffic did not change and the
reference project's result does not transfer to DAO - in which case the next candidate is A2 (`-O2` on the
same tree) and then F1/F2.

**What this build deliberately does NOT change:** no renderer change, no kernel change, no codegen-option
change. One variable per build, as the project has learned the hard way.

**Also prepared, for the build after this one:** B2 (the zero-timeout poll's `clock_gettime`) is already
implemented in `horizon-reference/sdk/src/core/threading_posix.cpp:397-425` (the canonical SDK; the build
copy `build/opt-src/horizon-reference/sdk/` still has the old file and must be synced before that build).
It is worth **power**, not fps - see the warning in 3.2 - so it belongs in its own build, not in this one.

---

## 9. Recommended order

1. **Measure, before building anything else.** Two console runs of existing instruments:
   * "Wait + lock profile" in the heavy scene, to answer D1 (who signals `0x82f57ee0`, and how late);
   * the CPU profile with the render thread's per-frame counters once C2 is in.
2. **r352-perfpass (A1)** is already built: it is the cheapest untried lever with a measured precedent, and it
   is a pure build change - no code to review, no behaviour to break (after the self-loop check).
3. **A2** (`-O2` on the A1 tree) if A1 moves anything; if A1 does not move anything, A2 will not either.
4. **F1** (the desktop stack fix) - it is what makes every remaining hypothesis measurable, and it is a
   diagnostic, not a guess.
5. **C2 then C1** - the render thread is the only large CPU consumer that has never been profiled, and in the
   saturated heavy scene it is on the critical path.
6. **B1/B3** - the process-wide condvar key and the critical-section wake-up are structural; they are worth
   doing, but they are a bigger change than A1-C1 and they do not touch the pacer's compute.
7. **A3/F2** - the passes with the most work: `args_in_registers`, then PGO.

---

## 10. Explicitly not promising

* **More lock/spin work** beyond B1-B3: the contended lock's waits are scheduler latency, the long holds are
  uncontended, and the spin budget wins 0.1% of the time.
* **r3-r10 handover as such**: the generated pacer bodies use r3-r10 mostly as outgoing call arguments
  (write, call, dead); A3 is the different and better lever.
* **Per-category texture LOD**: no sampler level axis; the known expansion (r173) crashed for reasons never
  confirmed.
* **CPU-side mesh-LOD swapping**: no provable model-to-level pairing (the r338 pairing test proposed the same
  588-index mesh for seven different large meshes).
* **Instruction-count reductions on their own**: three null rounds. Only reductions that also cut memory
  traffic are worth another round.
* **Archive TOC caching as the fix for the `fsdev_open` spikes**: it would not touch the measured latency.

---

## Appendix - the evidence this rests on

* `analysis/cpu-performance-report.md` - the measured baseline and the closed list.
* `analysis/tier-d-codegen-and-tier-e-draws.md:742-913` - the wait profile, r101/r103 poll numbers, the
  "the update thread absorbed the freed time" measurement.
* `analysis/_ledger_history.md:39,54-56` - r103-poll's effect, the X5 item list.
* `horizon-reference/tools/post_codegen_switch.py` - the reference project's Switch pass pipeline and its
  measured numbers.
* `horizon-reference/sdk/src/core/threading_posix.cpp:300-450,688-800,1969-2001` - the wait path.
* `horizon-reference/sdk/src/kernel/xboxkrnl/xboxkrnl_rtl.cpp:336-576` - the critical-section path.
* `horizon-reference/sdk/src/system/xobject.cpp:390-454,593-673` - `XObject::Wait` and the global lock.
* `horizon-reference/sdk/src/graphics/command_processor.cpp` and the `ds2-performance-reference` tree - the
  Xenos-side precedent for "publish the pointer as you consume it" (the same class of fix as D1).
* `build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp:8038-8209,3410-3470` - the renderer's
  per-frame hashing and copying.
* `horizon-reference/sdk/src/filesystem/` and `sdk/src/kernel/xboxkrnl/xboxkrnl_io.cpp` - the file path.
* Toolchain disassembly of `libsysbase.a` / `libnx.a` for the syscall table in section 3.
