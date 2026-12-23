#!/bin/bash
# aud.sh <script> <seconds> : headless run with the sound captured to recomp/build/au/a.wav and voices logged in e.log
cd "$(dirname "$0")/../.."; W=recomp/build/au; mkdir -p $W
cp recomp/build/obj/rrsim.exe $W/rrau.exe; cp third_party/SDL3-3.4.22/SDL3-3.4.22/lib/x64/SDL3.dll $W/
export ROADRASH_ROOT="$(cygpath -w "$(cd .. && pwd)")" ROADRASH_PREFS="$(cygpath -w $PWD/$W)" RR_VIDEO_HEADLESS=1 RR_LOG_AUDIO=1
export RR_AUDIO_SILENT=1
RR_AUDIO_WAV="$(cygpath -w $PWD/$W/a.wav)" RR_INPUT_SCRIPT="$(cygpath -w $PWD/tools/driver/$1.txt)" timeout $2 $W/rrau.exe "$ROADRASH_ROOT\\RoadRash95.exe" 2> $W/e.log
ffmpeg -v error -y -f s16le -ar 48000 -ac 2 -skip_initial_bytes 44 -i $W/a.wav -lavfi showspectrumpic=s=1400x400:stop=8000 docs/hle/evidence/audio-spec.png
