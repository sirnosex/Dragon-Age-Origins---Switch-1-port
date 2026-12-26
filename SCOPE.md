# Scope and contents

This archive is **source-only for the .nro**: no original Xbox 360 game data,
no build trees, no caches, no unrelated sub-projects.

## Included

| Group | Files | Size |
|---|---:|---:|
| Top-level hand-off documents | 4 | 0.2 MB |
| DAO-Horizon port source (root) | 81 | 0.7 MB |
| Windows desktop diagnostic (src + runners) | 15 | 0.0 MB |
| Analysis documentation and scripts | 144 | 2.1 MB |
| horizon-reference (ReXGlue SDK) | 2,551 | 41.6 MB |
| dao-reference (recomp config + xenia) | 1,044 | 20.7 MB |
| edition-reference (XDroid360) | 381 | 6.5 MB |
| deko3d renderer (legobatman tree) | 56 | 1.8 MB |
| nfsmw Vulkan renderer reference | 1,095 | 26.5 MB |
| ReXGlue v0.10.0 (upstream + thirdparty) | 4,957 | 115.0 MB |
| Generated guest C++ (recompiled) | 500 | 248.5 MB |
| deko3d 0.5.0 SDK (vendored) | 2 | 3.5 MB |
| Shader toolchain output (GLSL + .dksh) | 758 | 3.0 MB |
| NRO RomFS shader payload (.dksh/.gmap) | 536 | 1.9 MB |
| Build configuration templates | 10 | 0.3 MB |
| Build-dir tooling scripts | 61 | 2.9 MB |
| **Total** | **12,195** | **475.3 MB** |

Plus `README.md`, `DEPENDENCIES.md`, `SCOPE.md` and `MANIFEST.sha256` at the archive root.

## Excluded, and why

| Excluded | Reason |
|---|---|
| `e92188f5*.xcp (1.8 GB)` | Original Xbox 360 content package |
| `DAO-Horizon/local-input/` | Original default.xex / default.xexp and extracted game data |
| `DAO-Horizon/sd/, dist/` | Published NRO/NSP/ROM packages containing game data |
| `DAO-Horizon/dlc-module-probe/` | Extracted DLC module (.cif) |
| `build/xbox-precompiler/DAO-shaders-*` | Extracted game shader archives |
| `build/deko3d-dao-ucode/` | Extracted Xbox shader microcode |
| `build/* build trees, *.o, *.nro, *.elf, logs, downloads/` | Build output and binaries |
| `build/toolchain/, horizon-reference/sdk/out/` | Binary toolchain and build products |
| `DAO-Horizon/cache/, **/__pycache__/` | Caches |
| `DAO-Carafe-Plugin/, DAO-Carafe-XInput-Test/, tools/360-nsp-packer/, port-catalog-mockup/` | Older PC experiments and unrelated sub-projects |
| `hacbrewpack_*, .tmp-deko/` | Temporary packaging and object files |
| `.git/ directories of vendored checkouts` | History; pinned revisions are in DEPENDENCIES.md |
| `analysis/**/*.log, *.jsonl, capture *.png, dao_syms_*.txt` | Large logs and generated dumps |

## Restoring an excluded piece

- **Toolchain:** install devkitPro (`dkp-pacman`) - see `README.md` section 2.
- **Host codegen (`rexglue.exe`):** rebuild from `horizon-reference/sdk` - see `DEPENDENCIES.md` section 2.
- **Guest code:** regenerate from your own `default.xex` with `stage-codegen.py` and `rexglue.exe codegen`.
- **Shader payload:** regenerate with `stage-deko3d-shaders.py` / `precompile-xbox-shaders.py` from your own game data.
- **Full history and logs:** remain in the original working tree; preserved diffs are included as `DAO-Horizon/*.patch` files.
