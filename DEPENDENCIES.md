# Dependencies

Two kinds: **vendored** checkouts that ship inside this archive, and **external**
components you must supply yourself. Pinned revisions are the "lockfile" for this project —
the source tree has no git history of its own.

---

## 1. Vendored (included in this archive)

| Archive path | Upstream | Pinned revision | Role |
|---|---|---|---|
| `DAO-Horizon/horizon-reference/` | `https://github.com/recomp-nx/tw2de_nx.git` | shallow `main` @ `32df729a19ba948f40109e57d660fbc922302f95` | **The SDK.** ReXGlue runtime, guest memory/MMU, Xbox kernel + XAM exports, common Xenos PM4 command processor, threads/sync, filesystem, Switch input, audio, CPU profiling (`switch_perf.cpp`), codegen host tool source and the transaction/tooling scripts |
| `DAO-Horizon/dao-reference/` | `https://github.com/udarmolota/Dragon-Age-Origins-Recomp-Android.git` | shallow `main` @ `1a6c668a5764ef497175ca1e3b9e6f2508f1c9a4` | Upstream DAO recompilation config: `config/DAO.toml`, switch tables, per-function overrides, plus the vendored `xenia` reference subset |
| `DAO-Horizon/edition-reference/` | `https://github.com/udarmolota/XDroid360.git` | shallow `main` @ `9d9349527ebe93ece4ab03b55d5d0029d98e779a` | Edition / Android-port reference (profiles, native renderer, toolchain notes) |
| `DAO-Horizon/build/legobatman-recomp-main/` | LEGO Batman deko3d port (BSD-3) — see its `PORTING_NOTES.md` | working copy, no `.git` | **The compiled deko3d renderer** (`legobatman/src/gpu/deko3d_backend.cpp`) and `tools/scripts/xenos2glsl.py`, `check_reads_before_writes.py`, `check_nonvolatile_writers.py` |
| `DAO-Horizon/build/nfsmw-vulkan-reference/` | `https://github.com/StevensND/nfsmw-nx.git` | shallow `main` @ `20f8dc122bf0cd95211606ebacd3fda550cb21a8` | Alternate (legacy) Vulkan renderer reference used by `xenos-vulkan.cmake` |
| `DAO-Horizon/build/rexglue-v010/` | `https://github.com/rexglue/rexglue-sdk.git` | tag `v0.10.0` @ `f5337cdc947ff6d4c4196737e2c807a48f2a1fc2` | Upstream ReXGlue v0.10.0 + populated `thirdparty` (glslang, SPIRV-Headers, SPIRV-Tools, Vulkan-Headers, VulkanMemoryAllocator, imgui) used by the Vulkan path |
| `DAO-Horizon/build/deko3d-0.5.0/` | deko3d 0.5.0 (devkitPro) | 0.5.0 | deko3d header + `libdeko3d.a` the renderer links against |

Generated, not upstream — but required to compile the `.nro` without the original game:

| Archive path | Produced by | Notes |
|---|---|---|
| `DAO-Horizon/build/generated/dao/` | host `rexglue.exe codegen` running `stage-codegen.py` output | 502 files, ~248 MB: the recompiled guest C++ (249 `.h` + 248 `.cpp` + `sources.cmake`). Tree SHA-256 `2c46732f2896edbcca1113d40bcb477f6bdc01256e403ab4ae70b1e08118dfe8` |
| `DAO-Horizon/build/desktop-*/functions.toml` | desktop discovery loop | Verified guest entry-point batches used by `stage-codegen.py --function-batch` |
| `DAO-Horizon/build/*.toml` | `stage-codegen.py` | Generated manifest / overrides / codegen-options / share-registers |
| `DAO-Horizon/build/deko3d-shader-stage/` | `xenos2glsl.py` + `uam` | Translated GLSL, metadata and compiled `.dksh` |
| `DAO-Horizon/build/guest-deko3d-game/romfs/` | `deko3d-game.cmake` staging | The 536-file `.dksh`/`.gmap` shader payload embedded in the NRO RomFS |

---

## 2. External (NOT included — install or supply yourself)

| Component | Where to get it | Why it is not bundled |
|---|---|---|
| **devkitPro / devkitA64 + libnx + switch-tools** | https://devkitpro.org — install with `dkp-pacman` (devkitA64, libnx, switch-tools) | Large binary toolchain; the workspace used a portable install under `DAO-Horizon/build/toolchain/opt/devkitpro` |
| **CMake ≥ 3.25**, **Ninja**, **Python 3.11+**, **Node.js** | System installs | Standard host tooling |
| **Visual Studio / clang-cl** (x64) | Microsoft | Only needed to build the Windows host codegen and the desktop diagnostic |
| **NVK Mesa 25.0.7 r1** `libvulkan.a` | `https://github.com/jhuz0/nvk-switch/releases/tag/nvk-switch-mesa-25.0.7-r1` | Legacy Vulkan path only. SHA-256 `FF65A74B46FE749F6BE73EAC3C8968D70E312C7646F815F26B69F4AA35737D26`; the newer split NXVK archive needs libc symbols this devkitA64/libnx does not provide |
| **Original Xbox 360 game files** | Your own legally purchased copy | Copyrighted: `game/default.xex`, the title update `default.xexp`, `game/packages`, `game/modules`, and the eight add-on packages under `dao/.../454108C0/00000002/` |
| **Preserved user data** | Your own SD card | Saves and `stashed/` live on the card and are never re-created by the build |

The verified Russian base executable for this port is title ID `454108C0`, media ID
`26111665`, SHA-256
`7AD8B9CE3492A99C668685DDAE1235BDCD8A8168D317B038C669F17F4F4474F8`.
Edition-specific .pdata boundaries and function batches were derived from it; using a
different edition will not reproduce the generated tree.

### Building the excluded host codegen (`rexglue.exe`)

`DAO-Horizon/horizon-reference/sdk/out/` (prebuilt `rexglue.exe` and `.lib`/`.a` products)
is excluded as a build output. Rebuild it from the vendored SDK sources in a Visual Studio
x64 developer shell:

```powershell
$root = (Resolve-Path DAO-Horizon).Path
$devkit = Join-Path $root 'build/toolchain/opt/devkitpro'    # your devkitPro
$toolchain = Join-Path $root 'horizon-reference/tools/switch/cmake/switch-devkitA64.cmake'
$clang = (Get-Command clang-cl).Source
cmake --fresh -S "$root/horizon-reference/sdk" -B "$root/build/host" -G Ninja `
  "-DCMAKE_C_COMPILER=$clang" "-DCMAKE_CXX_COMPILER=$clang" `
  -DCMAKE_BUILD_TYPE=Release -DREXGLUE_CODEGEN_ONLY=ON `
  "-DREXGLUE_DESKTOP_DIAGNOSTIC_DIR=$root/desktop-diagnostic"
cmake --build "$root/build/host" --target rexglue dao-desktop-diagnostic -j 12
```

---

## 3. Restoring a vendored checkout to upstream

The vendored checkouts are working copies that **contain this port's modifications** (the
deko3d backend, the SDK changes, the DAO config). Do not blindly replace them with a fresh
clone. Preserved diffs against upstream are included as patch files in
`DAO-Horizon/`:

- `xenos-vulkan-diagnostics.patch`
- `xenos-vulkan-shared-memory.patch`
- `switch-cpu-profiling.patch`
- `switch-fence-progress.patch`

Apply them only to a clean upstream tree, and only for recovery or review.
