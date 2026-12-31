param(
    [string]$Python = 'py',
    [int]$RelayWaitMinutes = 20
)
# Network tests on Windows: platform/net.c + net_relay.c + sha256.c (LAN sockets, relay protocol
# messages, RELAY against the real relay server) and hle/wsock32.c through dispatch.
# The relay server (relay/, Rust) is looked for at relay/target/release; when it is
# missing a cargo build is tried (windows-gnu toolchain + bundled llvm-mingw linker). It is built
# by another agent in parallel, so the script waits for a working build up to $RelayWaitMinutes.
$ErrorActionPreference = 'Stop'
$dir = $PSScriptRoot
$port = (Resolve-Path (Join-Path $dir '..\..')).Path
$root = (Resolve-Path (Join-Path $port '..')).Path
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$mingwBin = Split-Path $cc -Parent
$build = Join-Path $dir 'build'
$out = Join-Path $dir 'out'
if (Test-Path $build) { Remove-Item -LiteralPath $build -Recurse -Force }
if (Test-Path $out) { Remove-Item -LiteralPath $out -Recurse -Force }
Get-ChildItem -Path $dir -Filter '*.exe' -File -ErrorAction SilentlyContinue | Remove-Item -Force
New-Item -ItemType Directory -Force $build, $out | Out-Null

$inc = @('-I', (Join-Path $port 'runtime'), '-I', (Join-Path $port 'hle'), '-I', (Join-Path $port 'platform'))
$strict = @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined')
$netlibs = @('-lws2_32', '-lbcrypt', '-liphlpapi')
$env:PATH = "$mingwBin;$env:PATH"

function Build-Obj([string]$source, [string]$name, [string[]]$extra = @(), [string[]]$base = $strict) {
    $obj = Join-Path $build "$name.o"
    if (Test-Path $obj) { Remove-Item -LiteralPath $obj -Force }
    & $cc @base @inc @extra -c $source -o $obj
    if ($LASTEXITCODE -ne 0) { throw "compile failed: $source" }
    return $obj
}

function Link-Test([string]$name, [string[]]$objects, [string[]]$libs = $netlibs) {
    $exe = Join-Path $dir "$name.exe"
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    & $cc '-fsanitize=undefined' '-o' $exe @objects @libs
    if ($LASTEXITCODE -ne 0) { throw "link failed: $name" }
    return $exe
}

function Run-Test([string]$exe, [string[]]$args2 = @(), [string]$label = '') {
    & $exe @args2
    $code = $LASTEXITCODE
    if ($null -eq $code) { $code = 0 }
    if ($code -ne 0) { throw "$label failed (exit $code)" }
}

# ---- shared platform objects ----
$netObj = Build-Obj (Join-Path $port 'platform\net.c') 'net'
$relayObj = Build-Obj (Join-Path $port 'platform\net_relay.c') 'net_relay'
$shaObj = Build-Obj (Join-Path $port 'platform\sha256.c') 'sha256'
$platformObjs = @($netObj, $relayObj, $shaObj)

# ---- 1. SHA-256 / HMAC and relay message vectors ----
$t = Build-Obj (Join-Path $dir 'test_sha256.c') 'test_sha256'
$exe = Link-Test 'test_sha256' (@($t) + $platformObjs)
$vec = Join-Path $root 'relay\tests\vectors.txt'
$vargs = @()
if (Test-Path $vec) { $vargs = @($vec) }
Run-Test $exe $vargs 'test_sha256'
Write-Output '== step 1 sha256 / hmac / protocol vectors OK =='

# ---- 2. LAN UDP sockets on 127.0.0.1 ----
$t = Build-Obj (Join-Path $dir 'test_lan.c') 'test_lan'
$exe = Link-Test 'test_lan' (@($t) + $platformObjs)
Run-Test $exe @() 'test_lan'
Write-Output '== step 2 LAN sockets OK =='

# ---- 3. wsock32.c through dispatch (guest structs byte-exact) ----
$support = Build-Obj (Join-Path $port 'tests\audio\support.c') 'support'
$rMem = Build-Obj (Join-Path $port 'runtime\mem.c') 'mem'
$rDispatch = Build-Obj (Join-Path $port 'runtime\dispatch.c') 'dispatch'
$wsock = Build-Obj (Join-Path $port 'hle\wsock32.c') 'wsock32'
$netFilter = Build-Obj (Join-Path $port 'hle\net_filter.c') 'net_filter' # wsock32.c drops malformed datagrams through it
$t = Build-Obj (Join-Path $dir 'test_wsock32.c') 'test_wsock32'
$exe = Link-Test 'test_wsock32' @($support, $rMem, $rDispatch, $wsock, $netFilter, $t, $netObj, $relayObj, $shaObj)
Run-Test $exe @() 'test_wsock32'
Write-Output '== step 3 wsock32 guest imports OK =='

# ---- 4. RELAY against the real relay server ----
$relayExe = Join-Path $root 'relay\target\release\roadrash-relay.exe'
$cargo = Join-Path $env:USERPROFILE '.cargo\bin\cargo.exe'
if (-not (Test-Path $relayExe) -and (Test-Path $cargo)) {
    # The gnu Rust toolchain (if installed) links with the bundled llvm-mingw gcc. llvm-mingw has
    # no libgcc objects, so libgcc.a/libgcc_eh.a are aliases for compiler-rt builtins and libunwind.
    $rlibs = Join-Path $env:TEMP 'rr_net_rlibs'
    New-Item -ItemType Directory -Force $rlibs | Out-Null
    $unwind = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\x86_64-w64-mingw32\lib\libunwind.a'
    $builtins = Get-ChildItem (Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\lib\clang') -Recurse -Filter 'libclang_rt.builtins-x86_64.a' |
        Where-Object { $_.DirectoryName -like '*\windows*' } | Select-Object -First 1
    if ((Test-Path $unwind) -and $builtins) {
        Copy-Item $unwind (Join-Path $rlibs 'libgcc_eh.a') -Force
        Copy-Item $builtins.FullName (Join-Path $rlibs 'libgcc.a') -Force
    }
    $deadline = (Get-Date).AddMinutes($RelayWaitMinutes)
    $tried = 0
    while (-not (Test-Path $relayExe) -and (Get-Date) -lt $deadline) {
        $tried++
        $env:RUSTFLAGS = '-C link-arg=-L' + (($rlibs -replace '\\', '/'))
        & $cargo '+stable-x86_64-pc-windows-gnu' build --release --manifest-path (Join-Path $root 'relay\Cargo.toml') *> (Join-Path $out 'relay_build.log')
        if (Test-Path $relayExe) { break }
        if ((Get-Date) -ge $deadline) { break }
        Start-Sleep -Seconds 10
    }
    Remove-Item Env:RUSTFLAGS -ErrorAction SilentlyContinue
    if (-not (Test-Path $relayExe)) {
        Write-Output "relay not built after $tried cargo attempts; last build log tail:"
        Get-Content (Join-Path $out 'relay_build.log') -Tail 6 -ErrorAction SilentlyContinue
    }
}
if (Test-Path $relayExe) {
    $t = Build-Obj (Join-Path $dir 'test_relay.c') 'test_relay'
    $exe = Link-Test 'test_relay' (@($t) + $platformObjs)
    Run-Test $exe @($relayExe) 'test_relay'
    $t = Build-Obj (Join-Path $dir 'test_relay_net.c') 'test_relay_net'
    $exe = Link-Test 'test_relay_net' (@($t) + $platformObjs)
    Run-Test $exe @($relayExe) 'test_relay_net'
    $t = Build-Obj (Join-Path $dir 'test_wsock32_relay.c') 'test_wsock32_relay'
$exe = Link-Test 'test_wsock32_relay' @($support, $rMem, $rDispatch, $wsock, $netFilter, $t, $netObj, $relayObj, $shaObj)
    Run-Test $exe @($relayExe) 'test_wsock32_relay'
    Write-Output '== step 4 RELAY against the relay server OK =='
} else {
    Write-Output '== step 4 RELAY SKIPPED: no roadrash-relay.exe (relay/ did not build) =='
}

$built = Get-ChildItem -Path $dir -Filter '*.exe' -File | Select-Object -ExpandProperty Name
Write-Output ("net tests passed: " + ($built -join ', '))
