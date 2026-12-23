"""Generate compiled differential test cases for every translatable instruction form.

Reads instructions.csv, groups real encodings by census form, selects up to N distinct
encodings per form, runs the real emitter (x86c_paths.PathTranslator.insn) and emits one
C wrapper + TestCase metadata per encoding.
"""
import collections
import importlib.util
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
PORT = os.path.abspath(os.path.join(HERE, "..", "..", ".."))
SRC = os.path.join(PORT, "recomp", "src")
sys.path.insert(0, SRC)
sys.path.insert(0, HERE)

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import *
import peimg
if '--dev' in sys.argv:
    _spec = importlib.util.spec_from_file_location('x86c', os.path.join(PORT, 'recomp', 'dev', 'x86c.py'))
    _mod = importlib.util.module_from_spec(_spec)
    sys.modules['x86c'] = _mod
    _spec.loader.exec_module(_mod)
import x86c
import x86c_paths
import census

M_ALL = 0x0FD5
M_ARITH = 0x0FD5
M_LOGIC = 0x0FC5
M_CF_OF = 0x0F01
M_CF = 0x0701
M_ZF = 0x0740
M_DIV = 0
M_PCMP = 0x0FC1

K_MEM = 1 << 0
K_STRING = 1 << 1
K_STACK = 1 << 2
K_X87 = 1 << 3
K_XMM = 1 << 4
K_CTL = 1 << 6
K_DIV = 1 << 7
K_ALIGN16 = 1 << 8
K_LDMXCSR = 1 << 9
K_LOAD_F80 = 1 << 10
K_LOAD_ENV = 1 << 11
K_STORE_ENV = 1 << 12
K_LEAVE = 1 << 13
K_BSF = 1 << 14
K_CPUID = 1 << 15
K_XGETBV = 1 << 16
K_INDIR_REG = 1 << 17
K_INDIR_MEM = 1 << 18
K_RET = 1 << 19
K_CALL = 1 << 20

FM_STATIC, FM_SHIFT, FM_ROL, FM_RCL, FM_SHLD = 0, 1, 2, 3, 4

R32I = {X86_REG_EAX: 0, X86_REG_ECX: 1, X86_REG_EDX: 2, X86_REG_EBX: 3,
        X86_REG_ESP: 4, X86_REG_EBP: 5, X86_REG_ESI: 6, X86_REG_EDI: 7}
R16I = {X86_REG_AX: 0, X86_REG_CX: 1, X86_REG_DX: 2, X86_REG_BX: 3,
        X86_REG_SP: 4, X86_REG_BP: 5, X86_REG_SI: 6, X86_REG_DI: 7}
R8I = {X86_REG_AL: 0, X86_REG_CL: 1, X86_REG_DL: 2, X86_REG_BL: 3,
       X86_REG_AH: 0, X86_REG_CH: 1, X86_REG_DH: 2, X86_REG_BH: 3}

STRINGS = {
    'movsb': (0, 1), 'movsw': (0, 2), 'movsd': (0, 4),
    'stosb': (1, 1), 'stosw': (1, 2), 'stosd': (1, 4),
    'lodsb': (2, 1), 'lodsw': (2, 2), 'lodsd': (2, 4),
    'scasb': (3, 1), 'scasw': (3, 2), 'scasd': (3, 4),
    'cmpsb': (4, 1), 'cmpsw': (4, 2), 'cmpsd': (4, 4),
}


def base_mnemonic(mn):
    for p in ('lock ', 'rep ', 'repe ', 'repne '):
        while mn.startswith(p):
            mn = mn[len(p):]
    return mn


def gpr_idx(reg):
    if reg in R32I:
        return R32I[reg]
    if reg in R16I:
        return R16I[reg]
    if reg in R8I:
        return R8I[reg]
    return -1


def has_xmm(ins):
    return any(op.type == X86_OP_REG and op.reg in x86c.XMM for op in ins.operands)


def mem_of(op, ins):
    m = op.mem
    base = R32I.get(m.base, -1)
    index = R32I.get(m.index, -1)
    if m.base != X86_REG_INVALID and base < 0:
        base = -1
    if m.index != X86_REG_INVALID and index < 0:
        index = -1
    seg = 0
    sreg = x86c.SREG.get(m.segment)
    if sreg == 4:
        seg = 4
    elif sreg == 5:
        seg = 5
    disp = m.disp & 0xffffffff
    if disp >= 0x80000000:
        disp -= 0x100000000
    scale = m.scale if index >= 0 else 1
    return dict(base=base, index=index, scale=scale, seg=seg, size=op.size, disp=disp)


def classify(ins, addr, raw, form):
    o = ins.operands
    mn = base_mnemonic(ins.mnemonic)
    kind = 0
    fmode = FM_STATIC
    fmask = M_ALL
    width = 0
    shift_imm = -1
    mems = []
    string_fam = 0
    string_size = 0
    string_rep = 0
    div_reg, div_mem, div_signed = -1, 0, 0
    undef_reg = -1
    indir_reg = -1
    target_mem = 0
    bit_reg = -1
    fpsw_mask = 0
    is_xmm = has_xmm(ins)
    is_sse = is_xmm or mn in ('ldmxcsr', 'stmxcsr')
    is_string = (mn in STRINGS) and not is_sse
    is_x87 = (mn.startswith('f') and not is_sse and mn != 'fs') or mn in ('wait',)
    if mn.startswith('v'):
        return None
    if is_string:
        fam, sz = STRINGS[mn]
        kind |= K_STRING
        string_fam = fam
        string_size = sz
        string_rep = 1 if any(p in (0xF2, 0xF3) for p in ins.prefix) else 0
    else:
        for op in o:
            if op.type == X86_OP_MEM:
                mems.append(mem_of(op, ins))
        if mems:
            kind |= K_MEM
    if is_sse:
        kind |= K_XMM
        if mn == 'ldmxcsr':
            kind |= K_LDMXCSR
        if mn in ('movaps', 'movapd', 'movdqa') and mems:
            kind |= K_ALIGN16
        if mn in ('comisd', 'ucomisd'):
            fmask = M_ARITH
        if mn == 'pcmpistri':
            fmask = M_PCMP
    if is_x87:
        kind |= K_X87
        if mn == 'fld' and o and o[0].type == X86_OP_MEM and o[0].size == 10:
            kind |= K_LOAD_F80
        if mn == 'fldenv':
            kind |= K_LOAD_ENV
        if mn == 'fnstenv':
            kind |= K_STORE_ENV
        if mn in ('fld', 'fild', 'fld1', 'fldz', 'fldpi', 'fldlg2'):
            fpsw_mask = 0x3AFF
        elif mn in ('fst', 'fstp', 'fistp', 'fadd', 'fmul', 'fsub', 'fsubr', 'fdiv', 'fdivr', 'fdivrp', 'frndint', 'fyl2x'):
            fpsw_mask = 0x38FF
        else:
            fpsw_mask = 0xFFFF
    if mn in ('shl', 'shr', 'sar', 'rol', 'ror', 'rcl', 'rcr'):
        d, s = o[0], o[1]
        width = d.size * 8
        fmode = {'shl': FM_SHIFT, 'shr': FM_SHIFT, 'sar': FM_SHIFT, 'rol': FM_ROL,
                 'ror': FM_ROL, 'rcl': FM_RCL, 'rcr': FM_RCL}[mn]
        if s.type == X86_OP_IMM:
            shift_imm = s.imm & 0xff
    if mn in ('shld', 'shrd'):
        d, s, cc = o[0], o[1], o[2]
        width = d.size * 8
        fmode = FM_SHLD
        if cc.type == X86_OP_IMM:
            shift_imm = cc.imm & 0xff
    if mn in ('mul', 'imul'):
        fmask = M_CF_OF
    if mn in ('div', 'idiv'):
        fmask = M_DIV
        kind |= K_DIV
        div_signed = 1 if mn == 'idiv' else 0
        src = o[0]
        if src.type == X86_OP_REG:
            div_reg = gpr_idx(src.reg)
        elif src.type == X86_OP_MEM:
            div_mem = 1
    if mn in ('and', 'or', 'xor', 'test'):
        fmask = M_LOGIC
    if mn in ('bt', 'bts', 'btr', 'btc'):
        fmask = M_CF
        if o and o[0].type == X86_OP_MEM and o[1].type == X86_OP_REG:
            bit_reg = gpr_idx(o[1].reg)
    if mn in ('bsf', 'bsr'):
        fmask = M_ZF
        kind |= K_BSF
        if o[0].type == X86_OP_REG:
            undef_reg = gpr_idx(o[0].reg)
    if mn == 'cpuid':
        kind |= K_CPUID
    if mn == 'xgetbv':
        kind |= K_XGETBV
    if mn == 'leave':
        kind |= K_LEAVE
    # stack / control flow
    if ins.group(X86_GRP_CALL):
        kind |= K_CALL | K_STACK | K_CTL
        src = o[0]
        if src.type == X86_OP_REG:
            kind |= K_INDIR_REG
            indir_reg = gpr_idx(src.reg)
        elif src.type == X86_OP_MEM:
            kind |= K_INDIR_MEM
            target_mem = 0
    elif mnemonic_is_return(mn):
        kind |= K_STACK | K_RET | K_CTL
    elif mn == 'jmp':
        kind |= K_CTL
        src = o[0]
        if src.type == X86_OP_REG:
            kind |= K_INDIR_REG
            indir_reg = gpr_idx(src.reg)
        elif src.type == X86_OP_MEM:
            kind |= K_INDIR_MEM
            target_mem = 0
    elif ins.group(X86_GRP_JUMP):
        kind |= K_CTL
    elif mn in ('push', 'pop', 'pusha', 'popa', 'pushf', 'pushfd', 'popf', 'popfd'):
        kind |= K_STACK
    if mn == 'pushfd' or mn == 'pushf':
        kind |= K_STACK
    if mn in ('int', 'int3', 'ud2', 'hlt') or mn.startswith('iret'):
        return None
    if kind & K_NONEXEC_MASK:
        return None
    return dict(kind=kind, fmode=fmode, fmask=fmask, width=width, shift_imm=shift_imm,
                mems=mems[:2], mem_count=len(mems[:2]), string_fam=string_fam,
                string_size=string_size, string_rep=string_rep, div_reg=div_reg,
                div_mem=div_mem, div_signed=div_signed, undef_reg=undef_reg,
                indir_reg=indir_reg, target_mem=target_mem, bit_reg=bit_reg, fpsw_mask=fpsw_mask)


K_NONEXEC_MASK = 0


def mnemonic_is_return(mn):
    return mn in ('ret', 'retf', 'retn')


def c_str(s):
    return '"' + s.replace('\\', '\\\\').replace('"', '\\"') + '"'


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('--filter', default=None, help='regex on form name')
    ap.add_argument('--max-encodings', type=int, default=20)
    ap.add_argument('--out', default=os.path.join(HERE, 'build', 'cases.c'))
    ap.add_argument('--meta', default=os.path.join(HERE, 'build', 'cases.json'))
    ap.add_argument('--dev', action='store_true', help='use port/recomp/dev/x86c.py')
    args = ap.parse_args()

    im = peimg.Image()
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    decoded = census.decode_rows(md, im)
    groups = collections.defaultdict(list)
    seen_enc = collections.defaultdict(set)
    for a, (ins, raw) in sorted(decoded.items()):
        f = census.form_of(md, ins)
        if args.filter and not re.search(args.filter, f):
            continue
        key = raw.hex()
        if key in seen_enc[f]:
            continue
        seen_enc[f].add(key)
        groups[f].append((a, raw, ins))

    class AllInsns:
        def __contains__(self, x):
            return True
    ctx = {'cls': bytearray(), 'roots': set(), 'jtables': {}}
    tr = x86c_paths.PathTranslator(im, ctx, AllInsns(), trap_unsupported=False)

    funcs = []
    initializers = []
    meta = []
    skipped_forms = []
    cidx = 0
    for form in sorted(groups):
        allenc = groups[form]
        if len(allenc) > args.max_encodings:
            n = len(allenc)
            idxs = sorted(set((i * (n - 1)) // (args.max_encodings - 1) for i in range(args.max_encodings)))
            chosen = [allenc[i] for i in idxs]
        else:
            chosen = allenc
        emitted_any = 0
        last_err = None
        for (addr, raw, ins) in chosen:
            # Branches become gotos to local labels, which the case turns into "return <target>".
            tr.cur_local = {(addr + len(raw)) & 0xffffffff}
            if ins.mnemonic.startswith('j') and ins.operands and ins.operands[0].type == 2:
                tr.cur_local.add(ins.operands[0].imm & 0xffffffff)
            try:
                lines = tr.insn(ins, addr, False)
            except x86c.Unsupported as ex:
                last_err = '%s: %s' % (type(ex).__name__, ex)
                continue
            except Exception as ex:
                last_err = 'EMITTER-ERROR %s: %s' % (type(ex).__name__, ex)
                print('EMITTER-ERROR', form, hex(addr), last_err, file=sys.stderr)
                continue
            meta_info = classify(ins, addr, raw, form)
            if meta_info is None:
                last_err = 'classify skipped'
                continue
            test_addr = addr
            test_raw = raw
            if getattr(ins, '_wait_prefix', False) and raw and raw[0] == 0x9b:
                test_addr = (addr + 1) & 0xffffffff
                test_raw = raw[1:]
            nxt = (test_addr + len(test_raw)) & 0xffffffff
            fixed = []
            for l in lines:
                l = l.replace('c->eip = t; return;', 'c->eip = t; return t;')
                l = l.replace('return;', 'return g_reached ? g_reached : 0x%08xu;' % nxt)
                fixed.append(l)
            alltext = '\n'.join(fixed)
            labels = sorted(set(re.findall(r'\bL_([0-9a-fA-F]{8})\b', alltext)))
            fn_name = 'tc_%d' % cidx
            fn = ['static uint32_t %s(Cpu *c) {' % fn_name, '  g_reached = 0; (void)c;']
            fn.extend(fixed)
            fn.append('  return g_reached ? g_reached : 0x%08xu;' % nxt)
            for lab in labels:
                fn.append('L_%s: return 0x%su;' % (lab, lab))
            fn.append('}')
            funcs.append('\n'.join(fn))
            arr_name = 'bytes_%d' % cidx
            funcs.append('static const uint8_t %s[%d] = { %s };' %
                         (arr_name, len(test_raw), ', '.join('0x%02x' % b for b in test_raw)))
            mi = meta_info
            def mem_init(m):
                return '{ %d, %d, %d, %d, %d, %d }' % (
                    m['base'], m['index'], m['scale'], m['seg'], m['size'], m['disp'])
            mems = mi['mems']
            while len(mems) < 2:
                mems.append(dict(base=-1, index=-1, scale=1, seg=0, size=0, disp=0))
            init = ('{ 0x%08xu, 0x%08xu, %s, %d, %d, %d, %d, %d, %d, %d, 0x%xu, %d, %d, '
                    '{ %s, %s }, %d, %d, %d, %d, %d, %d, %d, 0x%xu, %s, %s }') % (
                test_addr, nxt, arr_name, len(test_raw), mi['kind'], mi['string_size'], mi['string_fam'],
                mi['string_rep'], mi['fmode'], mi['width'], mi['fmask'], mi['shift_imm'],
                mi['mem_count'], mem_init(mems[0]), mem_init(mems[1]),
                mi['div_reg'], mi['div_mem'], mi['div_signed'], mi['undef_reg'],
                mi['indir_reg'], mi['target_mem'], mi['bit_reg'], mi['fpsw_mask'], fn_name, c_str(form))
            initializers.append(init)
            meta.append(dict(index=cidx, form=form, addr='0x%08x' % test_addr, bytes=test_raw.hex(),
                             nxt='0x%08x' % nxt, **{k: v for k, v in mi.items() if k != 'mems'}))
            cidx += 1
            emitted_any += 1
        if not emitted_any:
            skipped_forms.append(dict(form=form, reason=last_err or 'untested'))

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    with open(args.out, 'w', encoding='utf-8') as fp:
        fp.write('/* generated by gen_cases.py: do not edit */\n')
        fp.write('#include "rr.h"\n#include "harness.h"\n#include <stddef.h>\n')
        fp.write('extern uint32_t g_reached;\n\n')
        fp.write('\n'.join(funcs))
        fp.write('\n\nconst TestCase g_cases[] = {\n')
        for i, init in enumerate(initializers):
            fp.write('  /* %d */ %s,\n' % (i, init))
        fp.write('};\nconst size_t g_ncases = sizeof g_cases / sizeof g_cases[0];\n')
    with open(args.meta, 'w', encoding='utf-8') as fp:
        json.dump(dict(cases=meta, skipped_forms=skipped_forms), fp, indent=1)
    print('generated %d cases from %d forms; skipped forms %d' %
          (cidx, len({m['form'] for m in meta}) if meta else 0, len(skipped_forms)))
    if skipped_forms:
        print('skipped sample:', skipped_forms[:20])


if __name__ == '__main__':
    main()
