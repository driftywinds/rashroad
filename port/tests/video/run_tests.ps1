param(
    [string[]]$Tests = @('test_com'),
    [string[]]$ExtraSources = @(),
    [switch]$WithSDL
)
$ErrorActionPreference = 'Stop'
$dir = $PSScriptRoot
$port = (Resolve-Path (Join-Path $dir '..\..')).Path
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$sdl = Join-Path $port 'third_party\SDL3-3.4.22\SDL3-3.4.22'
$sdlLib = Join-Path $sdl 'lib\x64'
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
    $flags += @('-I', (Join-Path $sdl 'include'))
} else {
    $flags += '-DRR_HLE_NO_SDL'
}
# The tests with their own build and run: style.c alone (test_banner_layout, always after the tests above), and the
# SDL tests of the options panel and of the key handling (test_options_nav, test_keys_sdl), which need -WithSDL.
$special = @('test_banner_layout', 'test_dash_tenths', 'test_options_nav', 'test_keys_sdl')
foreach ($test in $Tests) {
    if ($special -contains $test) { continue }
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
        $link += @('-L', $sdlLib, '-lSDL3')
    }
    & $cc @link
    if ($LASTEXITCODE -ne 0) { throw "link failed: $test" }
    & $exe
    if ($LASTEXITCODE -ne 0) { throw "test failed: $test (exit $LASTEXITCODE)" }
}

# The options banner's layout (AUDIT 1): style.c is built alone with -DRR_STYLE_PURE (its text functions, no SDL,
# no font). Needs no other source and no ROADRASH_ROOT.
$bp = Join-Path $dir 'build'
$runBanner = ($Tests -contains 'test_banner_layout') -or (@($Tests | Where-Object { $special -notcontains $_ }).Count -gt 0)
if ($runBanner) {
    $bannerExe = Join-Path $dir 'test_banner_layout.exe'
    if (Test-Path $bannerExe) { Remove-Item -LiteralPath $bannerExe -Force }
    & $cc @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined', '-DRR_STYLE_PURE', '-I', (Join-Path $port 'platform')) '-c' (Join-Path $port 'platform\style.c') '-o' (Join-Path $bp 'style_pure.o')
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: style.c (pure)' }
    & $cc @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined', '-DRR_STYLE_PURE', '-I', (Join-Path $port 'platform')) '-c' (Join-Path $dir 'test_banner_layout.c') '-o' (Join-Path $bp 'test_banner_layout.o')
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_banner_layout.c' }
    & $cc '-fsanitize=undefined' '-o' $bannerExe (Join-Path $bp 'test_banner_layout.o') (Join-Path $bp 'style_pure.o')
    if ($LASTEXITCODE -ne 0) { throw 'link failed: test_banner_layout' }
    & $bannerExe
    if ($LASTEXITCODE -ne 0) { throw "test_banner_layout failed (exit $LASTEXITCODE)" }
}

# The panel's own objects for the SDL tests below (dummy video driver; no window is shown).
function Build-Panel {
    $out = @()
    foreach ($u in 'platform\options.c', 'platform\style.c', 'platform\touch.c', 'platform\screenfilter.c') {
        $full = Join-Path $port $u
        $o = Join-Path $bp ((Split-Path $full -Leaf).Replace('.c', '.o'))
        if (-not (Test-Path $o) -or ((Get-Item $o).LastWriteTime -lt (Get-Item $full).LastWriteTime)) {
            & $cc @flags -c $full -o $o
            if ($LASTEXITCODE -ne 0) { throw "compile failed: $full" }
        }
        $out += $o
    }
    $out
}
$testFlags = @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Wno-unused-function', '-fsanitize=undefined',
    '-I', (Join-Path $port 'runtime'), '-I', (Join-Path $port 'hle'), '-I', (Join-Path $port 'platform'), '-I', (Join-Path $sdl 'include'))

# The options panel by keyboard and pad without a window (AUDIT 3, 13): the real platform/options.c. -WithSDL.
if ($Tests -contains 'test_options_nav') {
    if (-not $WithSDL) { throw 'test_options_nav needs -WithSDL (the panel sources are built with SDL)' }
    $exe = Join-Path $dir 'test_options_nav.exe'
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    $o = Join-Path $bp 'test_options_nav.o'
    & $cc @testFlags -c (Join-Path $dir 'test_options_nav.c') -o $o
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_options_nav.c' }
    & $cc '-fsanitize=undefined' '-o' $exe $o @(Build-Panel) '-L' $sdlLib '-lSDL3'
    if ($LASTEXITCODE -ne 0) { throw 'link failed: test_options_nav' }
    $env:PATH = $sdlLib + ';' + $env:PATH
    $env:SDL_VIDEODRIVER = 'dummy'
    & $exe
    $code = $LASTEXITCODE
    Remove-Item Env:SDL_VIDEODRIVER -ErrorAction SilentlyContinue
    if ($code -ne 0) { throw "test_options_nav failed (exit $code)" }
}

# Real SDL key events through platform/video_sdl3.c (F10, the panel's keys, Alt+Enter, held keys): -WithSDL.
if ($Tests -contains 'test_keys_sdl') {
    if (-not $WithSDL) { throw 'test_keys_sdl needs -WithSDL (video_sdl3.c is built with SDL)' }
    $exe = Join-Path $dir 'test_keys_sdl.exe'
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    $o = Join-Path $bp 'test_keys_sdl.o'
    & $cc @testFlags -c (Join-Path $dir 'test_keys_sdl.c') -o $o
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_keys_sdl.c' }
    $v = Join-Path $bp 'video_sdl3_sdl.o'
    & $cc @flags -c (Join-Path $port 'platform\video_sdl3.c') -o $v
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: video_sdl3.c (SDL)' }
    & $cc '-fsanitize=undefined' '-o' $exe $o $v @(Build-Panel) '-L' $sdlLib '-lSDL3'
    if ($LASTEXITCODE -ne 0) { throw 'link failed: test_keys_sdl' }
    $env:PATH = $sdlLib + ';' + $env:PATH
    & $exe
    if ($LASTEXITCODE -ne 0) { throw "test_keys_sdl failed (exit $LASTEXITCODE)" }
}

# The dashboard's distance in tenths (0x45D290/0x45D6D0): port/hle/dash_tenths.h alone, no SDL needed.
if ($Tests -contains 'test_dash_tenths') {
    $exe = Join-Path $dir 'test_dash_tenths.exe'
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    & $cc @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined', '-I', (Join-Path $port 'hle')) '-c' (Join-Path $dir 'test_dash_tenths.c') '-o' (Join-Path $bp 'test_dash_tenths.o')
    if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_dash_tenths.c' }
    & $cc '-fsanitize=undefined' '-o' $exe (Join-Path $bp 'test_dash_tenths.o')
    if ($LASTEXITCODE -ne 0) { throw 'link failed: test_dash_tenths' }
    & $exe
    if ($LASTEXITCODE -ne 0) { throw "test_dash_tenths failed (exit $LASTEXITCODE)" }
}
