param(
    [string]$Python = 'python',
    [switch]$SkipMidiFiles
)
$ErrorActionPreference = 'Stop'
$dir = $PSScriptRoot
$port = (Resolve-Path (Join-Path $dir '..\..')).Path
$root = (Resolve-Path (Join-Path $port '..')).Path
$cc = Join-Path $port 'tools\llvm-mingw\llvm-mingw-20261215-ucrt-x86_64\bin\clang.exe'
$sdl = Join-Path $port 'third_party\SDL3-3.4.22\SDL3-3.4.22'
$sdlInclude = Join-Path $sdl 'include'
$sdlLib = Join-Path $sdl 'lib\x64'
$build = Join-Path $dir 'build'
$out = Join-Path $dir 'out'
$tmp = Join-Path $dir 'tmp'
if (Test-Path $build) { Remove-Item -LiteralPath $build -Recurse -Force }
if (Test-Path $out) { Remove-Item -LiteralPath $out -Recurse -Force }
if (Test-Path $tmp) { Remove-Item -LiteralPath $tmp -Recurse -Force }
Get-ChildItem -Path $dir -Filter '*.exe' -File -ErrorAction SilentlyContinue | Remove-Item -Force
New-Item -ItemType Directory -Force $build, $out, $tmp | Out-Null

$inc = @('-I', (Join-Path $port 'runtime'), '-I', (Join-Path $port 'hle'),
    '-I', (Join-Path $port 'platform'), '-I', $sdlInclude)
$strict = @('-std=c11', '-O1', '-g', '-Wall', '-Wextra', '-Werror', '-fsanitize=undefined')
$env:PATH = "$sdlLib;$env:PATH"

function Build-Obj([string]$source, [string]$name, [string[]]$extra = @(), [string[]]$base = $strict) {
    $obj = Join-Path $build "$name.o"
    if (Test-Path $obj) { Remove-Item -LiteralPath $obj -Force }
    & $cc @base @inc @extra -c $source -o $obj
    if ($LASTEXITCODE -ne 0) { throw "compile failed: $source" }
    return $obj
}

function Link-Test([string]$name, [string[]]$objects, [string[]]$extra = @()) {
    $exe = Join-Path $dir "$name.exe"
    if (Test-Path $exe) { Remove-Item -LiteralPath $exe -Force }
    & $cc '-fsanitize=undefined' @extra -o $exe @objects
    if ($LASTEXITCODE -ne 0) { throw "link failed: $name" }
    return $exe
}

# Shared harness and frozen runtime sources.
$support = Build-Obj (Join-Path $dir 'support.c') 'support'
$rMem = Build-Obj (Join-Path $port 'runtime\mem.c') 'mem'
$rDispatch = Build-Obj (Join-Path $port 'runtime\dispatch.c') 'dispatch'
$runtimeObjs = @($support, $rMem, $rDispatch)

# ---- step 1: mixer ----
$audioCore = Build-Obj (Join-Path $port 'hle\audio_core.c') 'audio_core'
$tMixer = Build-Obj (Join-Path $dir 'test_mixer.c') 'test_mixer'
$exe = Link-Test 'test_mixer' @($tMixer, $audioCore)
& $exe (Join-Path $dir 'mixer_cases.bin')
if ($LASTEXITCODE -ne 0) { throw 'test_mixer failed' }
& $Python (Join-Path $dir 'check_mixer_model.py') (Join-Path $dir 'mixer_cases.bin')
if ($LASTEXITCODE -ne 0) { throw 'mixer Python model check failed' }
Write-Output '== step 1 mixer OK =='

# ---- step 2: timers and mmio ----
$thread = Build-Obj (Join-Path $port 'platform\thread.c') 'thread'
$timer = Build-Obj (Join-Path $port 'hle\winmm_timer.c') 'winmm_timer'
$tTimers = Build-Obj (Join-Path $dir 'test_timers.c') 'test_timers'
$exe = Link-Test 'test_timers' (@($runtimeObjs) + @($timer, $thread, $tTimers))
& $exe
if ($LASTEXITCODE -ne 0) { throw 'test_timers failed' }
$mmio = Build-Obj (Join-Path $port 'hle\winmm_mmio.c') 'winmm_mmio'
$tMmio = Build-Obj (Join-Path $dir 'test_mmio.c') 'test_mmio'
$exe = Link-Test 'test_mmio' (@($runtimeObjs) + @($mmio, $tMmio))
Push-Location $dir
& $Python (Join-Path $dir 'make_mmio_fixture.py') (Join-Path $tmp 'sample.wav')
if ($LASTEXITCODE -ne 0) { Pop-Location; throw 'mmio fixture generation failed' }
& $exe
$mmioExit = $LASTEXITCODE
Pop-Location
if ($mmioExit -ne 0) { throw 'test_mmio failed' }
Write-Output '== step 2 timers/mmio OK =='

# ---- step 3: DirectSound ----
$com = Build-Obj (Join-Path $port 'hle\com.c') 'com'
$dsound = Build-Obj (Join-Path $port 'hle\dsound.c') 'dsound'
$tDsound = Build-Obj (Join-Path $dir 'test_dsound.c') 'test_dsound'
$exe = Link-Test 'test_dsound' (@($runtimeObjs) + @($com, $audioCore, $dsound, $tDsound))
& $exe
if ($LASTEXITCODE -ne 0) { throw 'test_dsound failed' }
Write-Output '== step 3 DirectSound OK =='

# ---- step 4: platform audio (WAV always; SDL3 with the dummy driver) ----
$audio = Build-Obj (Join-Path $port 'platform\audio.c') 'audio'
$audioNoSdl = Build-Obj (Join-Path $port 'platform\audio_sdl3.c') 'audio_sdl3_nosdl' @('-DRR_NO_SDL')
$audioSdl = Build-Obj (Join-Path $port 'platform\audio_sdl3.c') 'audio_sdl3'
$tWav = Build-Obj (Join-Path $dir 'test_audio_wav.c') 'test_audio_wav'
$exe = Link-Test 'test_audio_wav' @($audio, $audioNoSdl, $tWav)
& $exe (Join-Path $out 'wav_platform_test.wav')
if ($LASTEXITCODE -ne 0) { throw 'test_audio_wav failed' }
$tSdl = Build-Obj (Join-Path $dir 'test_audio_sdl.c') 'test_audio_sdl'
$exe = Link-Test 'test_audio_sdl' @($audio, $audioSdl, $tSdl) @('-L', $sdlLib, '-lSDL3')
& $exe
if ($LASTEXITCODE -ne 0) { throw 'test_audio_sdl failed' }
Write-Output '== step 4 SDL3/WAV output OK =='

# ---- step 6: XInput / joystick ----
$xinput = Build-Obj (Join-Path $port 'hle\xinput.c') 'xinput'
$tXinput = Build-Obj (Join-Path $dir 'test_xinput.c') 'test_xinput'
$exe = Link-Test 'test_xinput' (@($runtimeObjs) + @($xinput, $tXinput))
& $exe
if ($LASTEXITCODE -ne 0) { throw 'test_xinput failed' }
$gamepad = Build-Obj (Join-Path $port 'platform\gamepad_sdl3.c') 'gamepad_sdl3'
$tGamepad = Build-Obj (Join-Path $dir 'test_gamepad_sdl.c') 'test_gamepad_sdl'
$exe = Link-Test 'test_gamepad_sdl' @($gamepad, $tGamepad) @('-L', $sdlLib, '-lSDL3')
& $exe
if ($LASTEXITCODE -ne 0) { throw 'test_gamepad_sdl failed' }
Write-Output '== step 6 XInput OK (SDL3 virtual controllers; no physical hardware) =='

# ---- step 5: MIDI stream + all 11 files ----
# platform/midi.c embeds TinySoundFont/stb_vorbis; its -fsanitize link still covers our code.
$midiBase = @('-std=c11', '-O2', '-g', '-Wall', '-Wextra', '-Werror')
$midi = Build-Obj (Join-Path $port 'platform\midi.c') 'midi' @() $midiBase
$midiStream = Build-Obj (Join-Path $port 'hle\midi_stream.c') 'midi_stream'
$audioMix = Build-Obj (Join-Path $port 'hle\audio_mix.c') 'audio_mix'
$tMidi = Build-Obj (Join-Path $dir 'test_midi.c') 'test_midi'
$exe = Link-Test 'test_midi' (@($runtimeObjs) + @($audioCore, $audioNoSdl, $midi, $midiStream,
    $audioMix, $audio, $tMidi))
if ($SkipMidiFiles) {
    $env:RR_MIDI_SKIP_FILES = '1'
    & $exe $root $out
    $exitCode = $LASTEXITCODE
    Remove-Item Env:RR_MIDI_SKIP_FILES
    if ($exitCode -ne 0) { throw 'test_midi synthetic failed' }
} else {
    & $exe $root $out
    if ($LASTEXITCODE -ne 0) { throw 'test_midi failed' }
    & $Python (Join-Path $dir 'check_midi.py') $root $out
    if ($LASTEXITCODE -ne 0) { throw 'MIDI WAV reference check failed' }
}
Write-Output '== step 5 MIDI stream OK =='
Write-Output 'all audio tests passed'
