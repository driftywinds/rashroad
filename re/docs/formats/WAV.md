# WAV

**CONFIRMED** 72 small effect files. Codec PCM **unsigned 8-bit, mono, 11025 Hz**, tags little-endian. 72/72 ffprobe + full ffmpeg decode exit 0. Strict byte validator [riff_wav_strict.py](../../assets/scripts/riff_wav_strict.py) accepts **72/72** with optional vendor suffix parsing: [wav_validation.json](../../assets/wav_validation.json).

| Offset | Size | Value / interpretation |
|---:|---:|---|
|0|4|ASCII `RIFF`|
|4|4|u32 RIFF size = file size−8|
|8|4|ASCII `WAVE`|
|12|8|ASCII `fmt `, u32 length 16|
|20|2|u16 format 1 (PCM)|
|22|2|u16 channels 1|
|24|4|u32 11025 Hz sample rate|
|28|4|u32 average bytes/s = 11025|
|32|2|u16 frame alignment 1|
|34|2|u16 bits/sample 8|
|36|8|ASCII `data`, u32 PCM length `n`|
|44|n|n unsigned bytes, one sample each; decoded duration n/11025 (range0.025941–3.534059s, total29.140763s)|

**Suffixes are not audio** (except trailing `fact` repeats n). Independent scan of all 72 files:
* Some end immediately at44+n. If n is odd, RIFF alignment can leave one byte after PCM, but some native files add it only when the following *present* odd-length chunk ends; do not assume a global rule.
* Optional `LIST` length24: `INFO` then `ICRD` with length11 or12 (17 or18 incl. NUL/pad), printed date + NUL + alignment/padding (one sample has an unexpected nonzero pad after the NUL). Remaining bytes depend on the trailing alignment; a zero pad may belong to LIST rather than trailing `fact`. Do not present nonzero pad as a date character.
* Optional `fact` length4 with u32 == n (not all effects have it).
* 3 files have an optional `smpl` length60, payload60; 3 files have `smpl` length36 with only **36 payload bytes**, intentionally truncated tabled form. Native parser allows both lengths. Strict validator requires no unexplained trailing bytes but <=2 extra RIFF pad bytes tolerated per actual header-overrun case. RRA never has suffix-only bytes past PCM.

No samples exported; PCM byte stream is a standard waveform usable after adding a canonical44-byte header. `ppm` decoder in game reads fmt/extension and buffer, **not** these trailing chunks; do not treat absence of metadata as damage. See FUN_00428fe0 in read-only decomp for codec/tag checks and format extension.
