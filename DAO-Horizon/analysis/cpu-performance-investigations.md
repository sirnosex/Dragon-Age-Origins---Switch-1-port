# CPU performance investigations - evidence report

**2026-12-19.** Companion to `cpu-performance-report.md` (what was measured) and
`cpu-performance-fixes.md` (the candidate fixes). This file records what the bounded
investigations of 2026-12-19 actually established, what was **withdrawn**, and what is still open.

**Standing constraints from the brief:** the baseline `r351-csclean` is immutable; `r353` is not
published and `-O2` is not enabled; one change per comparison build; fps and power are separate
objectives; measurements before speculative optimisation.

---

## 0. Summary of what changed in the record

| item | before this report | after |
|---|---|---|
| The polled object "0x82f57ee0" | "the guest object the pacer polls" | **a host `XEvent` pointer**, not a guest address. The guest object is a manual-reset `X_KEVENT`; the port records neither its guest header nor its handle |
| Condition variables | "every notify wakes every waiter in the process (process-wide key)" | **refuted**: the wait key is the condvar's **own address**. No cross-object amplification. The real amplification is inside one guest critical section, and it breaks mutual exclusion |
| The `-O2` self-loops | "two new hoisted-load self-loops - do not publish" | **root-caused**: they are the `-O2` *rotation* of spin loops that already exist in the baseline. Not hoisted loads. `-O2` stays closed for a different reason (the spins themselves are suspicious) |
| r352's size drop | "the passes shrank the text 8%" | **two confounds found**: the build had two options off and **no shader assets**. Corrected: with everything equal, the passes shrink the NRO by **3.1 MB (5.2 %)** |
| The desktop diagnostic | "blocked by a guest stack overflow" | **not blocked**: the desktop build did not *link* (a Switch-only symbol). One line in a Windows-only file fixed it; the desktop now reaches **26 rendered frames per run** |
| The zero-timeout poll | "worth ~1 ms/frame" | worth one **syscall** per poll; the fps effect is zero by the project's own measurement (r103), so it is a **power** candidate only |

---

## 1. Item 1 - post-codegen correctness

### 1.1 What actually shipped in r352 (verified, not assumed)

Only the two intended passes are in the tree. After deleting the `REX_LOOP_BARRIER();` lines, all
246 changed `.cpp` files are byte-identical to the clean tree's, and the pch differs only in the 16
macro definitions plus the two added macro blocks.

| count in the tree | value |
|---|---|
| `REX_LOOP_BARRIER()` | 42,844 (one per loop header) |
| `REX_CALL_INDIRECT_FUNC` | 32,301 |
| `atomic_thread_fence` (guest `sync`/`lwsync`/`eieio`) | 1,601 |
| `__sync_bool_compare_and_swap` (guest CAS) | 545 |
| `REX_MM_LOAD` / `REX_MM_STORE` (device registers) | 14 / 30 |

The guest's own ordering primitives are **intact**: `sync`/`eieio` still compile to a `seq_cst`
fence and `lwsync` to an `acq_rel` fence (`sdk/src/codegen/builders/system.cpp:33-53`), and the
545 guest CAS sites still use the strict `__sync_bool_compare_and_swap` (atomic + `dmb ish`).

### 1.2 Barrier coverage is complete for this tree

Measured over all 246 files (52,501 guest functions, 301,055 labels):

* **Backward `goto`s whose target is not a `loc_XXXXXXXX:` label: 0.** Every label in the tree
  matches the shape the script recognises; there are no computed gotos and no `goto *`.
* **Headers found by the script's own algorithm: 42,844. Headers with a barrier: 42,844.**
* The 488 translator-emitted `for` loops (the byte-wise `stvlx`/`stvrx` stores) have no `loc_`
  header and therefore no barrier - but they contain **no guest load** (store-only), so the
  hoisting hazard does not apply.
* The 638 PPC `bctr` dispatchers are C++ `switch`es with `goto loc_…` cases: a back edge through
  a case is still a textual `goto loc_…` and is counted, and an indirect jump clobbers memory for
  the compiler anyway.

The barrier's guarantee: it is the **first statement** of the header and it declares the whole 4 GB
guest window read-written, so a guest load in the body cannot be hoisted above it. What it does
**not** give: any hardware ordering (it is a compiler barrier, not a `dmb`), any protection for
straight-line code, and no protection for `ctx` or the host stack (by design - the narrow form
`asm volatile("" : "+m"(*(uint8_t(*)[0x100000000ull])base))`).

### 1.3 The `-O2` self-loops, root-caused

Method: the same guest function was disassembled from all three ELFs
(`build/_cmp_loops.py sub_822B3338 sub_82D1BFC8`).

**`sub_822B3338`** - the guest loop's body contains **no guest load at all**: the value it tests was
loaded once, before the loop.

```
-O1 (r352):  26865b8: ldr w1, [x20, #80]     ; ctx.r10, reloaded each iteration
             26865bc: cmp w1, #0x3
             ...
-O2 (r353):  268d224: str x0, [x20, #80]     ; the value, stored once
             268d228: sub w0, w0, #0x3
             268d22c: and w0, w0, #0xfffffffd ; (v-3) & ~2  == 0  <=>  v in {3,5}
             268d230: cbnz w0, 268d230        ; spin
```

`-O2` constant-folds the loop condition. The `-O1` code spins on the same invariant value. **Same
semantics** - this is not a hoisted load.

**`sub_82D1BFC8`** - the outer loop's "count == 0" test.

```
-O1 (r352):  22b89cc: cbz w26, 22b89c4        ; spin back to the loop head
baseline:    2530244: cbz w0, 2530234        ; the same spin, in the baseline
-O2 (r353):  22bcea0: cbz w27, 22bcea0        ; the same spin, rotated onto itself
```

**Same semantics.** `find_self_loops.py` flags "a conditional branch to the immediately following
instruction"; that is a *layout* property, and the same spin is invisible when its target is a few
instructions back. The tool's count is therefore **not** a correctness test and must be compared
per function between builds, never counted.

### 1.4 What the spins themselves expose (open, and pre-existing)

Both spins test a value that is loaded **outside** the loop, so they can only exit if the value is
already correct on entry. If the guest reloads that word inside the loop, the **translated tree**
is wrong - and it is wrong identically in r351 and earlier, because the load was placed outside the
loop by the *translator*, not by the compiler.

The authoritative guest branch words could not be recovered from
`dao-reference/analysis/tu4/image.bin`: the file decodes to the same instruction bytes as the
translator for the non-branch instructions of `sub_822B3338` (`mflr`/`stw`/`std`/`stwu`/`addis`/
`lwz`/`or`/`addi`/`stw`/`cmpi` at 0x822B3338-0x822B335C), but its **branch displacements disagree**
with the translator's own comments (the image's words decode to targets `0x82AE335C` /
`0x82C53374` / `0x83C53370`; the translator read `0x822B3370` / `0x822B3374` / `0x822B335C`).
**The reconstructed image is not a reliable source for branch analysis on this tree** - the
switch-table patching rewrites branches. The question needs the image the tree was actually built
from, or a runtime check.

**Decision:** `r353` stays unpublished and `-O2` stays disabled - not because of a hoisted load,
but because two of the port's spin loops are not understood. `r352` (`-O1` + the passes) is the
candidate.

### 1.5 Residual hazards in the shipped r352 tree (ranked)

1. **Guest stores are no longer volatile.** Volatile was the only thing forcing every guest store
   to happen. The exposed case is the translator's byte-wise vector store
   (`for (i...) REX_STORE_U8(ea + i, ...)` standing in for one `stvlx128`): GCC may now reorder
   those bytes, so a concurrent reader (another guest thread, or the GPU after a flush) can observe
   a different intermediate byte order than on the 360. `-fno-strict-aliasing` does not restore
   ordering. *This is the highest-value thing to test on the console: it is the class of defect the
   "black vertices" saga produced.*
2. **Guest loads in straight-line code can now be CSE'd or reused.** The guest's `lwsync`/`sync`
   fences still act as compiler barriers around the protocols that use them (1,601 sites), but a
   cross-thread protocol *without* a PPC fence has no protection left.
3. The barrier is a compiler barrier only: no hardware ordering, and the port's own writers of
   guest RAM (the CRT hooks, file reads into guest RAM, `fence_wait.cpp:24-37`) must pair with the
   guest's acquire fence - an invariant the passes do not create.
4. The coverage invariant ("every back edge is `goto loc_…;`") holds today but nothing enforces it:
   a future codegen change would silently lose coverage, and the pass only prints a count.
5. **Build-flag mismatch with the reference.** The reference measured the passes with GCC `-O3`;
   this port compiles the guest at `-O1`. Both the hazard and the benefit are therefore *smaller*
   than the reference's numbers, and `-O2` makes the barrier load-bearing (section 1.3).

### 1.6 The other twelve passes - what they would cost to apply here

| pass | verdict for this tree |
|---|---|
| `direct_calls.py` | **do not run**: it rewrites calls to `__imp__sub_X` for functions it believes are unhooked, and its hook discovery scans the *other* project's source roots. This port's hooks live in `DAO-Horizon/fence_wait.cpp:9` and `scene_sampling.cpp:8` - they would be bypassed silently |
| `store_cards.py` | **do not run**: the cards live in "the guest window's first MB", but this SDK maps `0x00000000-0x3FFFFFFF` to a real guest heap (`sdk/src/system/xmemory.cpp:54-58`). The cards would corrupt guest RAM |
| `inline_memcalls.py` | no-op here (no memcpy/memset call sites in the tree) and the pipeline still passes the other title's addresses |
| `leaf_locals.py`, `loop_locals.py` | re-verification required: 32,301 indirect calls, 638 switch dispatchers and 488 `for` loops in this tree, and a `-mearly-ra` devkitA64 miscompilation is on record in the tool's own header |
| `guest_cas.py`, `msr_fences.py` | ordering-relevant; need a console A/B through `g_rex_atomic_legacy_barrier` and `guest_atomic_lock_mode` |
| `vec_byteswap.py`, `vperm_one_source.py`, `vsel_neon.py`, `vec_neon_forms.py`, `float_loads.py` | data-exactness re-proofs needed on this tree; `float_loads.py` is a no-op (no float-load macro here) |

---

## 2. Item 2 - renderer hashing instrumentation (prepared)

### 2.1 What is being measured, and why it is not already known

The renderer's guest-geometry verification is the one large CPU consumer that has **never been
profiled**. The source shows three full passes over the data per changed buffer and two per dynamic
buffer, per draw, per frame:

* `FullHash` (`deko3d_backend.cpp:8094` in `legobatman-recomp-main`) - a 4-lane FNV-style hash over the
  **whole** buffer;
* `QuickCheck` (`:8115`) - delegates to `SampleCheck` below 64 KB (which reads **every word**) and
  samples 1,024 spread words above it;
* `SampleCheck` (`:8038`) - every word below 64 KB, 64 spread words above;
* the persistent-pool path (`:8134-8209`): `FullHash(src, want)` `:8161` -> the copy -> **another**
  `FullHash(src, want)` `:8185` to detect a torn copy, up to two retries `:8186-8192`, then
  `QuickCheck` `:8164`;
* the ring path (`:3447-3463`): `SampleCheck` before the copy **and** after it, with retries, for
  every buffer the guest rewrites (every skinned character, every prop).

The report dismisses the render thread because "the submission thread is not the pacer" - which is
wrong for the heavy scene, where the three cores are **saturated** (282-297 % of 300 %) and the
render thread's 71-80 % of a core is contending with the pacer for the same cores.

But the *size* of that cost is not known, and estimating it from the source would be exactly the
kind of speculation this round is supposed to replace. Hence: instrument first, remove later.

### 2.2 The instrument (design fixed)

* **Counters only** - plain `uint64_t` file-scope counters, no atomics, no locks, no allocation, no
  formatting in the hot path; one struct for the current frame, one for the running total.
* **Per hash function** (`FullHash` / `QuickCheck` / `SampleCheck`): calls, the `bytes` argument, the
  bytes actually touched, ticks spent, and a 6-bucket size histogram (`<=1K`, `<=4K`, `<=16K`,
  `<=64K`, `<=256K`, `>256K`).
* **Per class**: `STATIC` (a pooled entry served unchanged), `POOLED` (a pooled entry that changed and
  was recopied), `DYNAMIC` (the ring path) - buffers, bytes and ticks for each, plus the renderer's
  own pool events (`persist_hits_` / `persist_copies_` / `persist_dynamic_`) counted where they
  already are.
* **Timing**: `armGetSystemTick()` on Switch (an `mrs` - cheap), `std::chrono::steady_clock` elsewhere;
  **never** `steady_clock` on Switch (it is a syscall there). Two reads per hash call, and the cost
  of one read - calibrated once at start-up, N reads against 2N reads - is **subtracted** per call, so
  the report shows the hash's time, not the instrument's. A delegated hash (`QuickCheck` ->
  `SampleCheck`) is counted once, under the function that was asked for.
* **The clock reads are taken only when the diagnostic is on** (a flag refreshed once per frame), so a
  normal run pays two branches per hash call.
* **Report**: one line per frame next to the existing `frame_draws_` / `frame_vertex_uploads_` /
  `frame_vertex_bytes_` report, plus a running total, and it states the instrument's own cost (clock
  reads this frame, ns per read, microseconds of overhead injected).

### 2.3 The behaviour guarantee

Every hash still runs, with the same arguments, the same arithmetic and the same order. The only
edits are: counter increments, a tick read before and after each hash body, a class tag around the
existing call sites, counters at the existing pool-event sites, and the new report line. **No
comparison, branch or return value of the validation path is altered.** The validation is not to be
removed until the measurements establish its cost *and* the correctness implications are understood.

### 2.4 Reachability

The existing per-frame report sits behind `dao_deko_gpu_stats` bit 4, which is only set by the
`gpu_breakdown` **test mode** - not reachable from the menu. By the project's own rule ("never name a
row that is not in the menu"), the instrument gets its own Debug-tools row, **"Geometry hash stats"**
(cvar `dao_deko_hash_stats`), in both app trees (`DAO-Horizon/` and `build/opt-src/`), so the row is
reachable in whichever build is flashed.

### 2.5 What the measurement decides

* If the hashing is a large share of the render thread's 71-80 % of a core, then removing the
  redundant pass (the second `FullHash` at `:8185`) or replacing the whole scheme with the
  reference project's **store cards** (`tools/store_cards.py`: a byte per 4 KB page of the guest
  window marks the writes, so a cached copy can be *proven* current without hashing it) is worth
  real time in the saturated heavy scene.
* If it is small, class C is closed and the effort goes to the pacer and the critical section.
* Either way the numbers tell us whether the render thread is on the critical path, which is the
  premise class C rests on.

### 2.6 State at the end of this round

**The instrument is implemented in both renderer copies** and the row is reachable in both app trees:

| file | change |
|---|---|
| `build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp` | +308 / -4 |
| `build/legobatman-opt/legobatman/src/gpu/deko3d_backend.cpp` | +312 / -6 |
| `guest_boot.cpp`, `test_menu.cpp`, `test_menu.h` (both app trees) | the cvar declaration and the **"Geometry hash stats"** Debug-tools row |

The diffs are saved in `build/_hash_instr_diff/*.diff` (one per file).

**The safety property was checked by diff inspection, not by assertion.** The *only* lines removed
from the renderer are the four `persist_*++` one-liners (expanded so the class scope can be
attached) and, in the opt tree, one comment line whose em-dashes the scripted edit had mangled
(repaired). **The hash bodies themselves are unchanged**: each hash function was split into an
untouched `*Impl` body and a wrapper that only counts and times - so every hash still runs over the
same bytes in the same order, and every comparison still decides the same way. The `verify_full`,
`bytes <= 65536` and `bytes <= 256 KB` thresholds are untouched.

**What the report prints**, next to the existing per-frame report, once a second, gated on
`dao_deko_hash_stats`:

```
hash/total: 1234 calls (300 full, 900 quick, 34 sample), 45.6 MB read, 8.31 ms cpu
             (full 2.1, quick 5.9, sample 0.31); sizes <=1K 10 <=4K 40 <=16K 25 <=64K 900
             <=256K 250 >256K 9; pool 700 hits 120 copies 30 dynamic 300 ring copies;
             classes 690 static 120 pooled 30 dynamic (bytes 12.3/8.1/25.2 MB)
hash/s: 250 calls, 9.2 MB read, 1.71 ms cpu; hash/frame: 12 calls, 0.4 MB read, 0.03 ms cpu;
         instrument: 24 clock reads, 12 ns each (subtracted from the times)
```

**Four caveats the reader must carry** (from the implementation):

1. **The instrument's cost is not zero**: two clock reads per timed call, minus the *calibrated*
   read cost (calibrated once at start-up by comparing a 1-read loop with a 2-read loop, so the loop's
   own cost cancels; the calibrated value is printed, so the subtraction is auditable). On Switch a
   tick is 52 ns, so a **single small hash is below the resolution** - the per-frame and per-second
   totals carry the information, and a single call can read as 0.
2. The counters are plain `uint64_t` on the command thread (the thread that already owns
   `frame_draws_` and the `persist_*` counters). They are not atomic; if the renderer ever hashes
   from a second thread this must be revisited.
3. **Bytes are attributed to the function that actually read them**, so a `QuickCheck` below 64 KB
   shows 0 bytes and its `SampleCheck` shows them; the totals are right, the per-function split
   follows the reading, not the asking.
4. A pool lookup that *refuses* the entry (rewritten twice, pool full, copy never settled) is filed
   **DYNAMIC**, because the draw falls to the ring path. That is a judgement call, and it is the one
   place a different rule may be wanted.

**The build**: `r355-diag` - the clean tree, the baseline option set, the staged ROMFS, the SDK change
set `set2` (the pacer instrumentation plus the poll change) and the instrumented renderer and app
trees. It is a **diagnostic** build: the row is off by default, so the game behaves as the baseline,
but the pacer's CPU numbers in that run are **not** comparable with `r351-repro` (the poll change is
in it), while the **hash** numbers are unaffected by it.




---

## 3. Item 3 - condition-variable contention

### 3.1 The premise is refuted

The earlier claim was that every `std::condition_variable` in the process shares ONE Horizon
process-wide key, so every notify wakes every waiter in the process. **Disassembling the
toolchain's own libraries says otherwise:**

```
pthread_cond_broadcast(cond)  ->  __libc_cond_broadcast(cond + 8)
                               ->  __syscall_cond_broadcast(cond + 8)
                               ->  svcSignalProcessWideKey(cond + 8, 0xFFFFFFFF)

pthread_cond_wait(cond, mtx)  ->  __libc_cond_wait(cond + 8)
                               ->  __syscall_cond_wait(cond + 8)
                               ->  condvarWaitTimeout(cond + 8, timeout)
                               ->  svcWaitProcessWideKeyAtomic(timeout, cond + 8, value)
```

**The key is the condvar's own address.** "Process wide" names the address space of the key (as
opposed to a local or TLS one), not a single global key. A notification cannot reach an unrelated
object's waiters, and each guest object owns its own `PosixCondition`
(`sdk/src/core/threading_posix.cpp:664-687`).

Consequences:

* **There is no cross-object wake amplification**, and the "replace the condvars with per-object
  kernel events" fix that followed from the old premise is **not justified**.
* **`notify_one` and `notify_all` are the same thing on this backend**: the signal path passes the
  constant `1` and the broadcast path `0xFFFFFFFF`, while the waiter's expected value comes from
  TLS (`tpidrro_el0 + 484`) - so both wake every waiter of that object. The one/all distinction is
  lost. Any fix that relies on `notify_one` waking exactly one thread will not work here.
* Every wait and every notify is **one syscall** (`svcWaitProcessWideKeyAtomic` /
  `svcSignalProcessWideKey`), and a contended mutex is one more (`svcArbitrateLock`).

### 3.2 What the amplification actually is

It is inside **one guest critical section**, and it is a correctness bug as well as a CPU cost.

`xboxkrnl_rtl.cpp`:

* the contended acquire (`:468-490`) increments `lock_count` and blocks in `xeKeWaitForSingleObject`;
* the release (`:555-576`) clears `owning_thread` and, if there are waiters, calls
  `xeKeSetEvent(cs, 1, 0)` - which is `XEvent::Set` -> `cond_.notify_all()`
  (`sdk/src/system/xevent.cpp:78-85`, `sdk/src/core/threading_posix.cpp:669-676`);
* **the woken waiter does not re-test the lock**: `assert_true(cs->owning_thread == 0);
  cs->owning_thread = cur_thread;` (`:492-494`). With N waiters, all N claim ownership - and
  `assert_true` is compiled out in a Release build, so the corruption is silent;
* each of the N owners then releases, and each release that leaves `lock_count != -1` broadcasts
  again (`:572-575`). One release therefore produces **1 + (N-1) broadcasts, each waking up to N
  waiters** - an O(N^2) cascade of wake syscalls and context switches on one object.

This is the mechanical explanation of the measured signature: **mean hold ~14 us against mean wait
~70 us** (`cpu-performance-report.md:82-84`) and ~123,000-136,000 waits per 10 s on one section. The
wait is not lock-hold time; it is the cost of being woken by a broadcast that cannot give the lock
to anybody, and then going back to sleep.

**The fix** (not applied; it is a semantics change and needs its own build): after the wait
returns, re-test the lock (`atomic_cas(-1, 0, &cs->lock_count)`) and go back to waiting if it is
not free. That is the standard wake-and-reacquire pattern, it restores one-owner-at-a-time, and it
stops the cascade.

### 3.3 The other process-wide serialisation point

Not the condvar: the **SDK's own global critical region** - one recursive mutex - is taken on every
`KeWaitForSingleObject` / `KeSetEvent` **by pointer** (`sdk/src/system/xobject.cpp:607`,
`sdk/src/system/global_lock_spin.h:33-50`), i.e. on the critical-section path that runs ~520,000
times per 10 s. It is a real global point, and it is the port's own.

### 3.4 What still needs hardware

The disassembly settles *which* waiters can be woken. It cannot say **how often** the cascade
fires or how much CPU it costs. That needs a counter for the spurious wakeups (a wake that does
**not** result in an acquisition) and the number of waiters per section. The instrumentation is
specified in section 5's plan; the toolchain and the synchronisation implementation were **not**
modified.

---

## 4. Item 4 - the pacer

### 4.1 What the polled object is (corrected)

* The wrapper `sub_829EAAC8` is a thin `WaitForSingleObjectEx` wrapper: it hard-codes the timeout
  argument to 1 (the guest's 100 ns unit, which the port converts to 0 ms - a zero-timeout poll)
  and sets the guest LR to `0x829EAB00`, which is the recorded poll LR.
* Its only caller in the guest is `sub_827104A0`, state 1: it loads the handle from offset **+84**
  of its object, polls it, and on success moves the state machine to state 2. The handle is a
  guest kernel **HANDLE**, not a pointer.
* The object was created by `NtCreateEvent` with type 0 (`EventNotificationObject`, manual reset)
  and initial state 0 (unsignalled), and the handle was stored at +84.
* **The ledger's "guest object 0x82f57ee0" is not a guest address.** The wait profile stores the
  **host** `XObject*` (`sdk/src/ui/switch_perf.cpp:2189`), and that pointer's low 32 bits happen to
  fall inside the guest `.text` range. The guest dispatch header address is not recorded anywhere,
  so the object cannot be named in guest terms from a log.

### 4.2 Who produces the signal

Not determinable statically: the producer must obtain the handle through another structure, and
none of the ~40 guest `KeSetEvent`/`NtSetEvent`/`ReleaseSemaphore` sites loads it from offset +84 of
the consumer's object. It is a runtime fact.

What the port *can* see already: every guest `event-set`, `event-pulse` and `semaphore-release`
records the **same host object pointer** (`sdk/src/ui/switch_perf.cpp:2232`), so a signal row and a
wait row can be joined by pointer identity - **provided** the object is in the watch list.

### 4.3 The two gates that made the existing instrument blind

1. `RexSwitchDaoSlowTraceEnabled()` is true only in profile mode 4, but the "Wait + lock profile"
   menu row sets mode **3** (`guest_boot.cpp:460-461`). The wait profile therefore never recorded
   any guest signal.
2. The watch list was fed only by *timed* waits on the update/render threads
   (`sdk/src/system/xobject.cpp:409-417`), so the object the pacer polls **23,000 times a frame** was
   never watched - and the report could name the poll but never the producer.

### 4.4 What was prepared (SDK change set `set2`, not yet built)

Three changes, all diagnostic, none touching the game's behaviour:

* `RexSwitchDaoSlowTraceEnabled()` also returns true when the **wait profile** is on, so mode 3
  records guest signals.
* `RexSwitchWaitProfileEnd` feeds the **watch list** from a polled object, once per object per
  thread (a thread-local dedupe: the poll count is far too high to take the lock every time).
* the signal record carries the **guest dispatch header address and the guest kernel handle**
  (`RexSwitchDaoGuestSignalEx`, called from `xevent.cpp` and `xsemaphore.cpp`), and the report
  prints them.

With that, one hardware run answers: who signals the object (the thread id is already recorded and
cross-references to a thread name), how often (count the `event-set` rows per interval), how long
the signal took to arrive (the tick of the `event-set` row against the tick of the successful
poll), and what the unsuccessful polls cost (the wait profile's per-row mean and the hit count).

### 4.5 The cost of an unsuccessful poll, in the port's current code

Per poll: the object-table lookup; `TimeoutTicksToMs` -> `Clock::QueryGuestSystemTime()`
(an `armGetSystemTick` register read plus a mutex try-lock - **not** a syscall); two
`CheckTitleTermination` calls; one `GuestWaitScope` registration (a no-op unless `log_diagnostics`
is on); one condition-mutex `try_lock`; the predicate; and then **`MaybeYield()`**
(`sdk/src/system/xobject.cpp:447`) - which runs a `yield` hint on 15 polls in 16 and a real
`sched_yield()` **syscall** on every 16th, plus a full `__sync_synchronize()` barrier on **every**
poll.

At 11,000-23,000 polls per frame that is **~700-1,450 `sched_yield()` syscalls per frame** and
~23,000 full memory barriers per frame. This is the largest remaining *power* item in the poll
path and it is **not** in the r354 build (that build changes only the deadline computation); it
wants its own build.

---

## 5. Item 5 - power: the isolated experiment

**The change** (`sdk/src/core/threading_posix.cpp`, `PosixConditionBase::Wait`, the `__SWITCH__`
branch): a zero-timeout wait no longer computes a deadline. Computing it costs one
`clock_gettime` - a `svcGetSystemTick` **syscall** on Horizon - per wait, and the pacer performs
~11,000-23,000 zero-timeout waits per frame. A zero timeout never uses the deadline, so the wait
now takes the condition's mutex once (`try_lock`) and returns `kTimeout` if it is not free - the
same outcome as before, minus the clock read.

**Isolated**: built from the **clean** tree, so its only difference from the baseline is this one
change (SDK change set `set1`; see `analysis/build-manifest.md`).

**What is not claimed**: any fps effect. The project's own measurement (r103-poll: 631 ns -> 93 ns,
fps unchanged) says the pacer absorbs the freed time and spins more. This build is for the **power**
number only, and the acceptance test reads power and the update thread's CPU percentage - not fps.

---

## 6. Item 6 - desktop diagnostics: F1 is resolved

**The desktop diagnostic now reaches rendered frames.** Two runs, 10 minutes each, exit code 0, **26
distinct captured 1280x720 guest frames** per run (16.8k/46.5k/74k distinct colours in frames 1/6/13,
menu-like text patterns), **zero** access violations, zero "Unhandled guest" lines. Artefacts:
`build/_f1_run1.txt`, `build/_f1_run2.txt`, `build/_cap_f1a/`, `build/_cap_f1b/`,
`build/_f1_frame{1,6,13,26}.png`; full report `analysis/_desktop_f1_report.md`.

### 6.1 The blocker was a link error, not the guest stack

The brief's blocker - the guest stack overflow at `0x7012FB80` - **no longer reproduces**: the
generated tree is newer than the one that produced the old `_newgame_run27.txt` and no longer
overflows that stack (which change removed the overflow is *not* identified - the tree is not a git
repository).

What actually blocked the desktop build was a **link failure**:

```
lld-link: error: undefined symbol: g_rex_spin_hint_yields
```

`sdk/src/codegen/builders/system.cpp:55-59` emits `{ extern bool g_rex_spin_hint_yields; ... }` for
every Xenon spin hint (`db16cyc`/`cctpl`), and the symbol is defined only for Switch
(`sdk/src/core/threading_switch.cpp:162`). The fix is one line in
`sdk/src/core/threading_win.cpp` - a Windows-only translation unit, not compiled for the console:

```cpp
extern "C" bool g_rex_spin_hint_yields = false;
```

**C linkage is required**: the generated guest functions are `extern "C"`, so they reference the
unmangled name, while an MSVC-ABI C++ definition is emitted as `?g_rex_spin_hint_yields@@3_NA`
(verified with llvm-nm). The console keeps its own definition, so console behaviour is unchanged.
No NRO was built or published for this.

### 6.2 The fault paths, for the record

* **Desktop**: VEH `core/exception_handler_win.cpp:37` -> handler chain `:80-100` (the rip is written
  back at `:83`) -> `system/mmio_handler.cpp:383` `MMIOHandler::ExceptionCallback` -> not an MMIO
  range `:405-415` -> `system/xmemory.cpp:693` `Memory::AccessViolationCallback` -> `LookupHeap`
  says the address is a guest virtual heap, not a guest physical one `:704` -> logs and returns false
  `:716,:728` -> `mmio_handler.cpp:451` -> `EXCEPTION_CONTINUE_SEARCH` -> `desktop-diagnostic/main.cpp:114`
  prints the 0xc0000005 line -> death. **There is no stage-3b equivalent on the desktop**, and the
  `guest_fault_recovery` cvar does not exist in a desktop build (`exception_handler_switch.cpp:637`).
* **Console**: `core/exception_handler_switch.cpp:793` `HandleSwitchException`, stage 3b at
  `:973-1018` - `RexDecodeAccess` (`rex_decode.h:113`, AArch64 only) -> `RexEmulateAccess` into a
  throw-away sink `:993` -> `ctx->pc.x += 4` `:994` -> `RexResumeFromException` `:1015`.
* On Horizon the guest's guard pages are **unmapped holes** in the guest window
  (`rex_decode.h:15-19`) because page permissions cannot be changed; on the desktop they are host
  `PAGE_NOACCESS` pages.

If the overflow ever returns, the recommended fix is to port the console's recovery - and it is
cheap here, because of how the codegen emits the store:
`build/generated/dao/dao_recomp.166.cpp:32061-32064` compiles `stwu r1,-1888(r1)` as
`ea = -1888 + ctx.r1.u32; REX_STORE_U32(ea, ctx.r1.u32); ctx.r1.u32 = ea;` - the store happens
**before** the guest sp update and the guest sp lives in `ctx.r1` (software, not the host SP), so
discarding the store needs no write-back emulation. The same generated C++ is compiled for both
targets, so this is semantically the console's own operation.

### 6.3 Representativeness - what the desktop can and cannot answer

**This is reasoned, not measured**, and it changes what the desktop is for.

| dimension | desktop | console (Switch) | transfers? |
|---|---|---|---|
| memory | flat host window at 0x100000000, 4 KB pages, huge TLB reach, 1-8 MB L2, hardware prefetch | 4 GB guest window inside the console, protection by unmapping, A57 32/64-entry L1 TLB, 512 KB L2, no aggressive prefetch | **miss rates and absolute latency do NOT.** The *ranking* of two code paths by bytes touched does |
| core | x86-64, out-of-order, wide, deep | Cortex-A57, in-order, 2-wide, 16 KB L1i/L1d, 512 KB L2, simple predictor | **no.** A mispredict costs the same latency but is *hidden* on the desktop and *exposed* on the A57. Desktop IPC, miss rates, cycles, fps and watts say **nothing** about the console |
| compiler | the desktop builds the guest at **/Od** (`desktop-diagnostic/CMakeLists.txt:11` - `/Od` wins) | the console builds it at **-O1** | **no.** Instruction counts, the instruction mix and the memory traffic of the desktop build are the *wrong build's* |

**The single most important prerequisite**: rebuild the desktop guest at the console's `-O1` before
any microarchitectural number is used. Until then, the desktop can only answer **source-level**
questions.

**Can be answered on the desktop** (source-level properties transfer exactly):

1. whether the pacer's profile is flat or one kernel dominates - by **instruction and call counts**;
2. how many zero-timeout polls per frame - the **count** transfers, the 631 ns does not (this is what
   decides B2);
3. **D1**: who signals the pacer's object and how late - a code/dataflow question, now answerable;
4. which lock is contended and how many waits - the *structure* transfers, the cost per wait does not;
5. class A's recompiler memory traffic **in counts** - counts are exactly what class A is about;
6. the hot-code footprint and density for PGO - the static footprint argument transfers, the miss rate
   does not;
7. the guest-side renderer CPU per frame - the *guest* side does not transfer (Vulkan vs deko3d).

**Cannot be answered**: absolute cycles, IPC, branch-mispredict/cache/TLB miss rates, main-memory
latency as the guest sees it, the console's frame time/fps/8 W target/DRAM bandwidth/3-core priority
effects, the console's own runtime overheads (guest window, svc, deko3d), and anything that depends
on the /Od desktop build's instruction stream.

**One trap**: "Eclipse::Update" is the **console profiler's thread name**, not a symbol - the DAO C++
names do not survive the recompile (grepping `Eclipse|Animation|Skeleton` over the 246 generated TUs
gives 0 hits). On the desktop the pacer must be re-identified (it logs as e.g. `XThread7F9C
(F800003C)`). The console sampler resolved that thread's hot leaves to `sub_82A520C8` (11.6%),
`sub_82F422D8` (8.0%) and `sub_82836610` (6.1%).

**The instrument already exists**: per-guest-function profiling via Tracy -
`REXGLUE_PROFILE_GUEST_FUNCTIONS` + `REXGLUE_ENABLE_PROFILING`
(`build/generated/dao/dao_pch.h:100-115`, `sdk/include/rex/perf/counter.h:16-17,87-95`). It is **not
enabled** in the current desktop build; enabling it there, with the guest rebuilt at `-O1`, is the
next step that turns the desktop into a usable instrument.

### 6.4 The next desktop step (a proposal, not a build)

1. rebuild the desktop guest at `-O1` (same flag as the console);
2. enable `REXGLUE_PROFILE_GUEST_FUNCTIONS` + `REXGLUE_ENABLE_PROFILING`;
3. re-identify the pacer thread (by its guest entry address, not by a name that does not survive);
4. read **counts**: instructions and calls per guest function, polls per frame, loads/stores per
   frame. Those are the numbers that transfer to the console and that class A is about.
5. only then look at the desktop's own perf counters - as a *hint*, never as a console number.


---

## 7. Item 7 - experiment discipline

### 7.1 Two confounded builds were found, and corrected

The first `r352`/`r353`/`r354` builds were configured with CMake's defaults for two options the
baseline had **ON**, and they were built in fresh build directories whose staged ROMFS was empty:

| | r351-csclean | the first r352/r353/r354 | effect |
|---|---|---|---|
| `DAO_DEKO3D_RUNTIME_SHADERS` | ON | **OFF** | the NRO does not carry the shader bytecode |
| `DAO_DEKO3D_TARGETED_STACKS` | ON | **OFF** | the profiler does not sample the render/update thread stacks - the profile the A/B depends on was degraded in the build being compared |
| `<build-dir>/romfs/shaders` | 536 files, 1.94 MB | **empty** | the NRO carried **no shader assets** at all |

So the first `r352` was not comparable with the baseline, and the "the passes shrank the NRO by 12 %"
claim was **wrong** - most of that size difference was the missing shader assets. **The published
`r352-perfpass` of 2026-12-15 was superseded and must not be tested.**

The corrected chain (all three rebuilt with the baseline's option set, the staged ROMFS copied in,
and the SDK change sets applied by script):

| build | tree | SDK set | NRO bytes | self-branches (recompiled) |
|---|---|---|---|---|
| `r351-repro` | clean | `set0` | 60,001,845 | 1 (`sub_82598CB0`, same address as the baseline) |
| `r352-perfpass` | `dao-perf` (the two passes) | `set0` | **56,888,885** | **0** |
| `r354-pollfast` | clean | `set1` (+ the poll change) | 60,001,845 | 1 (same address) |

`r351-repro` reproduces the baseline's size and its self-branch **at the same address**, which is
the reproducibility check that was missing before. And the passes' real effect is now visible:
**3.1 MB (5.2 %) less text** with everything else equal - the compiler folds more code once the
guest loads are no longer volatile, which is also a better i-cache/TLB position for the flat
profile.

### 7.2 A third confound: the canonical SDK tree was stale

The build compiles the SDK from `build/opt-src/horizon-reference/sdk`, not from
`horizon-reference/sdk`, and the two had drifted in **11 files** (1,313 each). The seven files that
carried the r341-r351 work were copied from the build copy into the canonical tree; the eighth,
`sdk/src/ui/switch_perf.cpp`, was **lost** (the older canonical copy was written over the newer
one) and had to be **reconstructed** from its call sites and the documented semantics - see
`build-manifest.md` section 2.4. The reconstruction is diagnostic-only code: all four affected
functions are no-ops unless `dao_critsec_profile` is on, so the game's behaviour is unchanged.

The lesson for the discipline: **the build's source tree is the source of truth**, and the change
sets are now materialised as files (`build/_sdk_sets.py`) and copied in, so that every build sees
exactly one change set.

### 7.2 The manifest

`analysis/build-manifest.md` records, per build: the tag, the tree (with a tree SHA-256 from
`build/_tree_hash.py`), the optimisation level, every difference from the baseline, the NRO
SHA-256, the compiler flags and the exact commands. The baseline's hash, the clean tree's hash
and the `dao-perf` tree's hash are recorded there.

### 7.3 The rules the manifest enforces

1. One change per comparison build; the tree, the opt level, the SDK change set and the option set
   are recorded per row.
2. The baseline NRO is never overwritten; every published build gets a versioned name and a row.
3. A pass that edits the generated tree runs on a **copy**; the clean tree's hash is recorded.
4. `find_self_loops.py` is a **layout** heuristic, not a correctness proof: a self-branch is only
   meaningful when the same function is compared across builds.
5. A build with an unexplained difference is withheld until the difference is root-caused.
6. Fps and power are separate objectives with separate acceptance tests.

---

## 8. What is now known, what is open, what to run

### Known (evidence in this report)

* The two `-O2` self-loops are rotations of pre-existing spins, not hoisted loads; the tool that
  found them is a layout heuristic.
* The port's wait keys are per-object; there is no cross-object wake amplification; `notify_one`
  and `notify_all` are equivalent here.
* The real wake amplification is the guest critical section's missing re-test, which also breaks
  mutual exclusion (silently, in a Release build).
* The pacer polls a manual-reset guest **event**; the producer is a runtime fact, and the
  instrument that would name it was blind for two specific reasons, both now fixed in the
  prepared change set.
* The per-poll cost is dominated by `MaybeYield` (a `sched_yield` syscall every 16th poll) and a
  full memory barrier per poll - a power item, not an fps item.
* The first r352/r353/r354 builds were confounded by two options and are being rebuilt.

### Open

* Why two of the port's spin loops test a value loaded outside the loop (a translator-level
  question; the reconstructed image cannot answer it).
* What the renderer's per-frame hashing actually costs (item 2).
* Whether the desktop environment can answer the microarchitectural questions (item 6).
* Whether the guest's non-volatile **stores** change observable behaviour (item 1.5, hazard 1) -
  only the console can say.

### The next hardware run, in order

1. **`r352-perfpass` vs `r351-repro`** - the fps A/B. The same scene, the same save: fps p50,
   `Eclipse::Update` CPU %, whole-system CPU %, power. Both builds sample the render/update thread
   stacks (`TARGETED_STACKS=ON`), so the profile can be compared directly. **This is the run that
   decides class A.**
2. **`r354-pollfast` vs `r351-repro`** - the power A/B. The same scene; read **power** and the update
   thread's CPU %. Do not read an fps change into it (r103-poll measured that effect at zero).
3. **`r355-diag`** - one diagnostic run that answers two questions at once:
   * **"Geometry hash stats"** in the Debug tools panel -> the render thread's verification cost per
     frame (calls, MB read, ms of CPU, by class). This decides whether class C is worth doing.
   * **"Wait + lock profile"** -> with the pacer instrumentation, the `[guest-sync]` rows now name the
     producer of the pacer's event (its thread id and the object's guest handle), and the polled
     object is in the watch list, so the signal's frequency and latency can be read against the
     poll's hit rate.
   * Its pacer CPU numbers are **not** comparable with the baseline (it carries the poll change);
     the hash numbers are unaffected by that.
4. **`r351-repro` vs the published `r351-csclean`** - a sanity run: the two differ only in the
   reconstructed critical-section diagnostic, so the game must behave identically. If it does not,
   the reconstruction is wrong and the whole chain is suspect.

