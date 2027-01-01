# Makes "Road Rash Port.exe" in the game folder. Needed once, and again only when launcher.c changes:
# the launcher itself builds and starts the latest game every time it is opened.
param([string]$Out = (Join-Path $PSScriptRoot '..\..\..\Road Rash Port.exe'))
$ErrorActionPreference = 'Stop'
$bin = Join-Path $PSScriptRoot '..\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin'
$build = Join-Path $PSScriptRoot '..\..\recomp\build'; New-Item -ItemType Directory -Force $build | Out-Null
$res = Join-Path $build 'launcher.res.o'
Push-Location $PSScriptRoot
try {
    & "$bin\x86_64-w64-mingw32-windres.exe" launcher.rc -o $res; if ($LASTEXITCODE -ne 0) { throw 'windres failed' }
    & "$bin\x86_64-w64-mingw32-clang.exe" -std=c11 -O2 -Wall -municode -mwindows -DUNICODE -D_WIN32_WINNT=0x0A00 launcher.c $res -o $Out -lcomctl32 -lgdi32
    if ($LASTEXITCODE -ne 0) { throw 'launcher build failed' }
} finally { Pop-Location }
Write-Host "built $((Resolve-Path $Out).Path)"
