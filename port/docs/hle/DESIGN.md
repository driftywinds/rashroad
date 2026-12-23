# Portable Windows API layer — design (M2/M3)

Contracts: `port/ARCHITECTURE.md`. Guest values only; host pointers remain in HLE tables.
`IMPORTS.csv` is the source/callsite inventory, not evidence an import is reached.

**Display.** Software GDI/DirectDraw surfaces use RGBA8888, with 8/16/32-bit game formats
decoded from the actual `DDSURFACEDESC`/`DDPIXELFORMAT`/palette/lock calls. 0x4613e0 first
tests `DirectDrawCreate` + `IDirectDraw::SetCooperativeLevel` (vtable+0x50); the latter must
succeed or this entry falls through. Lock creates guest memory and returns its guest pointer
(struct/stride/pitch from requested descriptor); blits honor clips, masks, the 3-bit raster
op and palette. No generic fake surface/colour-key success: unsupported cases return
`DDERR_UNSUPPORTED`. COM pages/QWORDs and tagged colour-key structures need call-site field
checks. SDL3 presents the exact software buffer nearest-neighbor scaled; offscreen/no-window
tests inspect pixels. `PALETTEENTRY` 32-bit entries are game-supplied; GDI compatible
surface/DC, regional clip, stock objects, fonts, DIB bits and `TextOut`/`DrawText` share that
model. GDI top-down vs bottom-up DIB, DDB pixels, exact logical font metrics and strikethrough
are testable; fallback fonts may differ. `StretchDIBits` supports visible `COLORONCOLOR` and
single-pixel stretch; other mappings return 0 until implemented. AlphaBlend uses premultiplied
source arithmetic. Unsupported API/COM slot logs object/import and aborts.

**Audio.** `IDirectSound` +0x10 `GetCaps` (smoke test at 0x428680/0x40531c), +0x18
`SetCooperativeLevel`, +0x0c `CreateSoundBuffer`, +8 `Release`; buffer secondary `Lock/Unlock`
returns guest-backed samples, commit/flags drive a float stereo ring mixer. `cursor controls
Play/Stop/SetCurrentPosition/GetStatus`. No silent fallback for unsupported format or
compressed buffer. Mix PCM8/PCM16 at native 44.1k/22.05k/11.025k into SDL3 stream; no guarantee
for hardware 3D, priority or looping corner semantics until tested. `waveOut*` is explicit
unavailable if reached; no invented success. MCI is unavailable in M3 (calls at 0x410800
select `avivideo`; main 0x410b20 closes handles). Return `MCIERR_UNSUPPORTED_FUNCTION` for
unsupported commands; tolerance must be demonstrated, not assumed.

**Music.** Files in `AUDIO/MUSIC` are RIFF/MIDS (`re/docs/formats/MID.md`): length 12 `fmt`
with 480 / 0x100000, raw command stream at +40, *not* standalone MThd. Full stream semantics
unproven; ordinary SMF player cannot pretend to play these. At 0x4452a0 opens `.MID` and
companion `.SBK`, `AWEMAN32 #2` handles sound-bank loading. Banks are six RIFF/sfbk excluding
`SBKGRNG1..5.MID`; snam names are fixed 20-byte cells, PCM ends at actual pdata start because
`smpl[4]` is not a trustworthy body length. INFO padding differs. `phdr/.../shdr` are native
EMU8000/SFSTORE, unverified instrument layouts. Preserve framing; defer notes/zone/loops/
emulation until `AWEMAN32` and engine evidence decide disposition. Do not blindly give banks to
SF2 software. M3 instruments will be silent or fail explicitly, never random PCM as music.
MMIO `Open/Descend/Ascend/Read/Seek/Advance/Close` supports RIFF WAVE forms directly:
`.RRA` is 44.1 kB/s stereo PCM8 (not byte-rate 44100? see `RRA.md`; 22.05k frames/sec), `.WAV`
effects mono PCM8 11025 Hz and trailing fact/smpl tolerated. `midiStream*` ordinary SMF
queue/header contract is a separate device path with no established MIDS equivalence.

**Windowing/input.** SDL3 keyboard -> true guest VK/scan codes; key-down, repeat, up, text;
focused-window only. Win32 queues per thread: posted first, sent messages invoke WndProc via
`guest_call`, `DispatchMessageA` likewise. `GetMessageA` waits with global guest lock released
after pumping SDL. `PeekMessage` only pulls available events/queue entries and respects
removal filter. Timers use monotonic ms and `WM_TIMER`; `timeSetEvent` callbacks execute through
guest dispatch with the appropriate Cpu, never as unrelated native callbacks. Dialog box
handlers/resource templates routed to verified guest resources/controls. Controls, GDI
metrics/controls supported only with tests and field-level evidence. SDL gamepad -> XInput
state at 0x462a00/cc0/f50 (`dwUserIndex`0..3, `XINPUT_STATE`); disconnect returns
`ERROR_DEVICE_NOT_CONNECTED` 1167; button/axis mappings tested. Triggers map 0..255, sticks
signed 16-bit; rumble uses SDL3, returns 1167 without device. HID/SetupApi real paths may be
replaced by SDL enumeration only after numeric mapping, otherwise explicit failure.

**Paths, memory, registry.** Relative asset names map under configured root, rejecting drives,
absolute traversal and original executable names. Windows uses host case-insensitive open;
Android enumerates each component, ignores ASCII case (Unicode folding required for non-ASCII).
Guest `MapViewOfFile` allocates a 32-bit range committed on demand; writable mappings copy back,
views flush in `UnmapViewOfFile`. Regular block files retain offsets; overlapped/completion
and duplicate-handle semantics are host table indices, not OS pointers. Local app data to SDL3
pref path. Registry per-user local file (not system registry): HKLM/HKCU rooted keys, case-
insensitive key/value names, REG_SZ, REG_MULTI_SZ, REG_DWORD, REG_BINARY, enums, deletion,
atomic save. Unknown types fail rather than silently retype.

**Network/TAPI/video.** WSOCK32 19 ordinals and TAPI32 23 imports are unavailable (zero host
connections, no telephony devices): `WSAStartup` `WSASYSNOTREADY` (10091), sockets `INVALID_SOCKET`,
other socket ops `WSAENETUNREACH`/`WSANOTINITIALISED` 10093 as applicable; TAPI `lineInitialize`
`LINEERR_ALLOCATED` (`0x80000048`) or `LINEERR_INIFILECORRUPT` after call-site verification,
line ops `LINEERR_NOTOPEN`/`LINEERR_INVALCALLHANDLE`, translation/status `LINEERR_STRUCTURETOOSMALL`/
`LINEERR_INCOMPATIBLEAPIVERSION` where appropriate. `AWEMAN32 #2` unavailable pending signatures.
`COMCTL32 #17` `InitCommonControls` void can safely return; any further ordinal not proven
must abort. MF startup returns `E_NOTIMPL` or a real documented runtime-unavailable HRESULT;
0x479a00 explicitly treats negative startup as disabled and releases refcount. The thunk at
0x4884c2 has no caller context, so it is **not** proof game tolerates failure. All other MF
creator/COM calls stay explicit unimplemented failures unless callers tolerate them. M3
video is unavailable; M5 replaces MCI AVI (74: Cinepak 320×172/192, 44 with IMA ADPCM) and
MP4 (88: H.264/AAC) with software decoders; no ffmpeg vendor added in this milestone.
