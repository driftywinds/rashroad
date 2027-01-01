param(
    [string[]]$Tests = @('test_com'),
    [string[]]$ExtraSources = @(),
    [switch]$WithSDL
)
$ErrorActionPreference = 'Stop'
$dir = $PSScriptRoot
$port = (Resolve-Path (Join-Path $dir '..\..')).Path
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$flags = @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined',
    '-I', (Join-Path $port 'runtime'), '-I', (Join-Path $port 'hle'), '-I', (Join-Path $port 'platform'))
$sources = New-Object System.Collections.Generic.List[string]
$sources.Add((Join-Path $dir 'support.c'))
foreach ($f in 'mem.c', 'dispatch.c') { $sources.Add((Join-Path $port "runtime\$f")) }
$sources.Add((Join-Path $port 'hle\com.c'))
$sources.Add((Join-Path $port 'platform\video_sdl3.c'))
foreach ($f in 'ddraw.c', 'wide.c', 'gdi32.c', 'gdi_font.c', 'gdi_font_blob.c', 'gdi_font_sans.c', 'gdi_metrics.c', 'user32.c', 'modal.c', 'msimg32.c', 'comctl32.c') {
    $p = Join-Path $port "hle\$f"
    if (Test-Path $p) { $sources.Add($p) }
}
$flat = Join-Path $dir 'build'
New-Item -ItemType Directory -Force $flat | Out-Null
foreach ($e in $ExtraSources) { $sources.Add((Resolve-Path $e).Path) }
if ($WithSDL) {
    $sources.Add((Join-Path $port 'platform\options.c'))
    $sources.Add((Join-Path $port 'platform\style.c'))
    $sources.Add((Join-Path $port 'platform\screenfilter.c'))
    $sources.Add((Join-Path $port 'platform\touch.c'))
    $sdl = Join-Path $port 'third_party\SDL3-3.4.22\SDL3-3.4.22'
    $flags += @('-I', (Join-Path $sdl 'include'))
} else {
    $flags += '-DRR_HLE_NO_SDL'
}
foreach ($test in $Tests) {
    $exe = Join-Path $dir "$test.exe"
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    $objs = New-Object System.Collections.Generic.List[string]
    $units = New-Object System.Collections.Generic.List[string]
    foreach ($s in $sources) { $units.Add($s) }
    $units.Add((Join-Path $dir "$test.c"))
    foreach ($u in $units) {
        $obj = Join-Path $flat ((Split-Path $u -Leaf).Replace('.c', '') + '.o')
        if (Test-Path $obj) { Remove-Item -LiteralPath $obj -Force }
        & $cc @flags -c $u -o $obj
        if ($LASTEXITCODE -ne 0) { throw "compile failed: $u" }
        $objs.Add($obj)
    }
    $link = @('-fsanitize=undefined', '-o', $exe) + $objs.ToArray() + @('-lgdi32', '-luser32')
    if ($WithSDL) {
        $sdlLib = Join-Path $port 'third_party\SDL3-3.4.22\SDL3-3.4.22\lib\x64'
        $link += @('-L', $sdlLib, '-lSDL3')
    }
    & $cc @link
    if ($LASTEXITCODE -ne 0) { throw "link failed: $test" }
    & $exe
    if ($LASTEXITCODE -ne 0) { throw "test failed: $test (exit $LASTEXITCODE)" }
}
