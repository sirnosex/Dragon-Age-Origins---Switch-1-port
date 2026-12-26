# F1 - the desktop diagnostic: can it reach the first rendered frame?

Written 2026-12-19 by the desktop-F1 agent, against the workspace as found.
Everything below is either **MEASURED** (observed in this workspace) or **EXTRAPOLATED** (reasoned, not run).
Each claim is marked.

---

## 0. Headline

**The desktop diagnostic now builds, runs and reaches rendered guest frames.** The blocker described in
`analysis/_handoff.md:42-48` and `analysis/cpu-performance-fixes.md:313-329` is **not** the guest stack guard in
the current tree.

The real blocker was a **link error**: the desktop target did not link at all
(`lld-link: error: undefined symbol: g_rex_spin_hint_yields`), so no current binary existed.

**MEASURED (2 independent runs, 10 min each):**

| | run 1 | run 2 |
|---|---|---|
| exit code | 0 | 0 |
| distinct captured frames | 26 (`1280x720`, P6 PPM) | 26 |
| guest access violations in the log | **0** | **0** |
| "Unhandled guest ..." lines | 0 | 0 |

Logs: `DAO-Horizon/build/_f1_run1.txt`, `DAO-Horizon/build/_f1_run2.txt`;
captures: `DAO-Horizon/build/_cap_f1a/`, `DAO-Horizon/build/_cap_f1b/`.
The frames are real content (16 791 / 46 480 / 74 048 distinct colours in frames 1 / 6 / 13; menu-like text
patterns), not a black or garbage buffer.

The only change made to the tree is described in §3. **No console-facing behaviour was touched, no NRO was
built or published.**

---

## 1. The failure signature that the workspace actually contains (MEASURED)

`DAO-Horizon/build/_newgame_run*.txt` - 27 files; the newest is `_newgame_run27.txt` (2026-12-06 21:27).
Every one of them ends before the first captured frame. The tail of `_newgame_run27.txt`:

```
[error] [sys] [t45608] Unhandled guest access violation (#1): write of guest 0x7012FB80 (host 0x000000017012FB80) on thread 0xF800003C
[error] [core] [t45608] Unhandled guest access violation at host PC 0x7ff7ee3d8091 (B:\...\dao-desktop-diagnostic.exe+0x33D8091)
Unhandled exception 0xc0000005 at image+0x33d8091 accessing 0x17012fb80
```

Facts derived from it:

* `host 0x17012FB80 = guest 0x7012FB80 + 0x100000000`. The desktop's guest window base is therefore
  `0x100000000` - `xmemory.cpp:230-231`: `virtual_membase_ = mapping_base_; physical_membase_ = mapping_base_ + 0x100000000;`
* The guest address `0x7012FB80` is **inside the lower guard page** of guest thread `0xF800003C`'s stack.
  From today's run log (the same thread handle, the same entry point):

  ```
  [threads] guest thread XThread7F9C (F800003C): entry 8261B618, context A1745010, flags 1,
           stack 0x70130000..0x70170000 (alloc 0x70120000+0x60000)
  ```
  (`xthread.cpp:761-765` prints `stack_limit_..stack_base_` and `stack_alloc_base_+stack_alloc_size_`.)
  So: stack **0x70130000 .. 0x70170000 = 256 KB**, allocation `0x70120000 + 0x60000`, and the lower guard is
  `0x70120000 .. 0x70130000` - **64 KB** (the guest virtual heap's page size is 64 KB:
  `xmemory.cpp:240-241`, `heaps_.v40000000.Initialize(..., 0x40000000, 0x3F000000, 64 * 1024)`).
  The faulting store at `0x7012FB80` is 0x480 bytes below the 0x70130000 limit: inside the guard.
* Arithmetic (MEASURED against the generated code, §4): `stwu r1,-1888(r1)` with the logged
  `r1 = 0x701302F0` gives `ea = 0x7012FB90`; the logged fault address is `0x7012FB80`, i.e. 16 lower, which
  implies `r1 = 0x701302E0`. Either way the guest's sp was within **0x2F0 bytes** of the limit: it had consumed
  its whole 256 KB stack. The handoff's "r1 = 0x701302F0" is 0x10 optimistic.

---

## 2. The desktop's guest-fault path, and the console's recovery (MEASURED, quoted)

### 2.1 Desktop: how a guest access violation is handled today

1. `core/exception_handler_win.cpp:37` `ExceptionHandlerCallback` - the **vectored exception handler**
   (installed at `:106`). It builds an `arch::Exception` and runs the handler chain (`:80-100`); a handler that
   returns true has its `HostThreadContext` written back into the OS context (`:83`
   `ex_info->ContextRecord->Rip = thread_context.rip;`), and the thread continues. If nobody handles it:
   `:101` `return EXCEPTION_CONTINUE_SEARCH;`.
2. `system/mmio_handler.cpp:58` registers `MMIOHandler::ExceptionCallback` as that handler.
   `mmio_handler.cpp:383` `MMIOHandler::ExceptionCallback`:
   * `:384` only access violations are considered; `:394-398` the fault address must be inside the guest window;
   * `:405-415` the fault address is looked up in the **MMIO** ranges (not a guest-RAM address) -> no match;
   * `:416-428` it re-queries the host protection: the page is `kNoAccess` (a deliberate guard), so this is
     not a "stale watch";
   * `:431-434` it calls `access_violation_callback_`, which is
     `Memory::AccessViolationCallback` (`system/xmemory.cpp:693`);
   * `:440-467` if the callback returns false it logs
     `"Unhandled guest access violation at host PC {:p} (module+0x{:X})"` - **this is the second line of the
     old log**;
   * `:468` returns false -> the VEH continues the search -> the process dies.
3. `system/xmemory.cpp:693` `Memory::AccessViolationCallback`:
   * `:702-704` `LookupHeap(0x7012FB80)` returns the **v40000000** heap (`xmemory.cpp:465-486`), whose type is
     `kGuestVirtual`, **not** `kGuestPhysical` -> the early-out at `:704` is taken;
   * `:716-719` it logs
     `"Unhandled guest access violation (#{}): {} of guest 0x{:08X} (host 0x{:016X}) on thread 0x{:X}"`
     - **this is the first line of the old log**;
   * `:728` `return false;` -> the process dies.

   There is **no recovery path at all** on the desktop: no equivalent of the console's stage 3b, and the
   cvar `guest_fault_recovery` does not even exist in a desktop build (it is defined in the Switch-only file
   `core/exception_handler_switch.cpp:637`).
4. `desktop-diagnostic/main.cpp:114-127` `ReportUnhandledException` (installed at `:211`) prints the final
   `Unhandled exception 0xc0000005 at image+0x...` line - the third line of the old log.

### 2.2 Console: the recovery the desktop does not have

`core/exception_handler_switch.cpp:793` `HandleSwitchException(ThreadExceptionDump*)`, **stage 3b** at
`:973-1018` (quoted verbatim):

```cpp
  // --- 3b. a stray guest access, recovered ------------------------------------
  ...
  if (data_abort && in_window && REXCVAR_GET(guest_fault_recovery)) {
    const uint32_t insn = *reinterpret_cast<const uint32_t*>(pc);
    RexAccess acc;
    if (RexDecodeAccess(ctx, insn, &acc)) {
      // The zero page a load reads, and the sink a store is discarded into. Thread local: ...
      thread_local uint8_t zeros[64] = {};
      thread_local uint8_t sink[64] = {};
      const size_t total = static_cast<size_t>(acc.bytes) * (acc.rt2 != 0xFF ? 2 : 1);
      if (total <= sizeof(zeros)) {
        RexEmulateAccess(ctx, &acc, is_write ? sink : zeros);
        ctx->pc.x += 4;
        ...
        RexSwitchPerfCount(29);  // 29: stray guest accesses recovered
        RexResumeFromException(ctx);
      }
    }
  }
```

So the console: **decodes the faulting host instruction** (`core/rex_decode.h:113` `RexDecodeAccess`, an
**AArch64** decoder), **emulates the access against a sink** (`rex_decode.h:269` `RexEmulateAccess`; a store is
discarded into `sink`, a load reads zeros), and **advances the PC by 4** (one A64 instruction).

Why the fault is even possible on the console: `rex_decode.h:15-19` -
*"On Horizon, page permissions cannot be changed on the guest window, so MMIO and write watching are done by
leaving the range unmapped."* The console's guard pages are **holes in the guest window**, so a store into one
is a data abort with FAR = the guest address; the desktop's guard pages are **host pages with
`PAGE_NOACCESS`**, so the same store is a Windows access violation.

---

## 3. The fix that was actually needed (MEASURED)

**The desktop build in this workspace does not link.** The very first build attempt failed:

```
FAILED: [262/263] Linking CXX executable desktop-diagnostic\dao-desktop-diagnostic.exe
lld-link: error: undefined symbol: g_rex_spin_hint_yields
>>> referenced by ...dao_recomp.90.cpp.obj:(__declspec(dllimport) _sub_82FF8758)
>>> referenced ... 44 more times
```

Root cause (MEASURED):

* the codegen emits the Xenon spin hints as
  `{ extern bool g_rex_spin_hint_yields; if (g_rex_spin_hint_yields) { void rex_spin_hint(); rex_spin_hint(); } }`
  - `sdk/src/codegen/builders/system.cpp:55-59` (`emitSpinHint`), used by `build_db16cyc` / `build_cctpl`;
* the symbol is **Switch-only**: defined at `core/threading_switch.cpp:162`, declared at
  `core/threading_switch.h:162`, set from `system/xthread.cpp:526`;
* the desktop had no definition at all, and the generated guest TUs (246 of them, several with spin hints)
  reference it.

**Fix applied - desktop only, one file, six lines:**
`horizon-reference/sdk/src/core/threading_win.cpp` (a Windows-only translation unit, see
`sdk/src/core/CMakeLists.txt:37-56` - the Switch build compiles `threading_switch.cpp` instead):

```cpp
// C linkage: the generated guest functions are extern "C", so their block-scope
// `extern bool g_rex_spin_hint_yields;` refers to the name without the MSVC mangling
// (the linker asks for "g_rex_spin_hint_yields", not "?g_rex_spin_hint_yields@@3_NA").
extern "C" bool g_rex_spin_hint_yields = false;
```

Two details that cost a build cycle and are worth keeping in the report:

* **C linkage is mandatory.** The generated guest functions are `extern "C"`, so their block-scope
  `extern bool g_rex_spin_hint_yields;` refers to the *unmangled* name. A plain C++ definition in an MSVC-ABI
  build is emitted as `?g_rex_spin_hint_yields@@3_NA` and does **not** match (verified with `llvm-nm` on
  `build/host/src/core/CMakeFiles/rexcore.dir/threading_win.cpp.obj`).
* The **Switch keeps its own definition** (`threading_switch.cpp:162`), and `threading_win.cpp` is not
  compiled for the Switch, so **console behaviour is unchanged**.

**Value of the flag on the desktop:** `false` = "the spin hint never has to yield". On the Switch the same flag
is `guest_priority < 0x3B` and is false at the default priority 0x3B, so `false` is also the console's normal
value - the desktop's `rex_spin_hint()` (`system/xthread.cpp:547-554`) is a no-op on both.

### Build and run (MEASURED)

```
"C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe" \
    --build DAO-Horizon\build\host --target dao-desktop-diagnostic
    -> [3/4] Linking CXX executable desktop-diagnostic\dao-desktop-diagnostic.exe      (OK)

dao-desktop-diagnostic.exe DAO-Horizon\local-input\game --vulkan-new-game DAO-Horizon\build\_cap_f1a
    -> exit code 0, "Vulkan capture finished with 26 distinct sampled frames"
```

Game data present: `DAO-Horizon/local-input/game/default.xex` (19 021 824 B), `default.xexp` (2 453 504 B),
`modules/`, `packages/`, `nxeart`, `splash.dds`. Fresh capture directory each run (the tool refuses an existing
one - `desktop-diagnostic/main.cpp:179-182`).

**The old crash does not reproduce.** Same thread handle `0xF800003C`, same entry point `8261B618`, same stack
allocation `0x70120000+0x60000` / `0x70130000..0x70170000` as the crashed run, and **no** access violation.
The guest code in `build/generated/dao` is newer than the tree that produced `_newgame_run27.txt`; the current
one no longer overflows that 256 KB stack. **(EXTRAPOLATED: the specific codegen/engine change that removed the
overflow was not identified; the generated tree has no VCS here - `DAO-Horizon` is not a git repository.)**

---

## 4. The two candidate fixes, for the day the overflow comes back

Both are still the right answer; neither is needed today. (EXTRAPOLATED from the code, not exercised.)

### (a) Port the console's recovery into the desktop's guest-fault path  -  RECOMMENDED

* Where the desktop would have to do it: `system/mmio_handler.cpp:383`
  `MMIOHandler::ExceptionCallback`. It is the only desktop place that has (i) the fault address, (ii) the
  read/write flag, and (iii) the host thread context whose `rip` the VEH writes back
  (`core/exception_handler_win.cpp:83`). A new stage, placed after the `access_violation_callback_` call at
  `mmio_handler.cpp:431-434` and before the "Unhandled ..." log at `:440`, would do:
  * check the fault is a **write** into a guest window page whose host protection is `kNoAccess`
    (i.e. a deliberate guard, not a wild pointer);
  * **discard** the store (do not write it anywhere - the console writes it into a throw-away `sink`,
    `exception_handler_switch.cpp:990`);
  * **advance `thread_context.rip` past the faulting host instruction**.
* What the console has and the desktop does not: `core/rex_decode.h` is an **AArch64** decoder
  (`rex_decode.h:1` "aarch64 memory access decoder"). The desktop needs the x86-64 equivalent for the faulting
  store: prefixes (REX / 0x66 / 0xF2 / 0xF3) + opcode `0x88`/`0x89`/`0xC6`/`0xC7` + ModRM + SIB + displacement.
  That is a small, self-contained decoder (the store is always a plain `mov [mem], reg`).
* **Why this is cheap on the desktop** (MEASURED from the generated code):
  `build/generated/dao/dao_recomp.166.cpp:32061-32064` is the recompiled `stwu r1,-1888(r1)`:

  ```cpp
  // stwu r1,-1888(r1)
  ea = -1888 + ctx.r1.u32;
  REX_STORE_U32(ea, ctx.r1.u32);   // <- the faulting store
  ctx.r1.u32 = ea;                 // <- the guest's sp is updated AFTER the store
  ```

  with `REX_STORE_U32` = `(*(volatile u32*)(base + (u32)(x) + REX_PHYS_HOST_OFFSET(x)) = __builtin_bswap32(y))`
  (`build/generated/dao/dao_pch.h:155`). Consequences:
  - the guest's stack pointer lives in `ctx.r1` (software), **not** in the host SP, so no writeback has to be
    emulated when the store is skipped;
  - the store is issued *before* `ctx.r1` is updated, so skipping it leaves the guest's sp update intact;
  - the *same* generated C++ is compiled for both targets, so the console decodes the A64 store it produced
    from this very source - the two recoveries are semantically the same operation.
* Cost: one x86-64 store-length decoder + a few lines in `mmio_handler.cpp`, both `#if REX_PLATFORM_WIN32`
  (the file is shared: `sdk/src/system/CMakeLists.txt` compiles it into `rexruntime` for **both** platforms).
* The cvar `guest_fault_recovery` (`exception_handler_switch.cpp:637`) is Switch-only; the desktop version
  would need its own definition (or a hard-coded policy).

### (b) Grow the guest stack / move the limit so the store lands inside the mapped region

* The allocation site: `system/xthread.cpp:389` `XThread::AllocateStack`:

  ```cpp
  auto padding  = heap->page_size() * 2;              // :393   (64 KB pages on the desktop -> 128 KB)
  size = rex::round_up(size, alignment);               // :394
  auto actual_size = size + padding;                    // :395
  heap->AllocRange(kStackAddressRangeBegin=0x70000000, kStackAddressRangeEnd=0x7F000000, actual_size, ...)  // :398
  stack_alloc_base_ = address;                         // :405
  stack_limit_ = address + (padding / 2);              // :407   <- 0x70130000 in the crashed run
  stack_base_   = stack_limit_ + size;                 // :408   <- 0x70170000 in the crashed run
  heap->Protect(stack_alloc_base_, padding / 2, memory::kMemoryProtectNoAccess);  // :414  <- the lower guard
  heap->Protect(stack_base_,      padding / 2, memory::kMemoryProtectNoAccess);  // :415  <- the upper guard
  ```
  (ranges: `sdk/include/rex/system/xthread.h:296-297`.)
* Two sub-variants:
  * **b1 - remove/shrink the lower guard** (host-side only): touch `xthread.cpp:414`, e.g. protect the lower
    guard `kReadWrite` on the desktop only. The store then lands in the (mapped) guard page instead of
    faulting. The guest's visible stack limit does not change; the guest's frame data is *kept* rather than
    discarded - **different from the console**.
  * **b2 - give the thread a bigger stack**: the size comes from the guest's `ExCreateThread` argument, in
    `kernel/xboxkrnl/xboxkrnl_threading.cpp:141-153`
    (`actual_stack_size = max(0x4000, (stack_size+0xFFF) & ~0xFFF)`, then `max(actual_stack_size, floor_kb<<10)`).
    The crashed thread's 256 KB (`0x40000`) came from there. The main thread's size is separate
    (`kernel_state.cpp:572-573` -> `module->stack_size()`, 1 MB default at `system/user_module.cpp:169`, or the
    XEX header at `kernel_state.cpp:621-630`). Changing b2 changes what the **guest** sees (its TEB stack limit,
    `xthread.cpp:327-329`), so it is a guest-visible change, not a host-side one.
* **b2 does not necessarily help**: the crash was a 256 KB stack exhausted by a deep recursion; if the recursion
  is unbounded, a bigger stack only postpones it. b1 does not help either, unless the guest's stack can grow
  below the guard into the flat-mapped window (it can on the desktop - the guest window is one flat host
  mapping - but not on the console).

### Recommendation

* **Today: change nothing.** The current tree reaches the first frame; the guard-page question is moot.
* **If the overflow returns: implement (a)** - the console's own semantics (discard the store, advance the PC).
  It is the only variant under which "what is measured on the desktop is what the console does"
  (`cpu-performance-fixes.md:323-324`). The price is one x86-64 store-length decoder.
* **(b) is the cheap stopgap** (one `#if REX_PLATFORM_WIN32` line at `xthread.cpp:414`), but it silently changes
  the guest's behaviour (the frame data is kept instead of discarded) and therefore the measurement's
  representativeness.

---

## 5. Representativeness of a desktop measurement (EXTRAPOLATED - reasoned, not measured)

The desktop runs the same recompiled guest source on an x86-64 host (this run: the host has an NVIDIA RTX
5060 Ti; the CPU model was not read out), with a different memory model, a different core and a different
compiler backend.

### 5.1 Memory model / mapping

* Desktop: the guest RAM is ordinary host memory. One flat window at `virtual_membase_ = 0x100000000`
  (`xmemory.cpp:230-231`); the recompiled code addresses it as `base + guest_address`
  (`dao_pch.h:140`, `:146-156`). Guard pages are real host pages with `PAGE_NOACCESS`
  (`xthread.cpp:414-415`).
* Switch: a 4 GB guest window inside the console's address space; protection is done by **unmapping**
  (`rex_decode.h:15-19`), plus a shadow alias (`RexGmShadowFor`, `xmemory.cpp:604-618`).
* **Transfer:** the *kind* of traffic is the same (the guest's data is plain RAM in a contiguous window, so
  cache/TLB pressure is comparable in kind). The *rates* are not: the desktop has 4 KB pages and a huge TLB
  reach, the Cortex-A57 has a 32/64-entry L1 TLB; the desktop's L2 is 1-8 MB against the A57's 512 KB, and the
  desktop has hardware prefetchers the A57 does not. A guest working set that is entirely i-cache/L2-resident on
  the desktop (15 MB of guest text, streaming data) is entirely main-memory-bound on the console.
  => **Cache-miss *rates*, TLB-miss rates and absolute memory latency do not transfer. The relative ranking of
  two code paths by bytes of guest memory touched does.**

### 5.2 Core

* Desktop: x86-64, out-of-order, wide (4-6 wide issue), 32-48 KB L1d, deep pipeline, TAGE-class branch
  predictor, aggressive prefetch, an entire core (and its SMT sibling) for the guest thread, an OS that
  schedules it normally.
* Switch: Cortex-A57, **in-order**, 2-wide, 16 KB L1d / 16 KB L1i, **512 KB L2**, a simple branch predictor,
  3 guest cores pinned at priority 0x3B (`xthread.cpp:521-537`).
* **Transfer:** a branch misprediction costs the same *latency* (~15-20 cycles) on both, but on the desktop it
  is **hidden** by out-of-order execution, while on the A57 it is fully exposed and cannot be overlapped.
  Therefore a desktop "IPC of 3" says nothing about the console's (typically < 1 on an in-order core for this
  kind of code), and a desktop "1% branch mispredict rate" says nothing about the console's exposed cost.
  The desktop's absolute cycle counts, frame times and fps are likewise unrelated to the console's.
  => **Nothing about the console's cycles, IPC, miss rates, fps or watts can be read off a desktop run.**

### 5.3 Compiler

* The guest is the *same* recompiled C++ (`build/generated/dao/*.cpp`), but it is compiled twice:
  * console: devkitA64 clang with `-DDAO_GUEST_OPT_FLAGS=-O1` (`build/_rebuild_chain.ps1:34`);
  * **desktop: clang-cl with `/Od`** - i.e. **unoptimised** - `desktop-diagnostic/CMakeLists.txt:11`
    (`target_compile_options(... /Od /clang:-ffp-contract=off ...)`); the ninja line confirms
    `/O2 /Ob2 ... /clang:-O3 ... /Od` with `/Od` last, so it wins.
* **Transfer:** everything that is a property of the **source** transfers exactly: the number of guest function
  calls, the number of loop iterations, the number of guest loads/stores, the algorithmic work per frame, the
  lock/wait structure, the branch structure at the source level. Everything that is a property of the **compiled
  form** does not: the host instruction count (an `-O0` x86 build of the same source has far more instructions
  and far more memory traffic than an `-O1` A64 build), the instruction mix, the register pressure, the memory
  footprint of hot code.
  => **Before any microarchitectural number from the desktop is used, the desktop guest must be rebuilt at the
  console's optimisation level (`-O1`, or at least `-O2`) - otherwise the "cache misses" and "IPC" measured are
  the -O0 build's, not the console's.** This is a one-line change in
  `desktop-diagnostic/CMakeLists.txt:11` and it is the single most important prerequisite for the measurement the
  brief wants.
* A second prerequisite for the *specific* goal ("microarchitectural data about the hot guest function
  `Eclipse::Update`"): the guest functions are named `sub_XXXXXXXX` in the generated tree (the DAO engine's C++
  names do not survive the recompile - `tier-d-codegen-and-tier-e-draws.md:327-329` records that a grep for
  `Eclipse|Animation|Skeleton` across the 246 generated TUs returns **0** matches). `Eclipse::Update` is the
  *console profiler's thread name* for the pacer thread, and the console sampler already resolved that thread's
  hot leaves to `sub_82A520C8` (11.6%), `sub_82F422D8` (8.0%), `sub_82836610` (6.1%)
  (`tier-d-codegen-and-tier-e-draws.md:321-326`). On the desktop the same identification has to be redone
  (the desktop logs the guest thread under generated names, e.g. `XThread7F9C (F800003C)`), and the per-function
  instrumentation route that already exists is **Tracy**: `build/generated/dao/dao_pch.h:100-115`
  (`REX_FUNC_PROLOGUE()` -> `ZoneNamedN(___tracy_guest_zone, __func__)`), enabled by
  `REXGLUE_PROFILE_GUEST_FUNCTIONS` + `REXGLUE_ENABLE_PROFILING` (`sdk/include/rex/perf/counter.h:16-17`,
  `:87-95`). It is not enabled in the current desktop build.

---

## 6. Which of the brief's open questions the desktop can and cannot answer

**CAN answer (measured / structural, and the facts transfer):**

1. **F1 itself - "can the desktop reach the first rendered frame?"** ANSWERED, MEASURED: yes - 26 frames,
   exit 0, no faults, two runs.
2. **"Is the pacer thread flat, or is there one hot kernel?"** Yes - the desktop can count instructions and
   calls per guest function (Tracy / a sampling profiler). The console sampler already suggests a flat profile
   (`sub_82A520C8` 11.6%, `sub_82F422D8` 8.0%); the desktop can confirm it with *counts* instead of samples.
3. **"How many zero-timeout polls does the pacer do per frame?"** Yes - the *count* is a property of the
   recompiled source and transfers exactly. That count is what decides B2
   (`cpu-performance-fixes.md:195`); the 631 ns/poll the console measures does not transfer.
4. **"Who signals the object the pacer spins on (0x82f57ee0), and how late?" (D1)** Yes - a code/dataflow
   question, answerable on the desktop, and now answerable quickly because the desktop runs.
5. **"Which lock is contended, and by how many waits?"** Yes - the *structure* (which lock, how many waits, who
   holds it) transfers; the cost per wait does not.
6. **"What is the recompiler's memory traffic (class A: loads/stores per guest call)?"** Yes, in *counts* - and
   counts are exactly what class A is about (`cpu-performance-fixes.md:64-152`). The absolute time does not
   transfer.
7. **"Is the guest's hot code footprint a problem (F2, PGO)?"** Partly: the *static footprint* argument
   transfers (15 MB of text, 16 KB A57 I-cache) - it is an argument about sizes, not about rates. The *measured*
   miss rate does not transfer. What the desktop adds is the hot/cold *density* (how concentrated the hot code
   is), which is a property of the source and does transfer.
8. **"Does the renderer's per-frame CPU dominate?" (C1/C2)** The guest-side renderer code is the same recompiled
   source, so its CPU work transfers approximately; the GPU side does not (the desktop renders through Vulkan,
   the console through deko3d).
9. **"Is the crash reproducible / is the guard page still a problem?"** Yes, and now answerable in 10 minutes
   instead of never.

**CANNOT answer (do not even try to read these off a desktop run):**

1. Absolute cycle counts, IPC, branch-misprediction rates, cache-miss rates, i-cache/D-cache/L2 hit rates,
   TLB-miss rates, main-memory latency as seen by the guest.
2. The console's frame time, fps, the "20 fps vs 30 fps" question, the 8 W power target, the console's DRAM
   bandwidth, the effect of 3 guest cores at priority 0x3B with the host threads at 0x2B/0x2C.
3. The desktop's own overheads and the console's own overheads (the guest window, svc calls, deko3d) - the
   desktop's Vulkan path is not the console's renderer.
4. Anything that depends on the **-O0** desktop guest build's instruction stream: as long as the desktop guest
   is built `/Od` and the console guest `-O1`, even the *relative* host-instruction counts are distorted.

**Prerequisites before any of the "CAN" items 2-6 become microarchitectural measurements:**

* rebuild the desktop guest at the console's optimisation level (`desktop-diagnostic/CMakeLists.txt:11`,
  `/Od` -> the console's `-O1`), otherwise the instruction-level numbers are the wrong build's;
* turn on the per-guest-function instrumentation (`REXGLUE_PROFILE_GUEST_FUNCTIONS` +
  `REXGLUE_ENABLE_PROFILING`, `dao_pch.h:100-115`);
* re-identify the pacer thread on the desktop (it is logged under a generated name such as
  `XThread7F9C (F800003C)`, not `Eclipse::Update`) and map it to the console's
  `sub_82A520C8 / sub_82F422D8 / sub_82836610`.

---

## 7. Files touched

* `horizon-reference/sdk/src/core/threading_win.cpp` - **added** `extern "C" bool g_rex_spin_hint_yields = false;`
  (Windows-only TU; the Switch's own definition at `core/threading_switch.cpp:162` is untouched).
* Nothing else was modified. No NRO was built or published. No console-facing behaviour was changed.
* Artefacts: `build/_f1_run1.txt`, `build/_f1_run2.txt`, `build/_cap_f1a/`, `build/_cap_f1b/`,
  `build/_f1_frame{1,6,13,26}.png` (PPM->PNG, for eyeballing).
