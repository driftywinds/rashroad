param([string]$GameDir = (Split-Path -Parent $PSScriptRoot), [string]$Exe = (Join-Path $PSScriptRoot 'recomp\build\obj\rrsim.exe'), [int]$TimeoutSec = 30)
$ErrorActionPreference = 'Stop'
if (-not (Test-Path $Exe)) { throw "missing executable $Exe; run port/build.ps1 first" }
$logdir = Join-Path $PSScriptRoot 'recomp\logs'; New-Item -ItemType Directory -Force $logdir | Out-Null
$stamp = Get-Date -Format 'yyyyMMdd-HHmmss'
$out = Join-Path $logdir "run-$stamp.out.log"; $err = Join-Path $logdir "run-$stamp.err.log"
$exePath = (Resolve-Path $GameDir).Path + '\RoadRash95.exe'
$sdl = Join-Path $PSScriptRoot 'third_party\SDL3-3.4.22\SDL3-3.4.22\lib\x64'
$oldPath = $env:Path
if (Test-Path $sdl) { $env:Path = "$sdl;$oldPath" }
$oldRoot = $env:ROADRASH_ROOT
$env:ROADRASH_ROOT = (Resolve-Path $GameDir).Path
try {
  $p = Start-Process -FilePath $Exe -ArgumentList @($exePath) -RedirectStandardOutput $out -RedirectStandardError $err -PassThru -NoNewWindow
  if (-not $p.WaitForExit($TimeoutSec * 1000)) { $p.Kill(); $code = 'timeout' } else { $code = $p.ExitCode }
} finally { $env:Path = $oldPath; $env:ROADRASH_ROOT = $oldRoot }
Write-Host "exit=$code stdout=$out stderr=$err"
Get-Content $err -TotalCount 40 -ErrorAction SilentlyContinue
