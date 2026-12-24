#!/bin/bash
# shot.sh <name> <timeout-s> <interval-ms> <cols> <rows> : runs tools/driver/<name>.txt, writes evidence/<name>.png
# (last cols*rows frames as a contact sheet) and prints the non-routine log lines.
cd "$(dirname "$0")/../.."
D="$PWD/recomp/build/shots/$1"; mkdir -p "$D"; rm -f "$D"/*.bmp
export RR_VIDEO_HEADLESS=${RR_VIDEO_HEADLESS-1}
export RR_AUDIO_SILENT=${RR_AUDIO_SILENT-1}
pwsh -NoProfile -File run_driver.ps1 -Script tools/driver/$1.txt -DumpDir "$(cygpath -w "$D")" -DumpIntervalMs $3 -TimeoutSec $2 -Stats 2>&1 | grep "^exit="
L=$(ls -t docs/hle/evidence/driver/*.err.log | head -1)
N=$(ls "$D" | wc -l); K=$(( $4 * $5 )); S=$(( N > K ? N - K : 0 ))
ffmpeg -y -v error -start_number $S -i "$(cygpath -w "$D")\\frame-%06d.bmp" -vf "scale=${6:-480}:-1,tile=$4x$5" -frames:v 1 "$(cygpath -w "$PWD/docs/hle/evidence/$1.png")"
echo "frames=$N log=$L"
grep -vE 'dump |rr-input|AddFont|gdi32: text|Reg(Open|Query)' "$L" | tail -${7:-12} | cut -c1-260
