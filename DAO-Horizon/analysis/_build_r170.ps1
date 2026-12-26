$ErrorActionPreference = 'Continue'
& 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe' -S 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon' -B 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game' -DDAO_DEKO3D_BUILD_TAG=r170-osd *>&1 | Select-Object -Last 5
Write-Output "CONFIGURE_EXIT=$LASTEXITCODE"
& 'C:\Program Files\Microsoft Visual Studio\18\Community\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe' --build 'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game' --target dao-guest-boot -j 10 *>&1 | Select-String -Pattern "error|Error|warning|osd\.cpp|FAILED|ninja: build stopped" | Select-Object -First 60 | Out-String -Width 220
Write-Output "BUILD_EXIT=$LASTEXITCODE"
