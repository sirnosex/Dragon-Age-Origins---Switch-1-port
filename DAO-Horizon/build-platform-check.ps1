param(
    [string]$DevkitPro = (Join-Path $PSScriptRoot 'build/toolchain/opt/devkitpro'),
    [string]$Cmake = 'cmake',
    [string]$Ninja = 'ninja'
)
$ErrorActionPreference = 'Stop'
$env:DEVKITPRO = (Resolve-Path -LiteralPath $DevkitPro).Path
$build = Join-Path $PSScriptRoot 'build/platform'
$toolchain = Join-Path $PSScriptRoot 'horizon-reference/tools/switch/cmake/switch-devkitA64.cmake'
& $Cmake -S $PSScriptRoot -B $build -G Ninja "-DCMAKE_MAKE_PROGRAM=$Ninja" "-DCMAKE_TOOLCHAIN_FILE=$toolchain"
if ($LASTEXITCODE) { exit $LASTEXITCODE }
# GCC spec files tokenize spaces in inserted paths. Prefer a relative path
# when the workspace-local SDK shares the build directory's parent.
$spec = Join-Path $build 'switch.specs'
$linker = Join-Path $env:DEVKITPRO 'libnx/switch.ld'
$relative = [IO.Path]::GetRelativePath($build, $linker).Replace('\', '/')
if ($relative -match '\s') { throw 'Use a devkitPro path whose relative linker script path has no spaces.' }
if ([IO.Path]::IsPathRooted($relative)) { $relative = $relative.Replace('\', '/') }
$specText = [IO.File]::ReadAllText($spec)
$specText = $specText -replace '(?m)(\+ -T ).*?/libnx/switch\.ld', ('$1' + $relative)
[IO.File]::WriteAllText($spec, $specText)
& $Cmake --build $build
exit $LASTEXITCODE
