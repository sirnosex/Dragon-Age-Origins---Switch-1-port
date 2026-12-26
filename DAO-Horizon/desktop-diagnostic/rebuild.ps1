param([Parameter(Mandatory)][string]$Batch)
$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
$hostBuild = Join-Path $root 'build/host'
$cache = Join-Path $hostBuild 'CMakeCache.txt'
$cmake = ((Select-String '^CMAKE_COMMAND:INTERNAL=' $cache).Line -split '=',2)[1]
$vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio/Installer/vswhere.exe'
$vcvars = Join-Path (& $vswhere -latest -products '*' -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath) 'VC/Auxiliary/Build/vcvarsall.bat'
$manifest = Join-Path $root 'build/dao-manifest.toml'
$generator = Join-Path $root 'horizon-reference/sdk/out/win-amd64/rexglue.exe'

python (Join-Path $root 'stage-codegen.py') --function-batch $Batch
if ($LASTEXITCODE) { exit $LASTEXITCODE }
& $generator codegen $manifest
if ($LASTEXITCODE) { exit $LASTEXITCODE }

$env:DAO_DIAG_VCVARS = $vcvars
$env:DAO_DIAG_CMAKE = $cmake
$env:DAO_DIAG_BUILD = $hostBuild
cmd.exe /d /c 'call "%DAO_DIAG_VCVARS%" x64 && "%DAO_DIAG_CMAKE%" --build "%DAO_DIAG_BUILD%" --target dao-desktop-diagnostic -j 12'
exit $LASTEXITCODE
