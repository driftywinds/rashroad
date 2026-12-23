param(
  [string]$GameDir = (Split-Path -Parent $PSScriptRoot),
  [string]$Script = '',
  [string]$DumpDir = '',
  [int]$DumpIntervalMs = 1000,
  [int]$TimeoutSec = 60,
  [switch]$Stats,
  [string]$Exe = (Join-Path $PSScriptRoot 'recomp\build\obj\rrsim.exe')
)
# Reproducible integration driver: timed inputs from a text script are applied by
# platform/video_sdl3.c (RR_INPUT_SCRIPT), frames are dumped every N ms
# (RR_VIDEO_DUMP_DIR/RR_VIDEO_DUMP_INTERVAL_MS) and optional FPS lines go to stderr.
$ErrorActionPreference = 'Stop'
if (-not (Test-Path $Exe)) { throw "missing $Exe" }
$root = (Resolve-Path $GameDir).Path
$logdir = Join-Path $PSScriptRoot 'docs\hle\evidence\driver'
New-Item -ItemType Directory -Force $logdir | Out-Null
$stamp = Get-Date -Format 'yyyyMMdd-HHmmss'
$out = Join-Path $logdir "driver-$stamp.out.log"
$err = Join-Path $logdir "driver-$stamp.err.log"
$sdl = Join-Path $PSScriptRoot 'third_party\SDL3-3.4.22\SDL3-3.4.22\lib\x64'
$oldPath = $env:Path
$oldRoot = $env:ROADRASH_ROOT
$oldScript = $env:RR_INPUT_SCRIPT
$oldDump = $env:RR_VIDEO_DUMP_DIR
$oldIv = $env:RR_VIDEO_DUMP_INTERVAL_MS
$oldStats = $env:RR_VIDEO_STATS
if (Test-Path $sdl) { $env:Path = "$sdl;$oldPath" }
$env:ROADRASH_ROOT = $root
if ($Script) {
  if (-not (Test-Path $Script)) { throw "missing input script $Script" }
  $env:RR_INPUT_SCRIPT = (Resolve-Path $Script).Path
} else { Remove-Item Env:RR_INPUT_SCRIPT -ErrorAction SilentlyContinue }
if ($DumpDir) {
  New-Item -ItemType Directory -Force $DumpDir | Out-Null
  Remove-Item (Join-Path $DumpDir 'frame-*.bmp') -ErrorAction SilentlyContinue
  $env:RR_VIDEO_DUMP_DIR = (Resolve-Path $DumpDir).Path
  $env:RR_VIDEO_DUMP_INTERVAL_MS = "$DumpIntervalMs"
} else {
  Remove-Item Env:RR_VIDEO_DUMP_DIR -ErrorAction SilentlyContinue
}
if ($Stats) { $env:RR_VIDEO_STATS = '1' } else { Remove-Item Env:RR_VIDEO_STATS -ErrorAction SilentlyContinue }
try {
  $exePath = Join-Path $root 'RoadRash95.exe'
  $p = Start-Process -FilePath $Exe -ArgumentList @($exePath) -RedirectStandardOutput $out -RedirectStandardError $err -PassThru -NoNewWindow
  if (-not $p.WaitForExit($TimeoutSec * 1000)) { $p.Kill(); $code = 'timeout' } else { $code = $p.ExitCode }
} finally {
  $env:Path = $oldPath
  $env:ROADRASH_ROOT = $oldRoot
  $env:RR_INPUT_SCRIPT = $oldScript
  $env:RR_VIDEO_DUMP_DIR = $oldDump
  $env:RR_VIDEO_DUMP_INTERVAL_MS = $oldIv
  $env:RR_VIDEO_STATS = $oldStats
}
Write-Host "exit=$code stderr=$err stdout=$out"
Get-Content $err -Tail 20 -ErrorAction SilentlyContinue
