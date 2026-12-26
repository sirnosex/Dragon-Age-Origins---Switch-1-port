param(
    [Parameter(Mandatory)][ValidateRange(1, 9999)][int]$Version,
    [ValidateRange(1, 1000)][int]$Rounds = 15,
    [ValidateRange(1, 3600)][int]$Timeout = 70,
    [string]$Seed,
    [string]$CompletedRun
)
$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
$build = Join-Path $root 'build'
$guest = Join-Path $build 'guest'
$name = "dao-guest-boot-v$Version"
$nro = Join-Path $guest "$name.nro"
if (Test-Path -LiteralPath $nro) {
    throw "NRO already exists: $nro. Choose a new version."
}
$workspace = Split-Path -Parent $root
$seedPath = if ($Seed) { (Resolve-Path -LiteralPath $Seed).Path }
$runPath = if ($CompletedRun) {
    (Resolve-Path -LiteralPath $CompletedRun).Path
} else {
    Join-Path $build "desktop-rounds-v$Version"
}

Push-Location $workspace
try {
    if (-not $CompletedRun) {
        $arguments = @('-u', (Join-Path $root 'audit-functions.py'), 'run',
            (Join-Path $PSScriptRoot 'runner.toml'), $runPath, '--rounds', $Rounds,
            '--timeout', $Timeout)
        if ($Seed) { $arguments += @('--seed', $seedPath) }
        & python @arguments
        if ($LASTEXITCODE) { exit $LASTEXITCODE }
    }

    $batch = Join-Path $runPath 'functions.toml'
    if (-not (Test-Path -LiteralPath $batch -PathType Leaf)) {
        throw "Missing completed batch: $batch"
    }
    & python (Join-Path $root 'stage-codegen.py') --function-batch $batch
    if ($LASTEXITCODE) { exit $LASTEXITCODE }
    & (Join-Path $root 'horizon-reference/sdk/out/win-amd64/rexglue.exe') codegen (Join-Path $build 'dao-manifest.toml')
    if ($LASTEXITCODE) { exit $LASTEXITCODE }

    $ninja = ((Select-String '^CMAKE_MAKE_PROGRAM:FILEPATH=' (Join-Path $guest 'CMakeCache.txt')).Line -split '=', 2)[1]
    & $ninja -C $guest -j 8 dao-guest-boot
    if ($LASTEXITCODE) { exit $LASTEXITCODE }

    $devkit = Join-Path $build 'toolchain/opt/devkitpro'
    $nacp = Join-Path $guest "$name.nacp"
    $icon = Join-Path $devkit 'libnx/default_icon.jpg'
    & (Join-Path $devkit 'tools/bin/nacptool.exe') --create "DAO guest boot diagnostic v$Version" ReXGlue 1.0.0 $nacp
    if ($LASTEXITCODE) { exit $LASTEXITCODE }
    & (Join-Path $devkit 'tools/bin/elf2nro.exe') (Join-Path $guest 'dao-guest-boot') $nro "--nacp=$nacp" "--icon=$icon"
    if ($LASTEXITCODE) { exit $LASTEXITCODE }

    $stream = [IO.File]::OpenRead($nro)
    try {
        $stream.Position = 16
        if ([IO.BinaryReader]::new($stream).ReadUInt32() -ne 0x304F524E) {
            throw "Invalid NRO header: $nro"
        }
    } finally {
        $stream.Dispose()
    }
    Write-Output "Verified NRO $nro"
} finally {
    Pop-Location
}
