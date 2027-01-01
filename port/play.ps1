# Start the game in a window, with no time limit. Close the window (or press Esc twice in a race) to leave.
# Keys: W accelerate, S brake, A/D turn, Left/Right lean, Up swing, Down kick, Space backhand, Shift nitro, F dismount, Esc quit race.
param([string]$GameDir = (Split-Path -Parent $PSScriptRoot))
$ErrorActionPreference = 'Stop'
$exe = Join-Path $PSScriptRoot 'recomp\build\obj\rrsim.exe'
if (-not (Test-Path $exe)) { throw "missing $exe; run build.ps1 first" }
$root = (Resolve-Path $GameDir).Path
$env:Path = (Join-Path $PSScriptRoot 'third_party\SDL3-3.4.22\SDL3-3.4.22\lib\x64') + ';' + $env:Path
$env:ROADRASH_ROOT = $root
Remove-Item Env:RR_VIDEO_HEADLESS, Env:RR_INPUT_SCRIPT -ErrorAction SilentlyContinue
$logs = Join-Path $PSScriptRoot 'recomp\logs'; New-Item -ItemType Directory -Force $logs | Out-Null
$log = Join-Path $logs 'play.err.log'
if (Test-Path $log) { Move-Item $log "$log.previous" -Force } # Options > Export log adds it
$p = Start-Process -FilePath $exe -ArgumentList ('"' + (Join-Path $root 'RoadRash95.exe') + '"') -RedirectStandardError $log -PassThru -NoNewWindow
$p.WaitForExit()
Write-Host "The game ended. If it stopped by itself, the reason is at the end of $log"
