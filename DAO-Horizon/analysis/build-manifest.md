# DAO Switch port - build manifest (experiment discipline)

**Started 2026-12-19.** Every comparison build is recorded here with its exact inputs, so any
result can be reproduced and attributed to one change. The tree has **no git**, so this file and
the SHA-256 values are the record.

Reproduce a tree hash with:

```
python DAO-Horizon/build/_tree_hash.py <tree-folder>
```

---

## 1. Immutable baselines

| artifact | role | SHA-256 | bytes |
|---|---|---|---|
| `sd/switch/dao-horizon/dao-deko3d-r351-csclean.nro` | **the comparison baseline** - do not overwrite | `7AABBCAD25932B9C490085851D982B8233218DDC62FACC019F00B20B66C91FA2` | 60,001,845 |
| `build/guest-deko3d-opt/dao-guest-boot` | the r351 ELF the baseline NRO was made from | `56D1134C7C4D40BC0939FB28B68E89F8467DDA4CD4C39F2E16C34C9ED58F7A3A` | 70,734,824 |
| `build/generated/dao` | the clean generated tree (502 files) | tree-sha256 `2c46732f2896edbcca1113d40bcb477f6bdc01256e403ab4ae70b1e08118dfe8` | 260,536,096 |

`build/generated/dao` is the tree r351-csclean was compiled from. It is **not** to be edited by
hand: every pass run and every experiment that touches it belongs in a copy.

---

## 2. The comparison builds

Each row is one build; the "change" column lists **every** difference from the baseline.

### 2.0 Two build facts that silently invalidate a comparison

Both were found on 2026-12-19 by diffing the build caches and the artefacts, and both had already
produced a build that looked plausible:

1. **The option set must match the baseline's.** The baseline has `DAO_DEKO3D_RUNTIME_SHADERS=ON` and
   `DAO_DEKO3D_TARGETED_STACKS=ON`; CMake's defaults for both are **OFF**. With the defaults, the
   NRO does not carry the shader bytecode and the profiler does not sample the render/update thread
   stacks - i.e. the very profile the A/B depends on is degraded in the build being compared.
2. **The ROMFS is per build directory.** `deko3d-game.cmake:99-103` stages
   `<build-dir>/romfs/shaders/*.dksh` (536 files, 1.94 MB) into the NRO. A freshly configured build
   directory has an **empty** `romfs/shaders`, so its NRO is ~2 MB smaller and carries **no shader
   assets**. The staging must be repeated for every new build directory (copy the staged set from an
   existing build, or run `stage-deko3d-shaders.py`).

| tag | tree | opt level | SDK set | change vs. the baseline | status |
|---|---|---|---|---|---|
| `r351-csclean` | `build/generated/dao` | `-O1` | (the SDK as of 2026-12-15) | - (the published baseline) | published, immutable |
| `r351-repro` | `build/generated/dao` | `-O1` | `set0` | the baseline's critical-section profile was **reconstructed** (see 2.4); nothing else | published as the comparison baseline |
| `r352-perfpass` | `build/generated/dao-perf` | `-O1` | `set0` | **1.** `pch_no_volatile.py` (16 guest macros lose `volatile`) **2.** `loop_barriers.py --all` (`REX_LOOP_BARRIER()` at all 42,844 loop headers) | published, approved for hardware A/B |
| `r353-perfpass-o2` | `build/generated/dao-perf` | `-O2` | `set0` | r352 **+** `-O2` | **withheld** - see `cpu-performance-investigations.md` section 1.3 |
| `r354-pollfast` | `build/generated/dao` | `-O1` | `set1` | **1.** the zero-timeout wait no longer computes a deadline (one `clock_gettime` syscall per wait removed) | the isolated power A/B |
| `r355-diag` | `build/generated/dao` | `-O1` | `set2` | **diagnostic build**: the geometry-hash instrument (both renderer copies) + its Debug-tools row + the pacer instrumentation (the watch list, the guest handle in the signal record) + the poll change | published for the diagnostic run |

**The comparison is `r352-perfpass` against `r351-repro`**: both were built by the same procedure,
minutes apart, with the same option set, the same staged ROMFS and the same SDK change set. The
published `r351-csclean` is the player's known-good build; it differs from `r351-repro` in the
reconstructed critical-section profile (diagnostic code only) and in the build directory's staged
ROMFS provenance.

**`r355-diag` is not a comparison build.** It carries the poll change, so its pacer CPU numbers are
not comparable with the baseline; the **hash** numbers it produces are unaffected by that. Its
purpose is one diagnostic run that answers two questions at once: what the renderer's geometry
verification costs (item 2) and who signals the pacer's polled object (item 4).

**Note for anyone rebuilding the r35x builds**: the renderer copies and the app trees now carry the
hash instrument (the cvar defaults to **off**, so the game's behaviour is unchanged, but the binary
differs). The `r351-repro` / `r352-perfpass` / `r354-pollfast` NROs were built **before** those
edits; rebuilding them now would produce different (though behaviourally equivalent) binaries, so
their recorded hashes identify exactly those artefacts.


### 2.1 The two trees

```
build/generated/dao        the clean tree (the baseline)          tree-sha256 2c46732f...18dfe8
build/generated/dao-perf   a copy + the two post-codegen passes    tree-sha256 6ec07eef...787cb9f
```

`dao-perf` differs from `dao` **only** by the two passes: after deleting the `REX_LOOP_BARRIER();`
lines, all 246 changed `.cpp` files are byte-identical to the clean ones, and the pch differs only
in the 16 macro definitions plus the two added macro blocks.

### 2.2 The exact transformation list for `dao-perf`

```
python horizon-reference/tools/pch_no_volatile.py build/generated/dao-perf/dao_pch.h
    -> 16 macros without volatile (REX_GUEST_VOLATILE), pch macro block added

python horizon-reference/tools/loop_barriers.py build/generated/dao-perf --all
    -> 42844 loop headers, 42844 with a barrier, 246 files changed, pch macro added
```

Both passes are idempotent; both are re-run from the tools, not hand-edited.

### 2.3 Build flags and option set (all four builds)

```
CMAKE_BUILD_TYPE=Release
target_compile_options(dao-guest-boot PRIVATE ${DAO_GUEST_OPT_FLAGS} -g0 -ffp-contract=off
                       -fno-strict-aliasing)     # CMakeLists.txt
DAO_GUEST_OPT_FLAGS: -O1 (r351, r352, r354)   /   -O2 (r353)
CMAKE_CXX_FLAGS: -ffunction-sections -fdata-sections -march=armv8-a+crc+crypto
                -mtune=cortex-a57 -mtp=soft -ftls-model=local-exec -fPIE
                -D__SWITCH__ -DNX -D_GNU_SOURCE -DSPDLOG_NO_TZ_OFFSET -Wno-psabi
toolchain: devkitA64 GCC 16.1.0 (build/toolchain/opt/devkitpro)
source dir used by the build: build/opt-src  (a copy of the project; the SDK under it is the
                         build's copy of horizon-reference/sdk)
option set (must match the baseline): DAO_DEKO3D_RUNTIME_SHADERS=ON
                       DAO_DEKO3D_TARGETED_STACKS=ON  DAO_DEKO3D_SLOW_FRAMES=OFF
                       DAO_DEKO3D_SHARE_CORE_2=OFF    DAO_DEKO3D_FENCE_WAIT=OFF
                       DAO_DEKO3D_FIXED_CPU_CORES=0
                       DAO_DEKO3D_GAME_SDK=.../build/deko3d-0.5.0/opt/devkitpro/libnx
                       DAO_DEKO3D_REFERENCE=.../build/legobatman-opt
                       DAO_DEKO3D_UAM_DIR=.../build/opt-src/horizon-reference/app/thirdparty/uam
ROMFS: <build-dir>/romfs/shaders must carry the 536 staged shader files (1.94 MB) before the
       NRO is packaged - see 2.0
```

Configure command (one line per build, only the two variables differ):

```
cmake -S DAO-Horizon/build/opt-src -B DAO-Horizon/build/<dir> -G Ninja
  -DCMAKE_TOOLCHAIN_FILE=.../horizon-reference/tools/switch/cmake/switch-devkitA64.cmake
  -DCMAKE_CXX_COMPILER=.../devkitA64/bin/aarch64-none-elf-g++.exe
  -DCMAKE_C_COMPILER=.../devkitA64/bin/aarch64-none-elf-gcc.exe
  -DDAO_DEKO3D_BUILD_TAG=<tag> -DDAO_GENERATED_DIR=<tree>
  -DDAO_BUILD_DEKO3D_GAME=ON -DDAO_BUILD_GUEST_BOOT=ON -DDAO_BUILD_XENOS_VULKAN=OFF
  -DDAO_DEKO3D_GAME_SDK=.../build/deko3d-0.5.0/opt/devkitpro/libnx
  -DDAO_DEKO3D_REFERENCE=.../build/legobatman-opt
cmake --build ... --target dao-guest-boot -j 12
```

---

### 2.4 The canonical SDK tree was stale, and what was reconstructed
The build compiles the SDK from **`build/opt-src/horizon-reference/sdk`** (a copy of the project),
not from `horizon-reference/sdk`. On 2026-12-19 those two trees were found to differ in **11 files**
(1,313 files each, no file present in only one). Seven of them carried work the canonical tree did
not have (the r341-r351 critical-section and threading rounds): `xthread.cpp`,
`xboxkrnl_rtl.cpp`, `threading_switch.{h,cpp}`, `threading_win.cpp`, `xobject.cpp`,
`codegen/builders/system.cpp`. Those seven were copied **from the build copy into the canonical
tree**, so the canonical tree is current again.

The eighth file, `sdk/src/ui/switch_perf.cpp`, was lost: the canonical copy (the older r99-era
profile) was written over the build copy's newer one, and the newer one contained the
`RexSwitchCritSecSpin` / `RexSwitchCritSecWait` functions and the three-argument
`RexSwitchCritSecEnter(cs, site, holder)` that `xboxkrnl_rtl.cpp` calls - so the link failed with
`undefined reference to RexSwitchCritSecSpin`.

It was **reconstructed** from the call sites (`sdk/src/kernel/xboxkrnl/xboxkrnl_rtl.cpp:347-356`,
`:472`, `:494`, `:522`, `:549`, `:562`, `:574`, `:595`) and the documented semantics of the
r341-r351 rounds:

* `RexSwitchCritSecEnter(cs, site, holder)` - the guest LR of the call that took the section and the
  host return address that took it (with the guest's LR stores elided, the host address is the only
  attribution available);
* `RexSwitchCritSecSpin(cs)` - an acquire that won on the spin instead of parking;
* `RexSwitchCritSecWait(cs, wait_ns)` - the parked wait, attributed to the section;
* the report prints the spin wins, the total waited time, the site and the holder.

**The reconstruction is diagnostic-only**: all four functions are no-ops unless `dao_critsec_profile`
is on, so the *game's* behaviour is identical to the published baseline. The published
`r351-csclean` therefore keeps its own critical-section numbers; `r351-repro` and everything built
from `set0` onwards use the reconstruction.

### 2.5 The SDK change sets

`build/_sdk_sets.py` materialises three sets of the SDK files and copies them into the build tree
before each build:

```
python build/_sdk_sets.py snapshot set0|set1|set2
python build/_sdk_sets.py apply   set0|set1|set2
```

| set | contents |
|---|---|
| `set0` | the baseline SDK (no poll change, no pacer instrumentation) - used by r351-repro, r352-perfpass, r353 |
| `set1` | `set0` + the zero-timeout poll change - used by r354-pollfast |
| `set2` | `set1` + the pacer instrumentation (the watch list, the guest handle in the signal record, the guest signals in wait-profile mode) - for the next diagnostic build |

## 3. Safety net on every build

```
NM=<toolchain>/aarch64-none-elf-nm.exe
python horizon-reference/tools/find_self_loops.py <build>/dao-guest-boot
```

| build | NRO bytes | NRO sha-256 | self-branches (total / in recompiled functions) |
|---|---|---|---|
| `r351-csclean` (the published baseline) | 60,001,845 | `7AABBCAD25932B9C490085851D982B8233218DDC62FACC019F00B20B66C91FA2` | 12 / 1 (`sub_82598CB0`) |
| `r351-repro` (the comparison baseline) | 60,001,845 | `F1926FB1345BB10575638F2ACD32CD357870DA76ACBC23D99C9BF1B29609DCB6` | 12 / 1 (`sub_82598CB0`, same address) |
| `r352-perfpass` (the candidate) | **56,888,885** | `C31919123C674DBB57F2A35EFE2BC51DCD724D9093C2E4A2455E5175AAAF5E45` | 11 / **0** |
| `r354-pollfast` (the power candidate) | 60,001,845 | `D82D995DDAB673F3EFF974F8CD8850D16D5B87A7457ED3FB22F847D744BA48D6` | 12 / 1 (`sub_82598CB0`, same address) |
| `r355-diag` (the diagnostic build) | 60,010,069 | `38E08ED3759CF831BF126920A8D4FB1A323C53D6116A5B28334A6F65881F9A9E` | 12 / 1 (`sub_82598CB0`) |

Two things to read out of this table:

* **`r351-repro` is byte-for-byte the baseline's size** and has the same self-branch at the same
  address - so the reconstruction and the build procedure reproduce the baseline.
* **The two passes shrink the NRO by 3.1 MB (5.2%)** with everything else equal (same ROMFS, same
  option set, same SDK). That is the compiler folding more code once the guest loads are no longer
  volatile - a smaller text is also a better i-cache/TLB position for the flat profile.

**This tool is a heuristic, not a correctness test** - see section 4.

---

## 4. Why r353 is withheld

The two `-O2` self-loops were root-caused by comparing the compiled code of the same function
across the three builds (`build/_cmp_loops.py`):

* `sub_822B3338`: the guest loop's body contains **no guest load** - the value it tests was loaded
  once, before the loop. `-O2` folds the loop into `(v - 3) & ~2 == 0` and emits `cbnz w0, .`
  (spin). The `-O1` code spins on the same invariant value. **Same semantics.**
* `sub_82D1BFC8`: the outer loop's "count == 0" test. The `-O1` build has `cbz w26, <head>`
  (spin back to the loop head); the `-O2` build rotates the loop so the same test becomes
  `cbz w27, .` (branch to itself). The baseline has the same spin in the same place.
  **Same semantics.**

So both `-O2` flags are **rotations of pre-existing spin loops**, not hoisted guest loads.
`find_self_loops.py` flags "a conditional branch to the immediately following instruction", which
is layout-dependent: the same spin is invisible when its target is a few instructions back.

**But**: the underlying spins are suspicious in their own right. Both spin on a value that is
loaded **outside** the loop, so they can only exit if the value is already correct on entry. If
the guest reloads that word inside the loop, the *translated tree* is wrong - and it would be
wrong identically in r351 and earlier. That question is open and is **not** caused by r352.

The authoritative guest branch words could not be recovered: `dao-reference/analysis/tu4/image.bin`
decodes the same instruction bytes as the translator for the non-branch instructions of
`sub_822B3338` (mflr / stw / stdu / addis / lwz / or / addi / stw / cmpi), but its **branch
displacements disagree** with the translator's own comments (the image's words decode to targets
`0x82AE335C` / `0x82C53374` / `0x83C53370`; the translator read `0x822B3370` / `0x822B3374` /
`0x822B335C`). The image is therefore **not** a reliable source for branch analysis on this tree
(the switch-table patching rewrites branches), and the question needs the image the tree was
actually built from.

**Decision (2026-12-19): r353 is not published and `-O2` is not enabled.** The `-O2` route stays
closed until the spin loops are explained. The `-O1` build (r352) is the candidate.

---

## 5. The isolated power A/B (r354-pollfast)

**Purpose:** measure the *power* effect of removing one syscall from the guest's zero-timeout wait.
This is deliberately **not** combined with the r352 passes: it is built from the **clean** tree, so
its only difference from r351-csclean is the one code change.

**The change** (`horizon-reference/sdk/src/core/threading_posix.cpp`, `PosixConditionBase::Wait`,
the `__SWITCH__` branch): a zero-timeout wait no longer computes a deadline. Computing it costs one
`clock_gettime` - a `svcGetSystemTick` **syscall** on Horizon - per wait, and the pacer performs
~11,000-23,344 zero-timeout waits per frame. A zero timeout never uses the deadline, so the wait
now takes the condition's mutex once (`try_lock`) and returns `kTimeout` if it is not free -
byte-for-byte the same outcome as before, minus the clock read.

**What is NOT claimed:** that this improves fps. The project's own measurement (r103-poll) showed
that making the poll cheaper does not move fps - the pacer absorbs the freed time and spins more.
This build is for the **power** number only.

**Acceptance test:** the same scene, the same save, the same camera, on both builds; read the
power draw and the `Eclipse::Update` CPU percentage. Report both. Do not report an fps change as a
power result.

**Status:** built, verified and published.

```
sd/switch/dao-horizon/dao-deko3d-r354-pollfast.nro      (60,001,845 bytes)
sd/switch/dao-horizon/dao-deko3d-r354-pollfast.syms.txt
```

It is built from the **clean** tree with SDK change set `set1`, so its only difference from
`r351-repro` is the one code change.

---

## 6. Rules this manifest enforces

1. One change per comparison build. The tree, the opt level and the SDK copy are recorded per row.
2. The baseline NRO is never overwritten; every published build gets a versioned name and a row.
3. A pass that edits the generated tree runs on a **copy**; the clean tree's hash is recorded.
4. `find_self_loops.py` is a heuristic for *layout* changes, not a correctness proof - a
   self-branch is only meaningful when the same function is compared across builds.
5. A build with an unexplained difference (a self-branch, a changed function size) is withheld
   until the difference is root-caused.
6. Fps and power are separate objectives with separate acceptance tests.
