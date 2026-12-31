# Try multiplayer on one PC: starts a relay server and two copies of the game, each with its own saves and settings.
# In both windows: Mano-a-Mano > TCP/IP > Online server, server 127.0.0.1, password test, a different name each.
# Host in the first window, then join in the second. Closing both windows also stops the relay.
# -Server name:port  use another relay instead of starting one here;  -Copies 1  start one copy only.
param([string]$GameDir = (Split-Path -Parent $PSScriptRoot), [string]$Server = '', [ValidateRange(1, 2)][int]$Copies = 2)
$ErrorActionPreference = 'Stop'
$exe = Join-Path $PSScriptRoot 'recomp\build\obj\rrsim.exe'
if (-not (Test-Path $exe)) { throw "missing $exe; run build.ps1 first" }
$root = (Resolve-Path $GameDir).Path
$logs = Join-Path $PSScriptRoot 'recomp\logs'; New-Item -ItemType Directory -Force $logs | Out-Null
$env:Path = (Join-Path $PSScriptRoot 'third_party\SDL3-3.4.22\SDL3-3.4.22\lib\x64') + ';' + $env:Path
$env:ROADRASH_ROOT = $root
Remove-Item Env:RR_VIDEO_HEADLESS, Env:RR_INPUT_SCRIPT, Env:RR_NET, Env:RR_NET_NAME -ErrorAction SilentlyContinue
$env:RR_LOG_NET = '1'
$relay = $null
$oldPrefs = $env:ROADRASH_PREFS
try {
    if (-not $Server) {
        $relayExe = Join-Path $PSScriptRoot '..\relay\target\release\roadrash-relay.exe'
        if (-not (Test-Path $relayExe)) { throw "missing $relayExe; run 'cargo build --release' in relay/, or give -Server" }
        $env:RELAY_BIND = '127.0.0.1:7995'; $env:RELAY_PASSWORD = 'test'
        $relay = Start-Process $relayExe -WindowStyle Hidden -PassThru -RedirectStandardOutput (Join-Path $logs 'relay.log')
        Start-Sleep -Milliseconds 700
        if ($relay.HasExited) { throw 'the relay did not start; is another one already using UDP port 7995?' }
        Write-Host 'Relay is running. In the game: server 127.0.0.1, password test'
    }
    $games = foreach ($n in 1..$Copies) {
        $prefs = Join-Path $PSScriptRoot "recomp\player$n"; New-Item -ItemType Directory -Force $prefs | Out-Null
        $env:ROADRASH_PREFS = $prefs
        Start-Process -FilePath $exe -ArgumentList ('"' + (Join-Path $root 'RoadRash95.exe') + '"') -PassThru -NoNewWindow `
            -RedirectStandardError (Join-Path $logs "player$n.err.log")
        Start-Sleep -Seconds 1
    }
    $games | ForEach-Object { $_.WaitForExit() }
} finally {
    $env:ROADRASH_PREFS = $oldPrefs
    if ($relay -and -not $relay.HasExited) { $relay.Kill() }
}
Write-Host "Logs: $logs (player1.err.log, player2.err.log, relay.log)"
