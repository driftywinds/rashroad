#!/bin/bash
# load.sh <threads> <seconds> : plain CPU load, to provoke timing-dependent faults
for i in $(seq $1); do timeout $2 sh -c 'while :; do :; done' & done; wait
