"""Generate whole straight-line leaf functions for translated-vs-Unicorn testing."""
import csv, os, sys
from capstone import *
from capstone.x86 import *

HERE = os.path.dirname(os.path.abspath(__file__))
PORT = os.path.abspath(os.path.join(HERE, '..', '..', '..'))
SRC = os.path.join(PORT, 'recomp', 'src')
sys.path.insert(0, SRC)
import peimg, x86c, x86c_paths

im = peimg.Image()
md = Cs(CS_ARCH_X86, CS_MODE_32)
md.detail = True
fnrows = list(csv.DictReader(open(os.path.join(os.path.dirname(PORT), 're', 'binary', 'RoadRash95.exe', 'functions.csv'), encoding='utf-8-sig')))

cands = []
for r in fnrows:
    try:
        a = int(r['address'], 16); sz = int(r['size'])
    except Exception:
        continue
    if sz <= 0 or sz > 500:
        continue
    ins = []
    try:
        for i in md.disasm(im.raw(a, sz), a):
            ins.append(i)
    except Exception:
        continue
    if len(ins) < 2 or ins[-1].id != X86_INS_RET:
        continue
    ok = True; mem = False; base_ok = True
    for i in ins:
        if i.group(X86_GRP_JUMP) or i.group(X86_GRP_CALL) or (i.group(X86_GRP_RET) and i.id != X86_INS_RET):
            ok = False; break
        if i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_IRET, X86_INS_RETF, X86_INS_HLT, X86_INS_UD2):
            ok = False; break
        if i.mnemonic.startswith(('lock', 'rep', 'loop')):
            ok = False; break
        if i.mnemonic in ('div', 'idiv', 'cpuid', 'xgetbv', 'rdtsc', 'rdtscp'):
            ok = False; break
        if any(p in (0x64, 0x65) for p in i.prefix):
            ok = False; break
        if i.mnemonic.startswith(('f', 'v')) or 'xmm' in i.op_str or 'mm' in i.op_str:
            ok = False; break
        if any(o.type == X86_OP_MEM for o in i.operands):
            mem = True
        for oo in i.operands:
            if oo.type == X86_OP_MEM:
                mm = oo.mem
                if mm.index != X86_REG_INVALID or mm.base not in (X86_REG_INVALID, X86_REG_ESP, X86_REG_EBP):
                    base_ok = False
    if not ok:
        continue
    # Check that the actual translator accepts every instruction with no traps.
    insns = {i.address: i for i in ins}
    ctx = {'cls': bytearray(0x800000), 'roots': {a}, 'jtables': {}}
    tr = x86c_paths.PathTranslator(im, ctx, insns, trap_unsupported=False)
    try:
        chunks = tr.build()
        text = ''.join(chunks)
    except Exception:
        continue
    if tr.errors or 'rr_abort(' in text or 'rr_trap(' in text or 'dispatch(' in text or 'rr_check_return' in text:
        continue
    # Strip chunk preamble and keep the one function body.
    body = text
    lines = body.splitlines()
    keep = []
    for ln in lines:
        if ln.startswith('#include '):
            continue
        keep.append(ln)
    body = '\n'.join(keep)
    cands.append({'addr': a, 'size': sz, 'n': len(ins), 'mem': mem, 'base_ok': base_ok, 'body': body})

# Prefer non-trivial functions, and ensure both memory and register-only functions.
cands.sort(key=lambda c: (-c['n'], c['addr']))
base_sel = [c for c in cands if c['base_ok']]
sel = list(base_sel)
others = [c for c in cands if not c['base_ok']]
others.sort(key=lambda c: (c['n'], c['addr']))
for c in others:
    if len(sel) >= 450:
        break
    sel.append(c)
used_others = len(sel) - len(base_sel)
rest = others[used_others:]
sel.sort(key=lambda c: c['addr'])
rest.sort(key=lambda c: c['addr'])
sel += rest
print('candidates', len(cands), 'selected', len(sel), 'nomem', sum(1 for c in sel if not c['mem']), 'withmem', sum(1 for c in sel if c['mem']), 'base_ok', sum(1 for c in sel if c['base_ok']))

out = os.path.join(HERE, 'build')
os.makedirs(out, exist_ok=True)
with open(os.path.join(out, 'func_cases.h'), 'w', encoding='ascii') as f:
    f.write('#ifndef FUNC_CASES_H\n#define FUNC_CASES_H\n#include "rr.h"\ntypedef void (*FuncFn)(Cpu *);\ntypedef struct { uint32_t addr, size; FuncFn fn; } FuncCase;\nextern const FuncCase g_func_cases[];\nextern const int g_func_ncases;\n#endif\n')
with open(os.path.join(out, 'func_cases.c'), 'w', encoding='ascii') as f:
    f.write('#include "rr.h"\n#include "func_cases.h"\n')
    for c in sel:
        f.write(c['body'])
        f.write('\n')
    f.write('const FuncCase g_func_cases[] = {\n')
    for c in sel:
        f.write('  { 0x%08xu, %du, fn_%08x },\n' % (c['addr'], c['size'], c['addr']))
    f.write('};\nconst int g_func_ncases = %d;\n' % len(sel))
image4m = bytearray(0x00400000)
for _name, _va, _sz, _sec in im.sections():
    _data = _sec.get_data()
    _off = _va - 0x00400000
    if 0 <= _off < len(image4m):
        _n = min(len(_data), len(image4m) - _off)
        image4m[_off:_off + _n] = _data[:_n]
with open(os.path.join(out, 'func_image.bin'), 'wb') as f:
    f.write(image4m)
with open(os.path.join(out, 'func_selected.csv'), 'w', encoding='ascii') as f:
    f.write('address,size,instructions,memory\n')
    for c in sel:
        f.write('0x%08x,%d,%d,%d\n' % (c['addr'], c['size'], c['n'], 1 if c['mem'] else 0))
