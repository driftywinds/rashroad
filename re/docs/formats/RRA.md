# RRA — long music

Extension `.rra` belongs under `AUDIO/MUSIC/` and contains **standard RIFF/WAVE PCM8 stereo 22050 Hz**, not full-range compressed audio or a proprietary RRA container. `ffprobe` probes14/14 with `wav`, ffmpeg full decodes14/14; strict [riff_wav_strict.py](../../assets/scripts/riff_wav_strict.py) accepts **14/14**, [wav_validation.json](../../assets/wav_validation.json). Durations93.217823–404.793605 sec; sum3415.37415 sec; byte rates44,100; alignment2; sample format tag1, bits8.

| Offset | Size | Value |
|---:|---:|---|
|0|4|`RIFF`|
|4|4|u32 total RIFF size=filesize−8|
|8|4|`WAVE`|
|12|16|`fmt `, length16, PCM tag1, channels2, rate22050,avg44100,align2,bits8 (u32/u16 words LE)|
|36|8|`data`, u32 n|
|44|n|unsigned8-bit interleaved samples; frames n/2; duration n/44100 seconds|

PCM extends exactly to EOF in every RRA; no optional metadata/padding was observed. ffprobe's `format_name=wav` and `codec_name=pcm_u8` are authoritative. Original data may be bulk WAV-extracted; these 14 files represent the entire long-music extension population. See [WAV.md](WAV.md) for PCM notes.
