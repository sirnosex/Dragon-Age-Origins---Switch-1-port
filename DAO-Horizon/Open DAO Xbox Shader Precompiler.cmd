@echo off
where pythonw.exe >nul 2>nul
if errorlevel 1 (
    echo Add Python with tkinter to PATH, then run this launcher again.
    pause
    exit /b 1
)
start "" pythonw.exe "%~dp0precompile-xbox-shaders.py"
