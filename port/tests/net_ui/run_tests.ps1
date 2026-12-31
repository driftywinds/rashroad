param([string]$Python = 'py')
# Tests of the multiplayer dialog: the pure parts (test_net_ui.c: validation, UTF-8 fields, settings
# encoding, the list of games), the raw UDP fake-player client (fake_players.py, see
# relay/PROTOCOL.md) against the real relay server when relay/target/release/roadrash-relay.exe
# exists. The end-to-end runs of the game itself are done by tools/driver scripts (see docs/STATUS.md).
$ErrorActionPreference = 'Stop'
$dir = $PSScriptRoot
$port = (Resolve-Path (Join-Path $dir '..\..')).Path
$root = (Resolve-Path (Join-Path $port '..')).Path
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$mingwBin = Split-Path $cc -Parent
$build = Join-Path $dir 'build'
$env:PATH = "$mingwBin;$env:PATH"
New-Item -ItemType Directory -Force $build | Out-Null

$inc = @('-I', (Join-Path $port 'runtime'), '-I', (Join-Path $port 'hle'), '-I', (Join-Path $port 'platform'))
$strict = @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror')
# hle/net_ui.c holds the pure parts of the dialog (validation, UTF-8 fields, settings encoding, order)
$ndObj = Join-Path $build 'net_ui.o'
& $cc @strict @inc '-c' (Join-Path $port 'hle\net_ui.c') '-o' $ndObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: net_ui.c' }
$tObj = Join-Path $build 'test_net_ui.o'
& $cc @strict @inc '-c' (Join-Path $dir 'test_net_ui.c') '-o' $tObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_net_ui.c' }
# build/ is ignored by git (.gitignore: /port/tests/**/build/), like *.exe: nothing built stays tracked.
$exe = Join-Path $build 'test_net_ui.exe'
& $cc '-o' $exe $tObj $ndObj
if ($LASTEXITCODE -ne 0) { throw 'link failed: test_net_ui' }
& $exe
if ($LASTEXITCODE -ne 0) { throw "test_net_ui failed (exit $LASTEXITCODE)" }
Write-Output '== test_net_ui OK =='

# hle/net_filter.c: the malformed-datagram filter (pure). test_net_filter.c checks every rule and replays
# the recorded received datagrams in filter_samples.txt (from the RR_LOG_NET=1 game logs).
$nfObj = Join-Path $build 'net_filter.o'
& $cc @strict @inc '-c' (Join-Path $port 'hle\net_filter.c') '-o' $nfObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: net_filter.c' }
$tfObj = Join-Path $build 'test_net_filter.o'
& $cc @strict @inc '-c' (Join-Path $dir 'test_net_filter.c') '-o' $tfObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_net_filter.c' }
$texe = Join-Path $build 'test_net_filter.exe'
& $cc '-o' $texe $tfObj $nfObj
if ($LASTEXITCODE -ne 0) { throw 'link failed: test_net_filter' }
& $texe (Join-Path $dir 'filter_samples.txt')
if ($LASTEXITCODE -ne 0) { throw "test_net_filter failed (exit $LASTEXITCODE)" }
Write-Output '== test_net_filter OK =='

# hle/net_fall.c: falls, health and keys of the other riders, with a stand-in for the game's reading function.
$ffObj = Join-Path $build 'net_fall.o'
& $cc @strict @inc '-c' (Join-Path $port 'hle\net_fall.c') '-o' $ffObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: net_fall.c' }
$tnObj = Join-Path $build 'test_net_fall.o'
& $cc @strict @inc '-c' (Join-Path $dir 'test_net_fall.c') '-o' $tnObj
if ($LASTEXITCODE -ne 0) { throw 'compile failed: test_net_fall.c' }
$fexe = Join-Path $build 'test_net_fall.exe'
& $cc '-o' $fexe $tnObj $ffObj
if ($LASTEXITCODE -ne 0) { throw 'link failed: test_net_fall' }
& $fexe
if ($LASTEXITCODE -ne 0) { throw "test_net_fall failed (exit $LASTEXITCODE)" }
Write-Output '== test_net_fall OK =='

# fake_players.py --selftest: the message encoders match relay/tests/vectors.txt (the same vectors the
# relay's own tests and test_sha256.c use), no relay needed.
& $Python (Join-Path $dir 'fake_players.py') --selftest (Join-Path $root 'relay\tests\vectors.txt')
if ($LASTEXITCODE -ne 0) { throw "fake_players.py --selftest failed (exit $LASTEXITCODE)" }
Write-Output '== fake_players.py --selftest OK =='

# fake_players.py against the real relay: three fake players join, the relay lists them.
$relayExe = Join-Path $root 'relay\target\release\roadrash-relay.exe'
if (Test-Path $relayExe) {
    $udpPort = 18795
    $pw = 'test-pass'
    $env:RELAY_BIND = "127.0.0.1:$udpPort"
    $env:RELAY_PASSWORD = $pw
    $env:RUST_LOG = 'warn'
    $p = Start-Process -FilePath $relayExe -PassThru -WindowStyle Hidden -RedirectStandardError (Join-Path $build 'relay.err.log') -RedirectStandardOutput (Join-Path $build 'relay.out.log')
    try {
        Start-Sleep -Milliseconds 600
        & $Python (Join-Path $dir 'fake_players.py') --relay "127.0.0.1:$udpPort" --password $pw --selftest-live
        if ($LASTEXITCODE -ne 0) { throw "fake_players.py live failed (exit $LASTEXITCODE)" }
        Write-Output '== fake_players.py against the relay OK =='
    } finally {
        if ($p -and -not $p.HasExited) { Stop-Process -Id $p.Id -Force }
        Remove-Item Env:RELAY_BIND, Env:RELAY_PASSWORD, Env:RUST_LOG -ErrorAction SilentlyContinue
    }
} else {
    Write-Output '== fake_players.py against the relay SKIPPED: no roadrash-relay.exe =='
}
