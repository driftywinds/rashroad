# Road Rash portable audio / MIDI / XInput (owner audio2)

Contracts: `port/ARCHITECTURE.md`; imports/address evidence in `port/docs/hle/IMPORTS.csv`
and the decomp/disasm tree. The original executable was never run. No physical audio
device, gamepad or rumble motor was available here; SDL3 audio was exercised with SDL's
dummy driver and the gamepad adapter was compile-checked only.

## Files and ownership

| area | files |
|---|---|
| mixer | `hle/audio_core.h`, `hle/audio_core.c` |
| audio glue / lifecycle | `hle/audio_mix.h`, `hle/audio_mix.c` |
| DirectSound | `hle/dsound.h`, `hle/dsound.c` (COM plumbing in `hle/com.c`, owner video2) |
| WINMM timers | `hle/winmm_timer.h`, `hle/winmm_timer.c`, `platform/thread.h`, `platform/thread.c` |
| WINMM mmio | `hle/winmm_mmio.c` (also the explicit MCI abort) |
| MIDI stream | `hle/midi_stream.h`, `hle/midi_stream.c`, `platform/midi.h`, `platform/midi.c` |
| XInput / joystick | `hle/xinput.c`, `platform/gamepad.h`, `platform/gamepad_sdl3.c` |
| output backends | `platform/audio.h`, `platform/audio.c`, `platform/audio_sdl3.c` |
| tests | `tests/audio/*` (see Commands) |

The earlier hle-audio drafts were replaced. Obsolete drafts (`hle/wip/dsound.c`,
`winmm*.c`, `audio_hle_internal.h`, `xin.c`, `platform/audio_platform.h`) were deleted.

## Step 1 — mixer (`hle/audio_core.c`)

- Each voice stores its own channels/bits/block, source rate, playback frequency, a 64-bit
  32.32 source-frame position, volume in hundredths of dB and pan in hundredths of dB.
  `block = channels * bits / 8`. PCM is read through the live host pointer to the guest
  buffer (or the test buffer); nothing is copied.
- 8-bit samples are unsigned: `(s - 128) * 256`. 16-bit samples are signed little-endian.
  Mono feeds both output channels; stereo uses its own left/right sample.
- Mixing is linear interpolation. Step per output frame is the integer
  `(freq << 32) / output_rate` (48000 in the port); the Python check also uses
  22050→44100 as specified. A looping voice wraps to frame 0; a one-shot interpolates the
  final frame toward zero and stops once the position passes the end.
- Volume gain is `10^(v/2000)` for `v` in hundredths of dB. `pan < 0` attenuates the right
  side by `pan`, `pan > 0` attenuates the left side by `-pan` using the same formula, so
  pan −5000 gives right gain 0.0031622776601683794. Sums are clamped and rounded to S16
  (`lrint`, round-to-nearest-even) after clipping.
- `rr_core_mix(out, frames, output_rate)` overwrites the output buffer. Voice table is
  fixed at 128 slots; invalid adds/settings return failure.

Measured: `test_mixer` 126 checks, 0 failures. `check_mixer_model.py` on 48 dumped random
cases (mono/stereo, 8/16-bit, rates 8000–96000, loop, SetFrequency, volume, pan, several
output rates): 51,926 samples, **max error 0 LSB**, 0 mismatches > 1 LSB.

## Step 2 — WINMM

### Timers (`hle/winmm_timer.c`)

- `timeGetTime` = monotonic host milliseconds (`hle_mono_ns()/1e6`), `timeBeginPeriod` /
  `timeEndPeriod` succeed and track the requested period without host calls.
- `timeSetEvent` supports the game's flags only: 0 (one-shot) and 1 (`TIME_PERIODIC`), with
  a function callback. Other flags, NULL callback or a zero-delay periodic timer are
  rejected (unsupported flags abort with a message). Event IDs start at 1. Return values
  `TIMERR_NOERROR` (0) / `TIMERR_NOCANDO` (97) for `timeKillEvent`.
- One host timer thread (created lazily) waits on a condition variable for the earliest
  deadline, takes the due event, then calls `rr_lock(); hle_callback(cpu, callback, 5, ...);
  rr_unlock();`. The callback Cpu is a fresh `rr_cpu_new()` (own TEB) with a 0x40000-byte
  guest stack from `rr_guest_stack_alloc()` installed by `rr_cpu_set_stack()`; its initial
  `gpr[4]` is `(high-0x100)&~15` (guest_call saves/restores it for every callback). Without
  that stack the new runtime aborts with "guest stack pointer 00000000 is invalid".
  Periodic timers are re-armed from the scheduled deadline, so late callbacks neither drift
  nor pile up. Callback arguments: `{event_id, 0, user, 0, 0}`.
- `rr_winmm_timer_pump()` is exported for the integration loop; scheduling itself is done
  by the thread. `rr_winmm_timer_set_paused(1)` stops callbacks; resuming adds the paused
  interval to every pre-pause timer deadline so periodic timers do not burst. `timeGetTime`
  does not freeze (it shares the monotonic clock with kernel32 `GetTickCount`).
- Measured: `test_timers` 63 checks, 0 failures (periodic and one-shot callbacks, ordering,
  kill, user/id/msg args, callback thread identity, callback Cpu has a usable guest stack,
  timeGetTime, period calls, unsupported flag abort, reset). Timing checks use generous
  bounds.

### mmio (`hle/winmm_mmio.c`)

- `mmioOpenA` (3 args, stack verified at 0x428FF9..0x42900D), `mmioDescend`,
  `mmioAscend`, `mmioGetInfo`, `mmioSetInfo`, `mmioAdvance`, `mmioRead`, `mmioSeek`,
  `mmioClose` for the read-only RIFF/WAVE use in `FUN_00428D60` / `FUN_00428FE0` /
  `FUN_004291E0`.
- Open accepts only `MMIO_READ|MMIO_ALLOCBUF` (0x10000), NULL `MMIOINFO`, resolves the guest
  path with `hle_path_resolve()` and opens with `fopen("rb")`. Reads/descents are bounded by
  the real file size. `mmioDescend` handles the top-level RIFF form (`dwDataOffset` = 8,
  file position moves to the first subchunk) and `MMIO_FINDCHUNK` searches, skipping
  odd-size padding. `mmioAscend` moves to the padded end of the chunk (clamped to EOF).
- `mmioGetInfo` fills the 32-bit guest `MMIOINFO` (68 bytes; pchNext=24, pchEndRead=28,
  pchEndWrite=32, hmmio=64) with a 64 KiB guest buffer obtained from `hle_guest_alloc`.
  `mmioAdvance` honours the guest-advanced `pchNext`, compacts the remaining bytes, refills
  and updates the pointers; `mmioSetInfo` records the consumed byte count as the new file
  position. No host pointer is written to guest memory.
- Measured: `test_mmio` 225 checks, 0 failures on a 368-byte fixture (fmt, odd-size JUNK,
  300-byte patterned data, fact; RIFF/descend/read pattern/ascend/seek/EOF and the buffered
  get/advance/set path through `dispatch()` with exact ESP pops).
- `mciSendCommandA` is called only around avivideo. A strong handler logs all four
  arguments through `hle_missing` and aborts; no MCI status is fabricated.

## Step 3 — DirectSound (`hle/dsound.c`)

`DirectSoundCreate(NULL, &dev, NULL)` only (any other GUID/aggregation aborts). Vtables are
created with `com_make_vtable()` (new com.c from video2); objects with `com_new()` and a
numeric host index; buffers with `com_alloc()` in the 0xB0000000 window. Host state is
indexed by that numeric host index; no host pointer enters guest memory.

- **IDirectSound slots used:** 0 QI, 1 AddRef, 2 Release, 3 CreateSoundBuffer (+0x0c),
  4 GetCaps (+0x10), 6 SetCooperativeLevel (+0x18). GetCaps writes a 0x60-byte DSCAPS with
  `PRIMARYSTEREO|PRIMARY16BIT` flags (the game computes primary channel count as
  `(flags != 0) + 1`). Call evidence: 0x428680 calls DirectSoundCreate(0,&ds,0), then
  +0x18(...,2), +0x10(caps); 0x428870 calls +0x0c(desc,&buffer,0).
- **IDirectSoundBuffer slots used:** 0 QI, 1 AddRef, 2 Release, 4 GetCurrentPosition
  (+0x10), 11 Lock (+0x2c), 12 Play (+0x30), 13 SetCurrentPosition (+0x34),
  14 SetFormat (+0x38), 15 SetVolume (+0x3c), 16 SetPan (+0x40), 17 SetFrequency (+0x44),
  18 Stop (+0x48), 19 Unlock (+0x4c). Call evidence: 0x428870 uses +0x2c Lock, +0x4c
  Unlock, +0x44 SetFrequency, +0x3c SetVolume, +0x40 SetPan; 0x428340 uses +0x38
  SetFormat and +0x30 Play(0,0,1); 0x412860 uses +0x10 GetCurrentPosition, +0x2c Lock,
  +0x4c Unlock; +0x34 SetCurrentPosition(0) and +0x48 Stop appear in the sound state code.
  Other slots are NULL and abort with `IDirectSoundBuffer::slot` if called.
- `DSBUFFERDESC` is read at the correct offsets: `dwSize` 0, `dwFlags` 4, `dwBufferBytes` 8,
  reserved 12, `lpwfxFormat` 16. Primary buffers require flags=1, bytes=0, format=NULL;
  secondary buffers accept control flags `CTRLFREQUENCY|CTRLPAN|CTRLVOLUME|STATIC`
  (0xE0/0xE2, the game's values). Unknown flags, 3D/hardware flags and aggregation abort.
  PCM tag 1, 8/16-bit, mono/stereo, rates 1000–192000, block-align and average-bytes
  consistency, non-zero block-aligned lengths are required; failures return DSERR codes.
- Secondary buffers allocate zeroed guest memory via `com_alloc` (8-bit buffers initialised
  to 0x80) and register a live `rr_core` voice whose PCM pointer is `g_mem + data`. The
  guest writing PCM after Lock/Unlock is heard immediately (tested). Primary buffers have
  no PCM/core; `SetFormat` (WAVEFORMATEX), `Play`, `SetCurrentPosition`, `Stop` are accepted
  and stored; their GetCurrentPosition reports 0,0.
- `Lock(offset, bytes, pp1, pb1, pp2, pb2, flags)`: offset/bytes must be block-aligned;
  bytes=0 locks to the end; a range crossing the buffer end returns **two regions**
  (`pb1 = bytes_to_end`, `pb2 = remainder` starting at the buffer base). Flags other than
  `DSBLOCK_FROMWRITECURSOR` abort. `Unlock` decrements the lock count. Play flags other than
  `DSBPLAY_LOOPING` abort. Volume is clamped to −10000..0, pan to ±10000; SetFrequency
  rejects <100 or >200000 with `DSERR_INVALIDPARAM`.
- Cursors follow the output: play cursor = `(phase >> 32) * block` (modulo buffer length
  for a looping voice, capped at the buffer end after a one-shot ends). Write cursor =
  play cursor + `ceil(1440 * freq / 48000)` source frames (30 ms of output) modulo buffer
  size. GetCurrentPosition returns both.
- Release drops the voice (`rr_core_remove`) and returns the guest PCM block via `com_free`
  through `com_set_destroy`. Unsupported flags/misuse abort with a diagnostic.

Measured: `test_dsound` 151 checks, 0 failures (create, caps, primary format/play, secondary
Lock/wrapped Lock/Unlock, SetFrequency/Volume/Pan, live PCM updates, loop past the buffer
end, throttled cursors, QI/refcounts, Stop, release/recreate, unsupported-flag aborts).

## Step 4 — output backends

- **SDL3:** `rr_audio_dev_open(48000, render, user)` opens one 48 kHz stereo S16 stream with
  `SDL_OpenAudioDeviceStream(..., NULL, NULL)` (feed mode, no callback) and resumes it.
  `rr_audio_dev_pump()` keeps about 80 ms queued with `SDL_PutAudioStreamData` (at most
  1024 frames per chunk, checks `SDL_GetAudioStreamQueued`). The SDL device thread never
  touches guest memory; the integration loop calls pump from the guest thread.
  `rr_audio_dev_suspend/resume` use `SDL_PauseAudioStreamDevice/ResumeAudioStreamDevice`.
- **Headless WAV:** `platform/audio.c` writes a 44-byte RIFF/WAVE PCM header (2 channels,
  48 kHz, 16-bit) and 16-bit stereo samples; `rr_wav_open/render/close`; header sizes are
  finalised on close; a render-callback failure is reported, not replaced by silence. It
  needs no SDL.
- **Integration glue (`hle/audio_mix.c`):** `rr_audio_init()` reads env `RR_AUDIO_WAV`; if
  set it opens the headless WAV file, otherwise the SDL3 stream (0 = success, −1 = failure;
  the error is logged). `rr_audio_pump()` feeds the backend (WAV mode uses wall-clock frames
  capped at 1 s per call); `rr_audio_render_frames(n)` renders exactly n frames in WAV mode
  (offline tools/tests); `rr_audio_shutdown()` finalises/closes. `rr_audio_set_suspended(1)`
  stops pump/render_frames (and therefore MIDI callbacks); resuming shifts the WAV clock so
  there is no catch-up burst. The render callback is `rr_core_mix` followed by
  `rr_midi_render` (TinySoundFont added into the same stereo buffer).
- MIDI `MOM_DONE` callbacks need a Cpu: the glue uses `g_cpu` or the Cpu captured at
  `rr_audio_init`. Call `rr_audio_init`/`pump` from the guest thread while `g_cpu` is set.
- Measured: `test_audio_wav` 1533 checks, 0 failures (header fields, byte-exact PCM, chunked
  render, error/reopen paths). `test_audio_sdl` 13 checks, 0 failures with SDL's dummy
  driver: 22,272 frames pulled in 22 pumps, clean close. No physical device was used.

## Step 5 — midiStream (`hle/midi_stream.c`, `platform/midi.c`)

All 11 game MIDI files are RIFF/MIDS; `FUN_00445660` builds one guest MIDIHDR per packet
from the 4092-byte (last shorter) payloads. The HLE engine reads those buffers as WINMM
`MIDIEVENT` records: `dwDeltaTime`, `dwStreamID`, `dwEvent` at +0/+4/+8. `dwBytesRecorded`
(fallback `dwBufferLength`) is the payload length. Running status and `MEVT_LONGMSG` abort;
only the game's short messages and `MEVT_TEMPO` (plus NOP) are implemented.

- `midiStreamOpen` (6 args) supports one stream per open (up to 4 slots), callback flags
  0x30000 or none. It loads the SoundFont and returns a table handle; device id is written
  as 0. If the bank cannot be loaded it logs and returns MMSYSERR_NOMEM (7).
- `midiStreamProperty` supports `MIDIPROP_TIMEDIV` (1) and `MIDIPROP_TEMPO` (2). **Quirk:**
  the game sends `MIDIPROP_TIMEDIV|GET` (0x80000001) with `dwTimeDiv` already filled with
  the container's division (480, or 120 for KLOWN). The engine adopts and echoes that value
  as the stream's time division; the authored files only work at that division. Tempo GET
  returns the current tempo, SET accepts a new one.
- Timeline: `cursor_tick` advances by `frames * division * 1e6 / (tempo_us * rate)`; the
  next event is applied when its absolute tick is within half an output frame (round to
  nearest), so tempo (default 500000 µs/quarter) is integrated per event and error does not
  accumulate. A tempo event's own delta uses the old tempo, later deltas use the new one.
- Short messages: 0x8n→note off, 0x9n→note on (velocity 0 = off), 0xBn→CC, 0xCn→program
  (channel 9 stays bank 128 drums), 0xEn→pitch bend (14-bit). Other statuses abort.
  The 11 files use only 0x9n, 0xBn, 0xCn, 0xEn; CCs are 0,1,6,7,10,11,91,93,100,101,121.
- `midiOutPrepareHeader` sets MHDR_PREPARED (2) after validating cbMidiHdr=0x40.
  `midiStreamOut` requires it, rejects an in-queue header (65), sets MHDR_INQUEUE (4), clears
  DONE and appends to a 128-entry FIFO. `midiStreamRestart` starts from tick 0 when idle or
  resumes a paused stream; `midiStreamPause` freezes position/output; `midiStreamClose`
  frees the synth; `midiStreamOut` on an unprepared header returns 64.
- When the last record of the queue-head header has been applied, the header is dequeued,
  MHDR_DONE set and INQUEUE cleared, and the callback is called with **5 arguments**:
  `(handle, MOM_DONE=0x3C9, instance, MIDIHDR*, 0)`. The disassembly RET 0x14 confirms five
  stack arguments. The callback may requeue the same header (`midiStreamOut`); that is how
  the game loops music. After the queue empties the stream stays running and keeps rendering
  release tails.
- `midiOutReset` flushes the queue, marks every pending header DONE with INQUEUE cleared,
  calls MOM_DONE for each synchronously, resets the timeline/synth and stops the stream.
  `midiOutUnprepareHeader` returns 65 while a header is in queue, otherwise clears PREPARED.
  `midiOutSetVolume` stores low word = left, high word = right; gains are `word / 65535`.
- Synthesizer: TinySoundFont 0.9 (MIT, `third_party/TinySoundFont`) with **stb_vorbis v1.25**
  (`third_party/stb_vorbis/stb_vorbis.c`, public-domain/MIT, license in the source header;
  fetched from the official nothings/stb repository) included first so SF3 Vorbis
  compressed samples decode. `rr_synth_load` requires RIFF/sfbk, calls
  `tsf_load_memory`, sets stereo interleaved output at 48 kHz, 256 voices, volume 1.0,
  initializes 16 channels (channel 9 = bank 128 preset 0). No SBK/EMU8000 decoding is
  attempted. The bank is `FluidR3Mono_GM.sf3` (MIT, license files in
  `third_party/FluidR3Mono`), found through `ROADRASH_SF3` (relative or absolute) or the
  candidates `port/third_party/FluidR3Mono/FluidR3Mono_GM.sf3`,
  `third_party/FluidR3Mono/FluidR3Mono_GM.sf3`, `FluidR3Mono_GM.sf3` under the game root.
- `platform/midi.c` embeds the vendored decoder and is compiled without UBSan
  instrumentation because TinySoundFont contains a deliberate function-pointer type cast
  that UBSan flags at every voice setup; our own units remain built with UBSan.

Measured (all 11 files rendered through `midiStream*` + the audio glue to
`tests/audio/out/<NAME>.wav`; `check_midi.py` re-parses each file independently):

| file | expected duration s | measured duration s | diff ms | total ticks | non-silent frames |
|---|---:|---:|---:|---:|---:|
| GRUNGE1 | 141.333 | 141.333 | −0.004 | 203520 | 100.0% |
| GRUNGE2 | 146.087 | 146.087 | −0.003 | 134400 | 99.8% |
| GRUNGE3 | 152.727 | 152.727 | +0.005 | 241920 | 100.0% |
| GRUNGE4 | 170.435 | 170.435 | +0.001 | 188160 | 100.0% |
| GRUNGE5 | 123.428 | 123.428 | +0.010 | 207360 | 100.0% |
| KLOWN | 212.904 | 212.904 | +0.002 | 59036 | 99.8% |
| SBKGRNG1 | 141.333 | 141.333 | −0.004 | 203520 | 100.0% |
| SBKGRNG2 | 152.727 | 152.727 | −0.004 | 134400 | 99.8% |
| SBKGRNG3 | 152.727 | 152.727 | +0.005 | 241920 | 100.0% |
| SBKGRNG4 | 170.435 | 170.435 | +0.001 | 188160 | 100.0% |
| SBKGRNG5 | 123.428 | 123.428 | +0.010 | 207360 | 100.0% |

`check_midi.py`: 11 files compared, 0 failed. Every WAV is RIFF/WAVE PCM stereo 48000 Hz
16-bit, header sizes match the file and measured frame count, peaks reach 32768 (small
clipping; e.g. 0.03% of samples in GRUNGE1, 1.26% in SBKGRNG1, 0.35% in KLOWN at full
volume), RMS 3.8k–14.1k, so output is clearly not silent. `test_midi` synthetic checks
(tempo 1000000 µs/quarter → note-off at frame 48000, pause/restart, tempo timeline,
MOM_DONE args/frame, one requeue loop → callbacks at 48000/96000, reset flushing two
headers) plus the per-file packet/event/callback checks: **test_midi 81,961 checks, 0
failures**. SBK→SF2 conversion remains parked (not implemented).

## Step 6 — XInput and WINMM joystick

- Strong imports: `hle_xinput9_1_0_XInputGetState`, `hle_xinput9_1_0_XInputSetState`.
  `XInputGetState(user, state)`: user ≥ 4 or an invalid state pointer returns
  ERROR_BAD_ARGUMENTS (160); a disconnected user returns ERROR_DEVICE_NOT_CONNECTED (1167)
  without touching the struct; success writes dwPacketNumber at 0, wButtons at 4,
  bLeftTrigger 6, bRightTrigger 7, sThumbLX 8, sThumbLY 10, sThumbRX 12, sThumbRY 14.
  `XInputSetState` reads the two motor words at +0/+2 and returns 160/1167/0 likewise.
- `platform/gamepad_sdl3.c`: four XInput users map to four SDL gamepad slots. It uses
  `SDL_InitSubSystem(SDL_INIT_GAMEPAD)`, `SDL_GetGamepads`, `SDL_OpenGamepad`,
  `SDL_GamepadConnected`, `SDL_UpdateGamepads`, `SDL_GetGamepadAxis/Button`,
  `SDL_RumbleGamepad`, and an event watch for GAMEPAD_ADDED/REMOVED. Buttons map to the
  XInput bits: dpad 0x1..0x8, Start 0x10, Back 0x20, L3 0x40, R3 0x80, LB 0x100, RB 0x200,
  A 0x1000, B 0x2000, X 0x4000, Y 0x8000. Triggers scale 0..32767 to 0..255; stick axes
  are clamped int16. The packet number increments per read. Rumble passes the left word
  (`wLeftMotorSpeed`, low-frequency) to SDL's first motor argument and the right word
  (`wRightMotorSpeed`, high-frequency) to the second; a connected pad without rumble still
  reports accepted (SDL error saved in `rr_gamepad_error()`).
- WINMM `joyGetDevCapsA`, `joyGetPosEx`, `joySetCapture`, `joyReleaseCapture` exist and
  return JOYERR_PARMS (165) for invalid pointers/ids and **JOYERR_UNPLUGGED (167)**
  otherwise: no legacy joystick path is implemented. The game's XInput path is used for
  SDL gamepads; its HID/joy fallback is not emulated. `joySetCapture` logs a line.
- Measured: `test_xinput` 60 checks, 0 failures through `dispatch()` with canned platform
  state: every XInput field offset, disconnected/no-touch, user/pointer errors, vibration
  words and call counts, joystick error returns. **No SDL gamepad backend runtime test,
  no physical gamepad and no real rumble were exercised**; `gamepad_sdl3.c` compiles with
  SDL3 headers.

## Integration notes

`kernel2`'s loop calls (weak-guarded): `rr_audio_init()`, `rr_audio_pump()`,
`rr_audio_shutdown()`, `rr_winmm_timer_pump()`. `rr_audio_init` must run while `g_cpu` is
valid (or before the first MIDI MOM_DONE) because the pump can call guest MIDI callbacks.
Other lifecycle hooks: `rr_audio_set_suspended(int)`, `rr_winmm_timer_set_paused(int)`.
Environment: `RR_AUDIO_WAV` selects headless WAV capture; `ROADRASH_SF3` overrides the
SoundFont bank path; `ROADRASH_ROOT` (kernel2) anchors asset resolution.

The workspace `build.ps1` at the time of writing had no SDL include path and no SDL3 link
flags, so `platform/audio_sdl3.c`, `platform/gamepad_sdl3.c` (and video's SDL unit) fail
to compile there and are skipped. Add
`-I port/third_party/SDL3-3.4.22/SDL3-3.4.22/include` to `$cfg` and `-L .../lib/x64 -lSDL3`
with `SDL3.dll` on PATH when linking `rrsim.exe`; this was reported to kernel2. The owned
units were compiled separately with the build flags (`-std=c11 -O2 -fno-strict-aliasing
-fwrapv`) against the current headers; the full integrated game build was not run by me.

## Known gaps

- No physical audio device, real-time SDL playback to speakers, physical gamepad or rumble
  was exercised (SDL dummy audio driver only; gamepad mapping via canned state).
- No RRA streaming path beyond `mmioRead`/DirectSound data handling was written; the game's
  own loader code drives RRA playback. MCI is intentionally unimplemented (abort with
  arguments). SBK/EMU8000 bank conversion remains parked; music uses the GM SF3 bank, so
  SBK-specific timbres are not reproduced.
- MIDI: no MEVT_LONGMSG, sysex, running status, or arbitrary MIDI status beyond those
  listed; the time-division GET call is adopted rather than queried (see quirk above);
  looping is the game's callback requeue. `midiStreamOpen` loads a new SF3 synth per stream
  (11 file renders reload it once per file).
- DirectSound: only the listed methods; primary buffer is a state-only object (no PCM
  mixing target, notifications, 3D, FX, duplicate, GetFormat/GetStatus etc. — those slots
  abort). Unsupported flags abort; invalid parameters return DSERR codes.
- The mixer reads guest PCM through `g_mem + address`, which is stable because the runtime
  reserves the full 4 GiB range once.
- Rendered music clips at full scale for a small fraction of samples (measured above).

## Commands

```
pwsh port/tests/audio/run_tests.ps1              # all tests; renders 11 WAVs (~4 min)
pwsh port/tests/audio/run_tests.ps1 -SkipMidiFiles
python port/tests/audio/check_midi.py <repo-root> port/tests/audio/out
python port/tests/audio/check_mixer_model.py port/tests/audio/mixer_cases.bin
```

The script deletes its build output/exes first, compiles with `-Wall -Wextra -Werror
-fsanitize=undefined` (vendored `platform/midi.c` without UBSan), runs every test and stops
on the first failure. WAVs and `midi_measured.txt` are written under
`port/tests/audio/out/`.
