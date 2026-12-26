$ErrorActionPreference = 'Continue'
$cmake = 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe'
& $cmake -S 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon' -B 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game' -DDAO_DEKO3D_BUILD_TAG=r169-clean *>&1 | Select-Object -Last 6
Write-Output "CONFIGURE_EXIT=$LASTEXITCODE"
& $cmake --build 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game' --target dao-guest-boot -j 10 *>&1 | Select-Object -Last 12
Write-Output "BUILD_EXIT=$LASTEXITCODE"
Get-Item 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot.nro' | Select-Object Length,LastWriteTime | Format-Table -AutoSize | Out-String
