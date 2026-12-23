# MP4

**CONFIRMED** for all **88** files. Original `VIDEO` and `VIDEO_UP` clips are conventional ISO-BMFF `MOV/MP4`; `ffprobe` format `mov,mp4,m4a,3gp,3g2,mj2`, FULL container decodes with `ffmpeg -v error -xerror -threads 1 -f null -` exit **0** (88/88). [media_scan.json](../../assets/media_scan.json).

| Stream class | Files | Native dimensions | Frame rate / sample-rate | Duration min–max |
|---|---:|---|---|---|
| H.264 `avc1`, yuv420p | 78 | 1458×1080 | 30000/1001 fps | 8.641967–280.647033 s total sum includes all files |
| H.264 `avc1`, yuv420p | 9 | 1460×1080 | 30000/1001 fps | |
| H.264 `avc1`, yuv420p | 1 | 1920×1080 | 30000/1001 fps | |
| AAC `mp4a`, each file | 88 | stereo | 48000 Hz | session total **3074.938532 s** |

Each file contains one video and one audio stream. Sample aspect ratio reported empty; treat pixel dimensions as decoded, do not infer a fixed 16:9 display stretch without playback info. Source files are lossy modern video and are not evidence of the 1996 runtime format.

No further mp4-specific parser was implemented; ffprobe is the relevant authoritative metadata evidence. Export via ffmpeg; sample frames not exported to conserve time/size.
