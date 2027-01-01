#!/bin/bash
# Kernel test suite on Linux: the POSIX code paths here are the ones Android uses.
# usage: tests/hle/run_k32_linux.sh   (from port/, needs clang)
cd "$(dirname "$0")/../.." || exit 1
mkdir -p tests/hle/out; failed=0
HLE=$(sed -n '/^\$hle/,/ForEach/p' tests/hle/build_k32_tests.ps1 | grep -oE "[a-z0-9_]+\.c" | sed 's,^,hle/,')
RT="runtime/mem.c runtime/cpu.c runtime/dispatch.c runtime/guest.c runtime/sampler.c"
for t in $(grep -oE "test_k32_[a-z_]+" tests/hle/run_k32_tests.ps1 | sort -u); do
  D=; [ "$t" = test_k32_runtime ] && D=-DTEST_OWN_REGISTER
  X=; [ "$t" = test_k32_unsupported ] && X=runtime/pe.c
  E=; if [ "$t" = test_k32_unsupported ] && [ -f ../RoadRash95.exe ]; then E='-DTEST_ROADRASH_EXE="../RoadRash95.exe"'; fi
  # test_k32_file records hle_save_written itself: comdlg32.c (its definition) stays out, as in build_k32_tests.ps1
  H=$HLE; [ "$t" = test_k32_file ] && H=$(echo "$HLE" | tr ' ' '\n' | grep -v 'hle/comdlg32.c' | tr '\n' ' ')
  clang -std=gnu11 -O1 -g -w -fno-strict-aliasing -fwrapv -fsanitize=undefined $D $E -Iruntime -Ihle -Itests/hle \
    $RT $H platform/os_posix.c platform/net.c platform/net_relay.c platform/sha256.c $X tests/hle/test_import_table.c tests/hle/$t.c -o tests/hle/out/$t -lpthread -lm || { failed=1; continue; }
  timeout 120 tests/hle/out/$t > tests/hle/out/$t.txt 2>&1 || { failed=1; echo "== $t FAILED"; grep -iE "fail|crash|fatal|runtime error" tests/hle/out/$t.txt | head -30; }
  tail -1 tests/hle/out/$t.txt
done
exit $failed
