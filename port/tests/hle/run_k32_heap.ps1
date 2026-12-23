$ErrorActionPreference='Stop'
$r=Split-Path -Parent (Split-Path -Parent $PSScriptRoot)
$o=Join-Path $PSScriptRoot 'k32_heap_checked.exe'
if(Test-Path $o){Remove-Item -LiteralPath $o}
& (Join-Path $r 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\x86_64-w64-mingw32-clang.exe') -std=c11 -O1 -g -fsanitize=undefined -fsanitize-trap=undefined -Wall -Wextra -Wno-unused-parameter -Wno-unused-variable -Wno-unused-function -I (Join-Path $r 'runtime') -I (Join-Path $r 'hle') (Join-Path $PSScriptRoot 'k32_heap_tests.c') (Join-Path $r 'hle\k32_heap.c') (Join-Path $r 'hle\k32_virtual.c') (Join-Path $PSScriptRoot 'k32_services.c') (Join-Path $r 'runtime\mem.c') (Join-Path $r 'runtime\cpu.c') (Join-Path $r 'runtime\dispatch.c') (Join-Path $r 'runtime\guest.c') -o $o
if($LASTEXITCODE -ne 0){exit $LASTEXITCODE}
& $o
exit $LASTEXITCODE

