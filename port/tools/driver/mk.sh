#!/bin/bash
# mk.sh <name> <x,y[,x2,y2...]>... : writes tools/driver/<name>.txt: past the title, then one click every 2.5 s.
# Prefix a step with "k" to press a key by code instead (k27 = Esc), "w<ms>" waits.
n=$1; shift; o="$(dirname "$0")/$n.txt"; t=5000
printf '0 text Electronic Arts\n800 key down 32\n900 key up 32\n' > "$o"
for s in "$@"; do case $s in
 k*) echo "$t key down ${s#k}"; echo "$((t+120)) key up ${s#k}"; t=$((t+2500));;
 w*) t=$((t+${s#w}));;
 *) echo "$t mouse move ${s/,/ }"; echo "$((t+500)) mouse down 0"; echo "$((t+650)) mouse up 0"; t=$((t+2500));;
esac; done >> "$o"
