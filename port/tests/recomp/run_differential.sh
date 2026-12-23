#!/bin/bash
# run_differential.sh [iters] : rebuilds and runs the per-instruction and whole-function comparisons with Unicorn.
cd "$(dirname "$0")/../.."; P=$PWD; IT=${1:-200}
PY=$P/recomp/.venv/Scripts/python.exe; CC=$(ls -d $P/tools/llvm-mingw/*/bin/clang.exe)
UC=$P/recomp/.venv/Lib/site-packages/unicorn
F="-std=c11 -O1 -fno-strict-aliasing -fwrapv -w -I$P/runtime -I$P/recomp/dev -I$P/generated -I. -Ibuild -I$UC/include"
cd $P/tests/recomp/insn; rm -f build/insn_test.exe build/chunk_*.log
$PY gen_cases.py --dev --out build/cases.c --meta build/cases.json | tail -2
$CC $F $P/runtime/alu.c $P/runtime/mem.c harness.c link_stubs.c build/cases.c build/unicorn.dll -o build/insn_test.exe || exit 1
cd build; seq 0 300 3600 | xargs -P 8 -I{} sh -c './insn_test.exe --start {} --end $(({}+300)) --iters '$IT' --max-report 1 > chunk_{}.log 2>&1'
grep -h '^CASE' chunk_*.log | awk '{f=0;for(i=1;i<=NF;i++){if($i~/^fail=/){split($i,a,"=");f=a[2]}} n++; if(f>0){b++;print}} END{print "cases",n,"with failures",b+0}'
cd $P/tests/recomp/wholefunction; rm -f build/func_test.exe
(cd $P/.. && $PY port/tests/recomp/wholefunction/gen_func_cases.py | tail -2)
$CC $F $P/runtime/alu.c $P/runtime/mem.c func_harness.c build/func_cases.c build/unicorn.dll -o build/func_test.exe || exit 1
cd build; mkdir -p pf; rm -f pf/*; seq 0 649 | xargs -P 8 -I{} sh -c './func_test.exe --trials 3 --start {} --end $(({}+1)) > pf/{}.log 2>&1; echo "exit $?" >> pf/{}.log'
cat pf/*.log > perfunc.log; tail -n 3 pf/1.log; grep -h '^exit' pf/*.log | sort | uniq -c
