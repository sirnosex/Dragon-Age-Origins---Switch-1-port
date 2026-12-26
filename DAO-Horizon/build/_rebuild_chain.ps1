# Rebuild the comparison chain with the BASELINE's exact option set (2026-12-19).
#
# The first attempt at these builds was configured with CMake's defaults for two options the
# baseline had ON: DAO_DEKO3D_RUNTIME_SHADERS (the NRO carries the shader bytecode) and
# DAO_DEKO3D_TARGETED_STACKS (the profiler samples the render/update thread stacks). Both default
# to OFF, so those builds were NOT comparable with r351-csclean - and the runtime-shader option
# alone explains a 4 MB NRO difference that has nothing to do with the passes.
#
# This script configures every build with the baseline's option set and builds, in order:
#   1. r352-perfpass    (dao-perf tree = the two post-codegen passes)
#   2. r351-repro       (clean tree, baseline SDK)  -> reproducibility check against the baseline NRO
#   3. r354-pollfast    (clean tree, SDK set1 = baseline + the zero-timeout poll change)
$ErrorActionPreference = 'Continue'
$root = "B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
$env:DEVKITPRO = "$root/build/toolchain/opt/devkitpro"
$env:PATH = "$env:DEVKITPRO/tools/bin;$env:DEVKITPRO/devkitA64/bin;$env:PATH"
$cmake = 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
$ninja = 'C:/PROGRA~1/MICROS~4/18/COMMUN~1/Common7/IDE/COMMON~1/MICROS~1/CMake/Ninja/ninja.exe'

function Configure($dir, $tag, $genDir) {
  & $cmake -S "$root/build/opt-src" -B "$root/build/$dir" -G Ninja `
    "-DCMAKE_MAKE_PROGRAM=$ninja" `
    "-DCMAKE_TOOLCHAIN_FILE=$root/horizon-reference/tools/switch/cmake/switch-devkitA64.cmake" `
    "-DCMAKE_CXX_COMPILER=$env:DEVKITPRO/devkitA64/bin/aarch64-none-elf-g++.exe" `
    "-DCMAKE_C_COMPILER=$env:DEVKITPRO/devkitA64/bin/aarch64-none-elf-gcc.exe" `
    "-DDAO_DEKO3D_BUILD_TAG=$tag" "-DDAO_GENERATED_DIR=$genDir" `
    -DDAO_BUILD_DEKO3D_GAME=ON -DDAO_BUILD_GUEST_BOOT=ON -DDAO_BUILD_XENOS_VULKAN=OFF `
    "-DDAO_DEKO3D_GAME_SDK=$root/build/deko3d-0.5.0/opt/devkitpro/libnx" `
    "-DDAO_DEKO3D_REFERENCE=$root/build/legobatman-opt" `
    -DDAO_DEKO3D_RUNTIME_SHADERS=ON -DDAO_DEKO3D_TARGETED_STACKS=ON `
    -DDAO_DEKO3D_SLOW_FRAMES=OFF -DDAO_DEKO3D_SHARE_CORE_2=OFF -DDAO_DEKO3D_FENCE_WAIT=OFF `
    -DDAO_DEKO3D_FIXED_CPU_CORES=0 `
    "-DDAO_DEKO3D_UAM_DIR=$root/build/opt-src/horizon-reference/app/thirdparty/uam" `
    -DDAO_GUEST_OPT_FLAGS=-O1
}

function Build($dir) {
  & $cmake --build "$root/build/$dir" --target dao-guest-boot -j 12
}

# 1. r352-perfpass
Write-Output "=== set0 -> r352-perfpass ==="
python "$root/build/_sdk_sets.py" apply set0
Configure 'guest-deko3d-perf2' 'r352-perfpass' "$root/build/generated/dao-perf"
Build 'guest-deko3d-perf2'

# 2. r351-repro (reproducibility check of the baseline)
Write-Output "=== set0 -> r351-repro ==="
python "$root/build/_sdk_sets.py" apply set0
Configure 'guest-deko3d-repro' 'r351-repro' "$root/build/generated/dao"
Build 'guest-deko3d-repro'

# 3. r354-pollfast
Write-Output "=== set1 -> r354-pollfast ==="
python "$root/build/_sdk_sets.py" apply set1
Configure 'guest-deko3d-pollfast' 'r354-pollfast' "$root/build/generated/dao"
Build 'guest-deko3d-pollfast'

Write-Output "=== chain done ==="
