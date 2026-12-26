# Dragon Age: Origins — Nintendo Switch port (source archive)

A static recompilation of the Xbox 360 release of **Dragon Age: Origins** for
**Nintendo Switch / Horizon**, built on ReXGlue with a native **deko3d** renderer.
The build product is a homebrew `.nro`.

This archive packages the **port's source, build scripts, configuration templates,
generated recompiler output, vendored dependencies, tests and documentation**. It does
**not** contain the original Xbox 360 game. See `SCOPE.md` for the exact manifest and
`DEPENDENCIES.md` for pinned dependency revisions.

> **You must own the game.** The original `default.xex`, its title update, the add-on
> packages and the shader/game data are copyrighted and are deliberately absent. The
> project only compiles against your own local copy.

---

## 1. What this is

| Layer | Implementation |
|---|---|
| Input | Locally supplied Xbox 360 `default.xex` + title update (`default.xexp`) + game data |
| CPU recompilation | ReXGlue 0.10 host codegen: PowerPC → C++, ahead-of-time |
| Xbox runtime | `horizon-reference/sdk` — guest memory, Xbox kernel/XAM exports, threads, sync, I/O, input, audio, and the common Xenos PM4 command processor |
| GPU | Xenos PM4 stream decoded and submitted through a native **deko3d** backend adapted from the LEGO Batman port (`build/legobatman-recomp-main`) |
| Shaders | Xbox microcode → `xenos2glsl.py` → host `uam` → `.dksh` packaged in the NRO RomFS (optionally compiled on-console) |
| Output | `dao-guest-boot.nro`, named with a build tag (e.g. `DAO deko3d r351-csclean`) |

Guest code is regenerated ahead of time and is the bulk of the binary; every
`sub_XXXXXXXX` guest function has an entry.

---

## 2. Prerequisites

| Tool | Notes |
|---|---|
| Windows 10/11 x64 | The port is developed and built on Windows |
| **devkitPro / devkitA64 + libnx + switch-tools** | Provides `aarch64-none-elf-gcc`, `elf2nro`, `nacptool`. Install with `dkp-pacman` from https://devkitpro.org — **not vendored** (see `DEPENDENCIES.md`) |
| CMake ≥ 3.25 | `CMakeLists.txt` enforces 3.25 |
| Ninja or Visual Studio generator | Ninja is what the project uses |
| Python 3.11+ | `stage-codegen.py`, `audit-functions.py`, build helpers |
| Node.js | The codegen gates `tu-fixpoint.mjs`, `build/_fatal_probe.mjs` |
| Original game files | `default.xex`, `default.xexp` (title update) and game data — **not included** |

**deko3d 0.5.0** is vendored under `DAO-Horizon/build/deko3d-0.5.0/opt/devkitpro`
(header + `libdeko3d.a`). Point `DAO_DEKO3D_GAME_SDK` at it if your devkitPro does not
ship deko3d.

---

## 3. Setup and build

All commands are run from the directory that contains `DAO-Horizon/` (the archive root).
PowerShell examples.

### 3.1 Point at devkitPro

```powershell
$env:DEVKITPRO = "C:/devkitPro"          # your devkitPro root (contains devkitA64, libnx, tools)
$env:PATH = "$env:DEVKITPRO/tools/bin;$env:DEVKITPRO/devkitA64/bin;$env:PATH"
```

The workspace originally used a portable install at
`DAO-Horizon/build/toolchain/opt/devkitpro`; that directory is a binary toolchain and is
**not** part of this archive.

### 3.2 Configure and build the NRO

The generated guest tree (`DAO-Horizon/build/generated/dao`) is already vendored, so a
normal rebuild does **not** need the original `.xex`.

```powershell
$cmake = "cmake"   # CMake >= 3.25
& $cmake -S DAO-Horizon -B DAO-Horizon/build/guest-deko3d-game -G Ninja `
    "-DCMAKE_TOOLCHAIN_FILE=$PWD/DAO-Horizon/horizon-reference/tools/switch/cmake/switch-devkitA64.cmake" `
    "-DDEVKITPRO=$env:DEVKITPRO" `
    -DCMAKE_BUILD_TYPE=Release `
    -DDAO_BUILD_GUEST_BOOT=ON `
    -DDAO_BUILD_DEKO3D_GAME=ON `
    -DDAO_DEKO3D_RUNTIME_SHADERS=ON `
    -DDAO_DEKO3D_TARGETED_STACKS=ON `
    -DDAO_DEKO3D_BUILD_TAG=r351-csclean
if ($LASTEXITCODE) { throw "configure failed" }

& $cmake --build DAO-Horizon/build/guest-deko3d-game --target dao-guest-boot -j 12
if ($LASTEXITCODE) { throw "build failed" }
```

Result: `DAO-Horizon/build/guest-deko3d-game/dao-guest-boot.nro` plus the matching ELF.

> Keep the option set identical when comparing builds. `DAO_DEKO3D_RUNTIME_SHADERS` and
> `DAO_DEKO3D_TARGETED_STACKS` default to **OFF**; with the defaults the NRO carries no
> shader bytecode and the profiler does not sample stacks.
> `deko3d-game.cmake` also stages `<build-dir>/romfs/shaders/*.dksh`; a fresh build
> directory has an **empty** RomFS. Copy the staged shader payload from
> `DAO-Horizon/build/guest-deko3d-game/romfs` (vendored here) or regenerate it with
> `stage-deko3d-shaders.py`.

### 3.3 Run

Copy to the SD card:

```
sdmc:/switch/dao-horizon/
    dao.nro            <- your build
    game/default.xex   <- your own copy
    game/default.xexp  <- title update, must sit beside default.xex
    shaders/           <- 500+ .dksh, hash-identical to the NRO RomFS
    dao/<...>/454108C0/00000002/   <- the eight add-on packages (your own copies)
```

Launch with Sphaira or another NRO launcher. SteamGridDB/NSP packaging credentials are
**not** part of this archive; configure them separately if you package NSPs.

### 3.4 Regenerating the guest code (optional, needs the original game)

```powershell
python DAO-Horizon/stage-codegen.py --function-batch DAO-Horizon/build/desktop-character-options-clean/functions.toml
#    (always pass --function-batch; without it 26 runtime-discovered entry points vanish)

# host codegen executable: build it from horizon-reference/sdk (see DEPENDENCIES.md),
# then:
cmd /c '"DAO-Horizon/horizon-reference/sdk/out/win-amd64/rexglue.exe" codegen "DAO-Horizon/build/dao-manifest.toml"'
```

Never use `Start-Process` for the codegen step — the spaced path is mangled; `cmd /c` works.

### 3.5 Gates (run before publishing a build)

```
node DAO-Horizon/tu-fixpoint.mjs        # must report a FIXPOINT: 0 unresolved, 0 undefined labels
node DAO-Horizon/build/_fatal_probe.mjs # must print "REX_FATAL sites: 0"
```

A declaration that starts **inside** an existing `.pdata` function splits it, and any branch
across the split becomes `REX_FATAL`. Delete the splitting declaration; do not "fix" the
extent. Additional Python gates live in
`DAO-Horizon/build/legobatman-recomp-main/tools/scripts/` (`check_reads_before_writes.py`,
`check_nonvolatile_writers.py`).

---

## 4. Repository layout

```
DAO-Horizon/
  guest_boot.cpp            startup, launch test menu, cvars
  test_menu.cpp/.h          the startup test menu and debug rows
  deko3d-game.cmake         NRO target, build tag, RomFS staging, NRO naming
  CMakeLists.txt            top-level target selection
  stage-codegen.py          DAO.toml -> dao-manifest.toml + overrides (the only producer)
  tu-fixpoint.mjs           codegen fixpoint gate
  audit-functions.py        static entry-point audit
  osd.cpp/.h                in-game OSD
  dao_shader_translate.*    console-side shader translation (optional)
  dh/                       deko3d helper shaders (.frag)
  v23..v28*.md              earlier renderer/GPU investigations
  HANDOFF.md                orientation + frame-time model
  HANDOFF-FIXES.md          symptom -> cause -> fix ledger
  analysis/                 living technical log, reports, gate scripts
  desktop-diagnostic/       Windows headless/Vulkan workbench
  horizon-reference/        the SDK (runtime, command processor, input, perf)
  dao-reference/            upstream recomp config (config/DAO.toml etc.)
  edition-reference/        edition/XDroid360 reference
  build/
    generated/dao/          generated guest C++ (compiles into the .nro)
    legobatman-recomp-main/ the compiled deko3d renderer source tree
    nfsmw-vulkan-reference/ alternate Vulkan renderer reference
    rexglue-v010/           upstream ReXGlue v0.10.0 checkout (thirdparty)
    deko3d-0.5.0/           vendored deko3d SDK
    deko3d-shader-stage/    translated GLSL + compiled .dksh
    guest-deko3d-game/romfs/ the shader payload embedded in the NRO
    *.toml, *.py, *.mjs     build configs and tooling
```

---

## 5. Architecture in one page

1. **Recompilation.** `dao-reference/config/DAO.toml` + `stage-codegen.py` produce
   `build/dao-manifest.toml` and per-function overrides. The host `rexglue.exe codegen`
   walks the PowerPC and emits C++ into `build/generated/dao` plus `sources.cmake`.
   `tu-fixpoint.mjs` forces codegen re-runs and proves the tree has no unresolved calls.
2. **Runtime.** `horizon-reference/sdk` provides guest memory/MMU, the Xbox kernel and XAM
   export surface, host threads and synchronisation, the virtual filesystem, input and
   audio. Guest CPU IDs (Xbox 360's six logical CPUs) are kept distinct from host cores.
3. **GPU front end.** Guest XDK D3D emits a Xenos PM4 command stream.
   `horizon-reference/sdk/src/graphics/command_processor.cpp` is the compiled common
   processor (draws, registers, resolves, swaps, fence writebacks).
4. **deko3d backend.** `build/legobatman-recomp-main/legobatman/src/gpu/deko3d_backend.cpp`
   is the compiled renderer (~9.8k lines). It maps guest EDRAM to host images, tracks
   targets, binds and uploads resources, submits draws and presents. It compiles into the
   `rexgpu-xenos` target, so defines must be applied with
   `set_source_files_properties(... TARGET_DIRECTORY rexgpu-xenos ...)`.
5. **Shaders.** Xbox microcode is disassembled and translated by `xenos2glsl.py`, compiled
   by host `uam` (Mesa GLSL front end + nv50_ir), and embedded as `.dksh`/`.gmap` in the
   NRO RomFS. `DAO_DEKO3D_RUNTIME_SHADERS=ON` also vendors `uam` for on-console compile.
6. **Presentation.** deko3d swapchain; the app uses the diagnostic process-exit path
   because of a libnx worker-teardown fault, and `switch_pthread_tls.c` wraps pthread keys
   and thread exit.

---

## 6. Current status

Measured on hardware through the r3xx series (the newest hand-offs are dated
2026-12-10 … 2026-12-19).

**Working**

- All three campaigns boot and play: **Origins**, **Awakening**, **The Darkspawn Chronicles**.
- All **eight add-ons** load (Promo Item Pack 1, Feastday Combo Pack, Blood Dragon Armor,
  Warden's Keep, Return to Ostagar, The Stone Prisoner, The Darkspawn Chronicles, Awakening).
- Character creation works for all three campaigns; the **Russian localisation** is used.
- Native deko3d rendering with the project's shader inventory; console overclocked.
- Windows desktop diagnostic runs the same recompiled guest code headlessly for discovery.

**Performance**

- Frame time is **vsync-quantised** (33 / 50 ms ≈ 2 / 3 vblanks). At heavy scenes the pacer
  is the guest update thread (`Eclipse::Update`, ~90% of a core), not the GPU: an A/B with
  all rasterisation removed left the frame unchanged (20.0 fps both ways).
- Median in a representative r98 heavy window: submission 16.6 ms/frame, GPU execution
  30.8 ms/frame, ~1,457 draws/frame. Target is a steady 30 fps at ≤ 8 W; not yet reached.

**Latest known-good build at the time of writing:** r351-csclean (SHA-256
`7AABBCAD25932B9C490085851D982B8233218DDC62FACC019F00B20B66C91FA2`). The newest
diagnostic build is r355-diag. See `analysis/build-manifest.md`.

---

## 7. Known limitations and open issues

1. **Occasional black/stretched triangles.** The copy and the draw use different vertex
   counts for the same draw (`holds` < `vertices`), so the copied range is too small. The
   next step is recorded but not done: determine which count the submitted draw uses.
2. **Damage numbers never fade** — they pile up above the character. Discriminator not yet
   answered: does anything else in the UI fade?
3. **Performance is below target** (~20–30 fps at heavy scenes, not yet a steady 30 fps at
   ≤ 8 W). Guest-instruction reduction (Tier D) is exhausted and buys nothing; the update
   thread is the critical path.
4. **The compiled shader payload must be re-staged** for every new build directory
   (`deko3d-game.cmake` writes into `<build-dir>/romfs/shaders`).
5. **Regenerating guest code requires the original `default.xex`** and the host
   `rexglue.exe`, which is built from `horizon-reference/sdk` (`sdk/out` build products
   are not vendored).
6. **The desktop diagnostic cannot reach the updated engine's startup** — it dies at an
   unhandled guest stack-overflow store that the Switch exception handler recovers from.
7. **The Vulkan/NVK renderer path is legacy.** Its sources are included for reference, but
   the NVK Mesa archive and the exact `rexglue-v010/thirdparty` build products are not.
8. **No git history** is included for the vendored checkouts; pinned revisions are in
   `DEPENDENCIES.md`.
9. **The devkitPro/devkitA64 toolchain is not bundled** (binary distribution; install it
   from devkitPro).
10. **Title-update rule:** the runtime applies `game/default.xexp` to whichever build is
    launched. A disc-image build must run with it renamed away (`default.xexp.off`), or it
    dies on a function that only the updated image contains.

---

## 8. Documentation map

| Read | For |
|---|---|
| `DAO-Switch-Porting-Handoff.md` | Porting another Xbox 360 title; toolchain, renderer fixes, evidence discipline |
| `DAO-Handoff.md` | Bring-up history, v10 Switch test, Xenos/Vulkan pinning |
| `DAO-Handoff-v33.md` | Vulkan v10–v33 history and measurements |
| `DAO-Horizon/HANDOFF.md` | Current orientation, frame-time model, exact build steps |
| `DAO-Horizon/HANDOFF-FIXES.md` | Symptom → cause → fix → effect ledger with file:line evidence |
| `DAO-Horizon/analysis/_handoff_r313.md` | Self-contained r313 hand-off (goal, state, rules, next steps) |
| `DAO-Horizon/analysis/_handoff.md` | Standing hand-off (`.pdata` split rule, title-update rule) |
| `DAO-Horizon/analysis/build-manifest.md` | Experiment discipline, baselines, per-build inputs |
| `DAO-Horizon/analysis/cpu-performance-*.md` | CPU/power investigations and results |
| `DAO-Horizon/analysis/tier-d-codegen-and-tier-e-draws.md` | Codegen and draw-census work |
| `DAO-Horizon/function-diagnostics.md` | Desktop discovery loop and runners |

---

## 9. Licensing and third-party code

- The port's own source is the project owner's work.
- Vendored checkouts retain their own `LICENSE` files:
  `horizon-reference/LICENSE` (tw2de_nx / ReXGlue), `dao-reference/LICENSE`,
  `edition-reference/LICENSE`, `build/rexglue-v010/LICENSE`,
  `build/nfsmw-vulkan-reference/LICENSE` and the licenses under
  `build/*/thirdparty/`. Review them before redistributing.
- Original Xbox 360 game code, executables, packages, shaders and assets are **not**
  included and remain the property of their rights holders.

---

## 10. Archive verification

The archive ships `MANIFEST.sha256` (SHA-256 of every payload file). The manifest paths
are relative to the extracted `dragon-age-origins-switch/` directory, so verify from
inside that directory:

```powershell
# run from inside the extracted dragon-age-origins-switch/ directory
Get-Content MANIFEST.sha256 | ForEach-Object {
    $h, $p = $_ -split '  ', 2
    $a = (Get-FileHash -Algorithm SHA256 -LiteralPath $p).Hash.ToLower()
    if ($a -ne $h) { Write-Output "MISMATCH $p" }
}
Write-Output "verification complete"
```

The archive's own SHA-256 and size are recorded in the delivery message.
