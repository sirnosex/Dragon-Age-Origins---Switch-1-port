
$ErrorActionPreference = 'Continue'
Set-Location 'B:/Software/Vibecoded/Dragon Age Origins'
$cmake = 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
$clean = $false
for ($i = 1; $i -le 8; $i++) {
  node 'DAO-Horizon/fix-labels.mjs' *> 'DAO-Horizon/build/_r253_labels.log'
  $lab = (Get-Content 'DAO-Horizon/build/_r253_labels.log' | Select-String -Pattern 'unresolved label uses' | Select-Object -First 1).Line
  $failed = (Get-Content 'DAO-Horizon/build/_r253_labels.log' | Select-String -Pattern 'codegen failed' | Measure-Object).Count
  "round $i : $lab (codegen-failed=$failed)"
  if ($lab -match 'round 1: 0 unresolved') { $clean = $true; break }
  node 'DAO-Horizon/fix-overlaps.mjs' *> 'DAO-Horizon/build/_r253_overlaps.log'
  (Get-Content 'DAO-Horizon/build/_r253_overlaps.log' -Tail 1)
}
$left = (Get-ChildItem 'DAO-Horizon/build/generated/dao' -Filter '*.cpp' | Select-String -SimpleMatch 'Unresolved branch' | Measure-Object).Count + (Get-ChildItem 'DAO-Horizon/build/generated/dao' -Filter '*.cpp' | Select-String -SimpleMatch 'Unresolved call' | Measure-Object).Count
"final unresolved sites: $left  clean=$clean"
$vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio/Installer/vswhere.exe'
$vs = & $vswhere -latest -products '*' -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath
$vcvars = Join-Path $vs 'VC/Auxiliary/Build/vcvarsall.bat'
cmd.exe /d /c "call `"$vcvars`" x64 && `"$cmake`" --build `"$((Resolve-Path 'DAO-Horizon/build/host').Path)`" --target dao-desktop-diagnostic -j 12" *> 'DAO-Horizon/build/_r253_host.log'
"host build exit $LASTEXITCODE"
if ($LASTEXITCODE -ne 0) { Get-Content 'DAO-Horizon/build/_r253_host.log' -Tail 4 | ForEach-Object { $_.Substring(0,[Math]::Min(160,$_.Length)) } }
$cap = 'DAO-Horizon/build/_captures24'
if (Test-Path $cap) { Remove-Item $cap -Recurse -Force }
cmd /c '"DAO-Horizon/build/host/desktop-diagnostic/dao-desktop-diagnostic.exe" "DAO-Horizon/local-input/game" --vulkan-new-game "DAO-Horizon/build/_captures24" > "DAO-Horizon/build/_newgame_run24.txt" 2>&1'
"run exit $LASTEXITCODE"
"captures: " + (Get-ChildItem $cap -File -ErrorAction SilentlyContinue | Measure-Object).Count
$t = Get-Content 'DAO-Horizon/build/_newgame_run24.txt' -Tail 6
$t | ForEach-Object { $_.Substring(0,[Math]::Min(170,$_.Length)) }
