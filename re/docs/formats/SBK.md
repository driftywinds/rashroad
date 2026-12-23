# SBK — RIFF/`sfbk` EMU8000 sound banks

**PARTIAL: structural framing and wave pool extents are byte-confirmed for all six original `AUDIO/MUSIC/GRUNGE1..5.SBK` and `RRDRUMS.SBK` (total976,778 bytes); no strict every-byte instrument decoder is claimed.** Instrument sample zones, mapping, sample length/loop/rate semantics and rendering are NOT verified: §Native load/selection below records the original game hooks and routes instead of guessing the EMU8000 layout. They are not standard portable SoundFont2/DLS banks: metadata says `EMU8000`, `SBAWE32`, `SFSTORE.DLL v1.0`. No library/genuine synth decode passed; no samples were generated as instrument audio.

## Native load/selection and API boundary (stable export)

- **`FUN_004452A0`** is the music selector. Choose bank/tag based on game configuration `DAT_005c53ec` and configured music/bank index `param_2` (forced5 for track names beginning `krusty`/`bozo`, see original function). Strings observed at absolute VAs: **0x505d04 `.MID`**, **0x505d0c `.SBK`**, **0x50421c `Audio/Music/`**. Tag pointer arithmetic in the selector loads either normal `Grunge1..5` or soundbank-tag `SbkGrng1..5` stems. `FUN_00458540` formats configured game content root + relative path, retries relative path if not accessible; returned scratch path is not a persistent newly allocated string. Then `FUN_004452A0` resolves the selected MIDI and, if device enabled, the selected SBK path. Follow the original calls from this routine. Do not substitute high-level `0x458a30` (message box) or `0x43f7c0` (profile save writer). Related `.SBK` pool constant at **0x505d0c** is shared; load does not prove the game decodes individual regions.
- **`FUN_00446560`** loads the effect-bank set from original resource names tabulated at `0x505d14` (`RrDrums`), `0x505d20` `EngRat`, `0x505d28` `EngSport`, `0x505d34` `EngSuper`, `0x505d40` `EngNitro`, `0x505d4c` `EngTunnel`, `0x505d58` `EngOther`, `0x505d64` `EngCar11`, plus crash/etc indexes later in table. It repeatedly calls **`FUN_00428870`**, which performs memory/device object setup; its WAV helper `FUN_00428d60` calls **`FUN_00428fe0`** using WinMM `mmioOpenA` (READ 0x10000), `mmioDescend` verifying `RIFF`/`WAVE`, PCM fmt1 and extension reading, reads format header and `data` through MMIO; `0x428870` allocates a sample allocation reserve and follows with DirectSound COM calls. **This is the host's WAV loader, not an SBK-specific parser**; it shows host audio buffers and device calls below the original game's own interpretation.
- **`FUN_004463A0`** initialises sound context: tries `FUN_00428340` and only if it returns0 calls `FUN_00446560` for the banks; if context can't be created it calls cleanup/stop `FUN_00445560` then selector. It manages native bank/data pointer lifetimes. Retain these original call/control relations for HLE; no proprietary full SBK sample decoding is required to invoke native game functions.
- **Banks vs MIDI streams are distinct**: `.MID` is RIFF/MIDS with native packets (sample GRUNGE bass already streams to Windows MIDI); `.SBK` material follows RIFF/sfbk framing with native EMU8000-ish tables and host driver calls. Do not hand `.SBK` to `FUN_00445660` MIDI packet parser, do not assume a standard SoundFont2 renderer will accept counterparts. Sampling actual playback is OPEN.

## Outer framing

Header bytes0 `RIFF`, u32 file size−8, form `sfbk` at8. At12 `LIST`, u32 204, `INFO` at20. INFO payload at24, ending before `LIST` at224. Read tagged ASCII ID plus u32 length, actual value padded. Visible IDs/values: `ifil`@24 length4 (version1.0), `isng`@36 `"EMU8000\0"`, `irom`@52 `"1MGM\0\0"`, `iver`@66, `INAM`@78 `"User Define Bank"`, `IPRD`@104 `"SBAWE32\0"`, `IENG`@120 `"Unknown\0"`, `ISFT`@136 `"SFSTORE.DLL v1.0"`, `ICRD`@162 date string + padding (padding byte may be nonzero), `ICOP`@180 copyright Creative. Do **not** require standard SF2 padding across INFO: `ICRD` typically len10 contains `29␠␠9␠95␀` followed arbitrary byte; `INAM`/`ISFT` len18 vs usual20. The next outer LIST begins224 in every file.

At224 `LIST`, u32 length, form `sdta` at232, `snam` at236. **The sdta LIST byte count includes its own 8-byte LIST header plus nested data, and differs from bytes after the LIST ID**. Bytes240 holds snam payload length, exactly60/60/60/100/100/260. Names are stored as NUL-padded fixed20-byte strings; snam payload itself **starts at244**, so each name is `bytes[244+20*i :244+20*(i+1)]`. Sparse zero alignment words follow the last name before its physical `smpl` tag (for GRUNGE1 snam ends304 and smpl also304; for G4/G5 name payload ends340 but actual aligned smpl begins344; RRDRUMS name payload ends504 and smpl tag504). Determine start by a valid `smpl` tag followed by a plausible length; don't require a fixed count of pad bytes.

`smpl` ID + u32 followed by u32 PC-curve/prototype-like word at+8; **PCM begins at ID+12**. The u32 `smpl[4]` is exactly `2*PCM_length+8` in all6; these unusual lengths must not be fed blindly to a standard SF2 library. For these files, total try-read `smpl[4]` bytes would overrun toward file end or into pdta; actual wave body length is established by the exact start of the physical `LIST` `pdta`, where `LIST` size+8 ends EOF. Do not assume standard RIFF pad rule unless bytes verify.

| Bank | snam bytes | `smpl` ID byte offset | PCM byte length | `smpl[4]` | PCM start | `pdta` LIST offset / EOF |
|---|---:|---:|---:|---:|---:|---:|
|GRUNGE1.SBK|60|304|126068|0x01EC74|316|126380 /127060|
|GRUNGE2.SBK|60|304|109116|0x01AA3C|316|109428 /110056|
|GRUNGE3.SBK|60|304|136040|0x021368|316|136352 /136916|
|GRUNGE4.SBK|100|344|114434|0x01BF02|352|114786 /115614|
|GRUNGE5.SBK|100|344|112706|0x01B842|352|113058 /113886|
|RRDRUMS.SBK|260|504|370278|0x05A666|512|370790 /373246|

The PCM region is raw bytes after `smpl` count-like word to pdta; 16-bit signed LE is the credible initial waveform view, but these bytes are **not confirmed individual playable zones**. Raw file counts in memory are sample arrays; sf2 metadata may use indices relative to a header/offset base, so a direct `pool[n]` output would be speculative. No ffmpeg probe/decode is relevant to this proprietary bank structure.

## pdta table map (absolute file offsets; includes ID+length header)

Each is a `pdta` LIST from the physical start above, 12 bytes header. First table starts12 bytes after LIST. Following each table's declared byte count, the next table starts exactly8 bytes later, and all intervening bytes are zero; no further structural padding. PDTA overall physical end = EOF. The last table has no extra chunk after it. This is a distinct point checked from actual files: no global 4-byte padding after the final shdr.

| Bank | phdr | pbag | pmod | pgen | inst | ibag | imod | igen | shdr |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|
|GRUNGE1 payload bytes|152|16|6|16|88|16|6|248|48|
|GRUNGE2 payload bytes|114|12|6|12|66|16|6|264|48|
|GRUNGE3 payload bytes|152|16|6|16|88|16|6|132|48|
|GRUNGE4 payload bytes|228|24|6|24|132|24|6|220|80|
|GRUNGE5 payload bytes|190|20|6|20|110|24|6|288|80|
|RRDRUMS payload bytes|76|80|6|80|440|80|6|1396|208|

Header positions per bank (`phdr,pbag,pmod,pgen,inst,ibag,imod,igen,shdr`):
* GRUNGE1:126392,126552,126576,126590,126614,126710,126734,126748,127004.
* GRUNGE2:109440,109562,109582,109596,109616,109690,109714,109728,110000.
* GRUNGE3:136364,136524,136548,136562,136586,136682,136706,136720,136860.
* GRUNGE4:114798,115034,115066,115080,115112,115252,115284,115298,115526.
* GRUNGE5:113070,113268,113296,113310,113338,113456,113488,113502,113798.
* RRDRUMS:370802,370886,370974,370988,371076,371524,371612,371626,373030.

Tags name standard preset-header/bag/modulator/generator/instrument/sample-header **categories**, but table rows use native layouts and counts. Example first `shdr` body starts+8 after ID,length: its first u32 is 0 and next u32 are25285,16003,10344,27205,16811,11426. These appear in several equal pairs in subsequent words and are **not** independently verified valid sample counts; SHDR lengths48/80/208 do not equal an SF2 record count×46. Need native `EMU8000/SFSTORE` sound-engine interpretation for descriptors. Twenty-byte `snam` strings are stored names/regions (GRUNGE1-3 have3 each, G4/5 five, RRDRUMS13); they do not prove exact instrument event mapping.

**Unknowns:** offsets into wave pool, sample base/end/loop interpolation, rate/midi key/velocity zones, envelopes, stereo coding, native `pmod/pgen` meanings. Standalone waveform replay without these fixed mappings cannot be represented as strict instrument decoder. [sbk_wave_pool_check.py](../../assets/scripts/sbk_wave_pool_check.py) and other scratch files are investigative, not demonstrated conformance on every field/row; manually verified offsets in this table are authoritative. No sound samples presented rather than mislabeled raw PCM zones.
