#!/bin/bash
# Network tests on Linux: the POSIX code paths here are the ones Android uses
# (getifaddrs, poll, pthreads, getrandom). usage: tests/net/run_linux.sh   (from port/, needs clang)
# RELAY tests need the relay server: cargo builds relay/ into relay/target/release/roadrash-relay.
cd "$(dirname "$0")/../.." || exit 1
mkdir -p tests/net/out; failed=0
CC=${CC:-clang}
FLAGS="-std=gnu11 -O1 -g -Wall -Wextra -Werror -fsanitize=undefined -Iruntime -Ihle -Iplatform"
PLAT="platform/net.c platform/net_relay.c platform/sha256.c"
VECTORS=../relay/tests/vectors.txt

build_run() { # name, sources..., "--" args...
  local name=$1; shift
  local srcs=()
  while [ "$#" -gt 0 ] && [ "$1" != "--" ]; do srcs+=("$1"); shift; done
  [ "$1" = "--" ] && shift
  $CC $FLAGS "tests/net/$name.c" "${srcs[@]}" -lpthread -o "tests/net/out/$name" || { failed=1; return; }
  timeout 180 "tests/net/out/$name" "$@" > "tests/net/out/$name.txt" 2>&1 || { failed=1; echo "== $name FAILED"; grep -iE "fail|crash|fatal|runtime error" "tests/net/out/$name.txt" | head -30; }
  tail -1 "tests/net/out/$name.txt"
}

if [ -f "$VECTORS" ]; then
  build_run test_sha256 $PLAT -- "$VECTORS"
else
  build_run test_sha256 $PLAT
fi
build_run test_lan $PLAT

# RELAY: build the server with cargo when it is available, then run the two-process client test.
RELAY=../relay/target/release/roadrash-relay
if [ ! -x "$RELAY" ] && command -v cargo > /dev/null 2>&1 && [ -f ../relay/Cargo.toml ]; then
  (cd ../relay && cargo build --release) > tests/net/out/relay_build.log 2>&1
fi
if [ -x "$RELAY" ]; then
  build_run test_relay $PLAT -- "$(cd ../relay && pwd)/target/release/roadrash-relay"
  build_run test_relay_net $PLAT -- "$(cd ../relay && pwd)/target/release/roadrash-relay"
  build_run test_wsock32_relay $PLAT tests/audio/support.c runtime/mem.c runtime/dispatch.c hle/wsock32.c hle/net_filter.c -- "$(cd ../relay && pwd)/target/release/roadrash-relay"
else
  echo "== RELAY SKIPPED: no relay/target/release/roadrash-relay (cargo missing or build failed) =="
  tail -6 tests/net/out/relay_build.log 2>/dev/null
fi

# wsock32 through dispatch (guest structs byte-exact); support.c + runtime core are host-only test harness.
build_run test_wsock32 ${PLAT} tests/audio/support.c runtime/mem.c runtime/dispatch.c hle/wsock32.c hle/net_filter.c
exit $failed
