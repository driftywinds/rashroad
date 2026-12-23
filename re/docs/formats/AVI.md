# AVI

**CONFIRMED** codec and decode behavior for all **74** AVI files. `ffprobe` container `avi`; ffmpeg full decode with `-xerror` exits **0** on all 74. See [media_scan.json](../../assets/media_scan.json).

| Form | Files | Display dimensions | Rate | Audio | Duration range | Sum of durations |
|---|---:|---|---:|---|---|---|
| A (film clip) | 30 | 320×172 | 15 fps | none | 7.000000–9.000000 s | 241.333330 s |
| B (interleaved) | 44 | 320×192 | 15 fps | IMA ADPCM (`adpcm_ima_wav`), stereo, 22050 Hz; format tag 17, alignment 1024 | 8.733333–280.066667 s | 1539.333335 s |
| All | 74 | | `1/15` | | 7.0–280.066667 s | **1780.666665 s** |

The files have RIFF/AVI magic and ordinary stream data, but native header fields and indices do not follow the strict RIFF traversal assumptions tried during this investigation. These bytes are visible: file0 `RIFF`, size `filelen−8`, `AVI `; offset12 `LIST`/size/`hdrl`; offset24 `avih`/56; first video structure at88; the first two stream descriptors end around212; `movi` in A at220 and B at4084, with an early `idx1` **inside** the declared `movi` extent. B also has a different `avih` word arrangement, causing frame counts and scale/rate words to occur at different positions than A. Therefore, **do not use a conventional recursive RIFF endpoint as evidence of file corruption or a decode limit**. `movi` declared size is not authoritative for B.

Our early custom parsers ([avi_full_validate.py](../../assets/scripts/avi_full_validate.py), [avi_native_validate.py](../../assets/scripts/avi_native_validate.py), [avi_finalparse.py](../../assets/scripts/avi_finalparse.py), etc.) are investigative scripts only; they do not establish a strict reproducible parser and should not be used as a decoder. No native packet/index equivalence is claimed. Treat the ffprobe fields and independent ffmpeg full-decode exit codes as conclusive for playback; export by ffmpeg. Static 15 fps is reported for both classes and is consistent with the avih time-per-frame field 66666 microseconds. Probe precision accounts for the tiny discrepancy when duration×15 is not exactly integral.
