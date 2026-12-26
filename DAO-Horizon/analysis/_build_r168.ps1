$ErrorActionPreference = 'Continue'
$cmake = 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
$src = 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon'
$bin = 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game'
& $cmake -S $src -B $bin -DDAO_DEKO3D_BUILD_TAG=r168-audiodiag *>&1 | Select-Object -Last 25
Write-Output "CONFIGURE_EXIT=$LASTEXITCODE"
& $cmake --build $bin --target dao-guest-boot -j 10 *>&1 | Select-Object -Last 40
Write-Output "BUILD_EXIT=$LASTEXITCODE"
Get-Item "$bin\dao-guest-boot.nro" | Select-Object FullName,Length,LastWriteTime | Format-Table -AutoSize | Out-String -Width 200
