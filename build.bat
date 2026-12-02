@echo off
rem =====================================================================
rem  SMP - TP4 : compilation avec g++ (MSYS2 / MinGW-w64), sans CMake
rem  Utilisable depuis VS Code (Ctrl+Shift+B) ou depuis un terminal.
rem =====================================================================
setlocal
cd /d "%~dp0"

set "GXX=C:\msys64\ucrt64\bin\g++.exe"
if exist "%GXX%" (
    set "PATH=C:\msys64\ucrt64\bin;%PATH%"
) else (
    set "GXX=g++"
)
"%GXX%" --version >nul 2>nul
if errorlevel 1 (
    echo [ERREUR] g++ introuvable. Installer MSYS2 ^(ucrt64^) et l'ajouter au PATH.
    exit /b 1
)

if not exist build mkdir build
"%GXX%" -std=c++17 -Wall -Wextra -g -O0 -Isrc src\main.cpp src\utilitaire_generation.cpp -static -o build\tp4.exe
if errorlevel 1 (
    echo.
    echo [ECHEC] Erreurs de compilation.
    exit /b 1
)
copy /y data\*.txt build\ >nul
echo.
echo [OK] Programme compile : build\tp4.exe  ^(lancer depuis le dossier build^)
endlocal
