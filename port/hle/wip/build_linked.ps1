# Development-only linking aid for integrator; no game binary is modified or run.
# Usage: pwsh -File port/hle/build_linked.ps1 -Out port/tests/recomp/hle_output.exe
param([Parameter(Mandatory=$true)][string]$Out)
$ErrorActionPreference = 'Stop'
$Root = (Resolve-Path (Join-Path $PSScriptRoot '..')).Path
$Bin = Join-Path $Root 'tools/llvm-mingw/llvm-mingw-20261215-ucrt-x86_64/bin'
$CC = Join-Path $Bin 'x86_64-w64-mingw32-clang.exe'
$Obj = Join-Path $Root 'recomp/cache/obj'
$Gen = Join-Path $Root 'generated'
$All = @()
$All += Get-ChildItem $Gen -Filter '*.c' | ? Name -notmatch '^(imports|reg|reg_all|rr_dispatch)[.]c$' | % FullName
$All += Join-Path $Gen 'imports.c'
$All += Join-Path $Root 'runtime/dispatch.c'
$All += (Join-Path $Root 'recomp/cache/obj') | ? { $_ } | Out-Null
$All += @(Get-ChildItem $Root/runtime -Filter '*.c' | ? Name -notmatch '^(main)[.]c$' | % FullName)
$All += @(Get-ChildItem $Root/hle -Filter '*.c' | % FullName)
$All = @($All | Select-Object -Unique)
$Build = Join-Path $Root 'cache/hle_link'; New-Item -ItemType Directory -Force $Build | Out-Null
$Base = (Split-Path -Parent $Out); New-Item -ItemType Directory -Force $Base | Out-Null
& $CC --target=x86_64-w64-windows-gnu -std=c11 -O1 -fno-strict-aliasing -Wno-int-conversion -Wno-incompatible-pointer-types-discards-qualifiers -I $Root -I (Join-Path $Root 'runtime') -I $Root -I (Join-Path $Root 'hle') @All -o $Out 2>&1 | Select -First 45
exit $LASTEXITCODE
