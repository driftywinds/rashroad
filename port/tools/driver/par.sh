#!/bin/bash
# par.sh <script> <copies> <seconds> [sample-ms] : several headless copies side by side (own exe copy, prefs, frames).
# Results in recomp/build/par: e<N>.log, f<N>/ ; prints a summary line per copy.
cd "$(dirname "$0")/../.."; W=$PWD/recomp/build/par; rm -rf "$W"; mkdir -p "$W"
cp recomp/build/obj/rrsim.exe "$W/rrpar.exe"; cp third_party/SDL3-3.4.22/SDL3-3.4.22/lib/x64/SDL3.dll "$W/"
R=$(cygpath -w "$(cd .. && pwd)"); export ROADRASH_ROOT="$R" RR_VIDEO_HEADLESS=1 RR_VIDEO_STATS=1 RR_VIDEO_DUMP_INTERVAL_MS=${IV:-5000}
[ -n "$4" ] && export RR_SAMPLE_MS=$4
for i in $(seq $2); do s=$1; [ -f tools/driver/$1$i.txt ] && s=$1$i; mkdir -p $W/f$i $W/p$i
 RR_INPUT_SCRIPT=$(cygpath -w $PWD/tools/driver/$s.txt) RR_VIDEO_DUMP_DIR=$(cygpath -w $W/f$i) ROADRASH_PREFS=$(cygpath -w $W/p$i) \
 RR_AUDIO_WAV=$(cygpath -w $W/a$i.wav) timeout $3 $W/rrpar.exe "$R\\RoadRash95.exe" > $W/o$i.log 2> $W/e$i.log & done; wait
for i in $(seq $2); do echo "$i dumps=$(ls $W/f$i|wc -l) lastfps=$(grep -a fps= $W/e$i.log|tail -1|sed 's/.*fps=//') $(grep -a -i 'fatal\|abort\|crash\|exception' $W/e$i.log|head -2|cut -c1-160)"; done
