"""x86-32 (i386, no x87/SSE) -> C11 translator for RoadRash95.exe.

One C function per guest function (discovered root): real x86 branches become C gotos to
labels inside the function; direct guest calls are emitted as calls to `fn_<addr>(c)`;
only indirect calls/jumps and tail-jumps go through dispatch(). Jump tables become switches
on the guest index plus bounds check (out of range -> rr_abort). Every other decoded
instruction is emitted only if implemented; an unsupported form is a hard error unless
trap mode is explicitly enabled (rr_trap, which logs and aborts; never a no-op).

Calling convention: void fn_XXXXXXXX(Cpu *c). Registers/flags live in Cpu. All guest memory
accesses use rd/wr helpers from runtime/mem.h (memcpy through g_mem + (uint32_t)addr).
"""
import os, re, sys, time, collections, csv
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import peimg, discover
from capstone import *
from capstone.x86 import *

R32 = {X86_REG_EAX:0,X86_REG_ECX:1,X86_REG_EDX:2,X86_REG_EBX:3,X86_REG_ESP:4,X86_REG_EBP:5,X86_REG_ESI:6,X86_REG_EDI:7}
R16 = {X86_REG_AX:0,X86_REG_CX:1,X86_REG_DX:2,X86_REG_BX:3,X86_REG_SP:4,X86_REG_BP:5,X86_REG_SI:6,X86_REG_DI:7}
R8  = {X86_REG_AL:0,X86_REG_CL:1,X86_REG_DL:2,X86_REG_BL:3,X86_REG_AH:4,X86_REG_CH:5,X86_REG_DH:6,X86_REG_BH:7}
SREG = {X86_REG_ES:0,X86_REG_CS:1,X86_REG_SS:2,X86_REG_DS:3,X86_REG_FS:4,X86_REG_GS:5}
SEG = {0:X86_REG_ES, 1:X86_REG_CS, 2:X86_REG_SS, 3:X86_REG_DS, 4:X86_REG_FS, 5:X86_REG_GS}
XMM = {X86_REG_XMM0:0, X86_REG_XMM1:1, X86_REG_XMM2:2, X86_REG_XMM3:3, X86_REG_XMM4:4, X86_REG_XMM5:5, X86_REG_XMM6:6, X86_REG_XMM7:7}
STREG = {X86_REG_ST0:0, X86_REG_ST1:1, X86_REG_ST2:2, X86_REG_ST3:3, X86_REG_ST4:4, X86_REG_ST5:5, X86_REG_ST6:6, X86_REG_ST7:7}
SETCC = {'seto':0,'setno':1,'setb':2,'setnae':2,'setc':2,'setae':3,'setnb':3,'setnc':3,
         'sete':4,'setz':4,'setne':5,'setnz':5,'setbe':6,'setna':6,'seta':7,'setnbe':7,
         'sets':8,'setns':9,'setp':10,'setpe':10,'setnp':11,'setpo':11,'setl':12,'setnge':12,
         'setge':13,'setnl':13,'setle':14,'setng':14,'setg':15,'setnle':15}
CMOVCC = {'cmovo':0,'cmovno':1,'cmovb':2,'cmovnae':2,'cmovc':2,'cmovae':3,'cmovnb':3,'cmovnc':3,
          'cmove':4,'cmovz':4,'cmovne':5,'cmovnz':5,'cmovbe':6,'cmovna':6,'cmova':7,'cmovnbe':7,
          'cmovs':8,'cmovns':9,'cmovp':10,'cmovpe':10,'cmovnp':11,'cmovpo':11,'cmovl':12,'cmovnge':12,
          'cmovge':13,'cmovnl':13,'cmovle':14,'cmovng':14,'cmovg':15,'cmovnle':15}
CMPPRED = {'eq':0, 'lt':1, 'le':2, 'unord':3, 'neq':4, 'nlt':5, 'nle':6, 'ord':7}
# public name: plain C identifier; dotted ABI variants in symbol names are not portable,
# so fn names are fixed fn_<8 hex address>.
def fnname(a): return 'fn_%08x' % a
class Unsupported(Exception): pass

class Translator:
    def __init__(self, im, ctx, trap_unsupported=False, trap_set=None, verbose=False):
        self.im = im; self.ctx = ctx; self.insns = ctx['insns']; self.cls = ctx['cls']
        self.trap_unsupported = trap_unsupported
        self.trap_set = trap_set if trap_set is not None else set()
        self.verbose = verbose
        self.used = collections.Counter()       # executed instruction bytes
        self.traps = collections.Counter()      # addr -> text (unsupported or force-trap)
        self.errors = []
        self.nfuncs = 0
        self.call_targets = set()
        self.functions = {}                     # root -> dict(start, labels[], lines)
        self._decode_all()

    def _decode_all(self):
        # decoded map comes from discovery output ctx['insns'] (all reachable instructions)
        self.starts = sorted(a for a in self.ctx['owners'] if a in self.insns)
        # Owner kinds that are genuine entry points: entry, functions.csv, calls, reloc ptr, jt targets
        # Only dispatch/branch targets are function starts when they are a direct call target or a
        # relocated pointer/csv/entry/jt dispatch target. Branch labels inside code are not roots.
        self.roots = set()
        owners = self.ctx['owners']
        for a, o in owners.items():
            if a not in self.insns: continue
            kind = o[0]
            if kind in ('entry','ref','call','ptr','jt_target','cfgtable','tls_cb','cf_check'):
                self.roots.add(a)
        # any address that is only reached through data (not decoded edge, not sequential flow)
        # falls under one of the above kinds (reloc ptrs, jump tables) by discovery design.
        self.roots_sorted = sorted(self.roots)
        self.root_set = self.roots

    # ---- naming / operands ----
    def pfx(self, i):
        seg = None; rep = 0
        for p in i.prefix:
            if p in (0x26,0x2E,0x36,0x3E,0x64,0x65): seg = {0x26:0,0x2E:1,0x36:2,0x3E:3,0x64:4,0x65:5}[p]
            elif p == 0xF3: rep = 1
            elif p == 0xF2: rep = 2
            elif p == 0x66: pass
            elif p == 0x67: pass
            elif p == 0xF0: pass
        return seg, rep
    def rdreg(self, r, sz):
        if r in R32: return '(uint32_t)c->gpr[%d]' % R32[r]
        if r in R16: return '(uint32_t)(c->gpr[%d] & 0xffffu)' % R16[r]
        if r in R8:
            n = R8[r]
            return '((uint32_t)((c->gpr[%d] >> 8) & 0xffu))' % (n-4) if n >= 4 else '((uint32_t)(c->gpr[%d] & 0xffu))' % n
        if r in SREG: return '(uint32_t)(c->extra[%d] & 0xffffu)' % SREG[r]
        raise Unsupported('reg ' + str(r))
    def wrreg(self, r, v, sz):
        if r in R32: return 'c->gpr[%d] = (uint32_t)(%s);' % (R32[r], v)
        if r in R16: i = R16[r]; return 'c->gpr[%d] = (c->gpr[%d] & 0xffff0000u) | ((uint32_t)(%s) & 0xffffu);' % (i,i,v)
        if r in R8:
            n = R8[r]
            if n < 4: return 'c->gpr[%d] = (c->gpr[%d] & 0xffffff00u) | ((uint32_t)(%s) & 0xffu);' % (n,n,v)
            i = n-4; return 'c->gpr[%d] = (c->gpr[%d] & 0xffff00ffu) | (((uint32_t)(%s) & 0xffu) << 8);' % (i,i,v)
        if r in SREG: return 'c->extra[%d] = (uint32_t)(%s);' % (SREG[r], v)
        raise Unsupported('wrreg')

    def ea32(self, i, op, segov, ad16):
        """Returns uint32_t guest linear address expression (wrap at 32 bits). Uses 64-bit
        intermediate arithmetic so host overflow is impossible before truncation."""
        m = op.mem; parts = []; base = None; seg = m.segment
        s = SREG.get(seg)
        if s == 4: base = '(uint64_t)c->fs_base'
        elif s == 5: base = '(uint64_t)c->extra[5]'
        elif seg == X86_REG_INVALID and segov is not None:
            if segov == 4: base = '(uint64_t)c->fs_base'
            elif segov == 5: base = '(uint64_t)c->extra[5]'
        elif s is not None and s < 4: pass
        if ad16:
            # 16-bit addressing: BX/BP/SI/DI combos; capstone exposes base/index as 32-bit regs
            b = 0
            def lo16(r):
                if r == X86_REG_BX: return 'c->gpr[3]'
                if r == X86_REG_BP: return 'c->gpr[5]'
                if r == X86_REG_SI: return 'c->gpr[6]'
                if r == X86_REG_DI: return 'c->gpr[7]'
                return None
            if m.base != X86_REG_INVALID:
                if m.base == X86_REG_BX or m.base == X86_REG_EBX: parts.append('(uint64_t)(c->gpr[3] & 0xffffu)')
                elif m.base in (X86_REG_BP, X86_REG_EBP): parts.append('(uint64_t)(c->gpr[5] & 0xffffu)')
                elif m.base in (X86_REG_SI, X86_REG_ESI): parts.append('(uint64_t)(c->gpr[6] & 0xffffu)')
                elif m.base in (X86_REG_DI, X86_REG_EDI): parts.append('(uint64_t)(c->gpr[7] & 0xffffu)')
                else: raise Unsupported('addr16 base ' + str(m.base))
            if m.index != X86_REG_INVALID: raise Unsupported('addr16 index')
            parts.append('(uint64_t)%du' % (m.disp & 0xffff))
            e = ' + '.join(parts)
            if base: e = '(' + e + ' + ' + base + ')'
            return '(uint32_t)(' + e + ')'
        parts.append('(uint64_t)(uint32_t)%du' % (m.disp & 0xffffffff))
        if m.base != X86_REG_INVALID:
            if m.base not in R32: raise Unsupported('ea base ' + str(m.base))
            parts.append('(uint64_t)c->gpr[%d]' % R32[m.base])
        if m.index != X86_REG_INVALID:
            if m.index not in R32: raise Unsupported('ea index')
            parts.append('(uint64_t)c->gpr[%d] * %du' % (R32[m.index], m.scale))
        if base: parts.append(base)
        return '(uint32_t)(' + ' + '.join(parts) + ')'

    def memrd(self, i, op, segov, ad16): return 'rd%d(%s)' % (op.size*8, self.ea32(i, op, segov, ad16))
    def memwr(self, i, op, segov, ad16, val): return 'wr%d(%s, (uint%d_t)(%s));' % (op.size*8, self.ea32(i, op, segov, ad16), op.size*8, val)

    def operand_read(self, i, op, segov, ad16):
        if op.type == X86_OP_MEM: return self.memrd(i, op, segov, ad16)
        if op.type == X86_OP_REG: return self.rdreg(op.reg, op.size)
        if op.type == X86_OP_IMM: return '(uint32_t)%du' % (op.imm & 0xffffffff)
        raise Unsupported('operand type')
    def operand_write(self, i, op, segov, ad16, val):
        if op.type == X86_OP_MEM: return self.memwr(i, op, segov, ad16, val)
        if op.type == X86_OP_REG: return self.wrreg(op.reg, val, op.size)
        raise Unsupported('write operand type')

    def accept(self, i, a):
        """Mark executed bytes and record in census."""
        n = i.size
        for x in range(a, a + n):
            idx = x - self.im.tv
            if idx < 0 or idx >= len(self.cls): continue
            self.cls[idx] = ord('c')

    def trap(self, a, i, why=''):
        txt = (i.mnemonic + ' ' + i.op_str).strip().replace('\\', '\\\\').replace('"', '\\"')
        self.traps[a] += 1
        return '  { rr_trap(c, 0x%08xu, "%s"); }' % (a, txt)

    def sse_lines(self, i, a, segov, ad16):
        o = i.operands; mn = i.mnemonic; oid = i.id
        has_xmm = any(op.type == X86_OP_REG and op.reg in XMM for op in o)
        special = mn in ('ldmxcsr', 'stmxcsr', 'cvttsd2si', 'cvttss2si')
        if mn.startswith('v') and (has_xmm or mn == 'vzeroupper' or any(op.type == X86_OP_REG and str(op.reg) for op in o) or not o):
            raise Unsupported('AVX ' + mn + ' ' + i.op_str)
        if not has_xmm and not special:
            return None
        def imm(op):
            return '(uint32_t)%du' % (op.imm & 0xffffffff)
        def xr(op):
            if op.type != X86_OP_REG or op.reg not in XMM:
                raise Unsupported('expected xmm')
            return XMM[op.reg]
        def ea(op):
            if op.type != X86_OP_MEM:
                raise Unsupported('expected mem')
            return self.ea32(i, op, segov, ad16)
        def mem_tmp_block(op, body):
            e = ea(op)
            pre = 'uint32_t t[4]; t[0] = rd32(%s); t[1] = rd32((%s) + 4u); t[2] = rd32((%s) + 8u); t[3] = rd32((%s) + 12u); ' % (e, e, e, e)
            return ['  { ' + pre + body + ' }']
        def call(func, dst, src, extra=''):
            if src.type == X86_OP_REG and src.reg in XMM:
                return ['  %s(c, %d, c->xmm[%d]%s);' % (func, dst, XMM[src.reg], extra)]
            if src.type == X86_OP_MEM:
                return mem_tmp_block(src, '%s(c, %d, t%s);' % (func, dst, extra))
            raise Unsupported('sse src')
        def src_expr_call(func, src, extra=''):
            if src.type == X86_OP_REG and src.reg in XMM:
                return '%s(c, c->xmm[%d]%s)' % (func, XMM[src.reg], extra)
            if src.type == X86_OP_MEM:
                e = ea(src)
                pre = 'uint32_t t[4]; t[0] = rd32(%s); t[1] = rd32((%s) + 4u); t[2] = rd32((%s) + 8u); t[3] = rd32((%s) + 12u); ' % (e, e, e, e)
                return pre + 'uint32_t rr_tmp = ' + func + '(c, t' + extra + '); '
            raise Unsupported('sse src expr')
        # moves
        if mn in ('movups', 'movaps', 'movapd', 'movdqa', 'movdqu'):
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in XMM:
                if s.type == X86_OP_REG and s.reg in XMM:
                    return ['  rr_sse_mov128(c, %d, c->xmm[%d]);' % (xr(d), xr(s))]
                return ['  rr_sse_load128(c, %d, %s);' % (xr(d), ea(s))]
            return ['  rr_sse_store128(c, %d, %s);' % (xr(s), ea(d))]
        if mn in ('movss', 'movsd'):
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in XMM:
                if s.type == X86_OP_REG and s.reg in XMM:
                    return ['  rr_sse_%s_reg(c, %d, %d);' % (mn, xr(d), xr(s))]
                if mn == 'movss':
                    return ['  rr_sse_load32_clear(c, %d, %s);' % (xr(d), ea(s))]
                return ['  rr_sse_load64_clear(c, %d, %s);' % (xr(d), ea(s))]
            if mn == 'movss':
                return ['  rr_sse_store32(c, %d, %s);' % (xr(s), ea(d))]
            return ['  rr_sse_store64(c, %d, %s);' % (xr(s), ea(d))]
        if mn == 'movq':
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in XMM:
                if s.type == X86_OP_REG and s.reg in XMM:
                    return ['  rr_sse_movq_reg(c, %d, %d);' % (xr(d), xr(s))]
                return ['  rr_sse_load64_clear(c, %d, %s);' % (xr(d), ea(s))]
            return ['  rr_sse_store64(c, %d, %s);' % (xr(s), ea(d))]
        if mn == 'movlpd':
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in XMM:
                return ['  rr_sse_load64_preserve(c, %d, %s);' % (xr(d), ea(s))]
            return ['  rr_sse_store64(c, %d, %s);' % (xr(s), ea(d))]
        if mn == 'movd':
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in XMM:
                return ['  rr_sse_movd_load(c, %d, %s);' % (xr(d), self.operand_read(i, s, segov, ad16))]
            return ['  ' + self.operand_write(i, d, segov, ad16, 'rr_sse_movd_val(c, %d)' % xr(s))]
        if mn == 'movlhps':
            return ['  rr_sse_movlhps(c, %d, %d);' % (xr(o[0]), xr(o[1]))]
        if mn == 'ldmxcsr':
            return ['  c->mxcsr = rd32(%s);' % ea(o[0])]
        if mn == 'stmxcsr':
            return ['  wr32(%s, c->mxcsr);' % ea(o[0])]
        # logic
        logic = {'andps': 'rr_sse_and', 'andpd': 'rr_sse_and', 'orps': 'rr_sse_or', 'orpd': 'rr_sse_or',
                 'xorps': 'rr_sse_xor', 'xorpd': 'rr_sse_xor', 'pxor': 'rr_sse_pxor', 'por': 'rr_sse_por',
                 'pand': 'rr_sse_pand'}
        if mn in logic:
            return call(logic[mn], xr(o[0]), o[1])
        # packed arithmetic / shuffle / sse4
        pmap = {'pcmpeqb': 'rr_sse_pcmpeqb', 'pcmpeqw': 'rr_sse_pcmpeqw', 'paddd': 'rr_sse_paddd',
                'psubd': 'rr_sse_psubd', 'packuswb': 'rr_sse_packuswb', 'unpcklpd': 'rr_sse_unpcklpd',
                'unpckhpd': 'rr_sse_unpckhpd'}
        if mn in pmap:
            return call(pmap[mn], xr(o[0]), o[1])
        if mn == 'psllq' or mn == 'psrlq':
            fn = 'rr_sse_' + mn
            d = xr(o[0])
            if o[1].type == X86_OP_IMM:
                return ['  %s(c, %d, c->xmm[%d], %s, 1);' % (fn, d, d, imm(o[1]))]
            return call(fn, d, o[1], ', 0u, 0')
        if mn == 'psrldq':
            return ['  rr_sse_psrldq(c, %d, %s);' % (xr(o[0]), imm(o[1]))]
        if mn in ('palignr', 'pshufd', 'pshuflw'):
            fn = {'palignr': 'rr_sse_palignr', 'pshufd': 'rr_sse_pshufd', 'pshuflw': 'rr_sse_pshuflw'}[mn]
            return call(fn, xr(o[0]), o[1], ', ' + imm(o[2]))
        if mn == 'pextrw':
            return ['  ' + self.operand_write(i, o[0], segov, ad16, 'rr_sse_pextrw(c, %d, %s)' % (xr(o[1]), imm(o[2])))]
        if mn == 'pmovmskb':
            return ['  ' + self.operand_write(i, o[0], segov, ad16, 'rr_sse_pmovmskb(c, %d)' % xr(o[1]))]
        # floating arithmetic and compares
        fmap = {'addpd': 'rr_sse_addpd', 'subpd': 'rr_sse_subpd', 'mulpd': 'rr_sse_mulpd', 'divpd': 'rr_sse_divpd',
                'addsd': 'rr_sse_addsd', 'subsd': 'rr_sse_subsd', 'mulsd': 'rr_sse_mulsd', 'divsd': 'rr_sse_divsd',
                'addps': 'rr_sse_addps', 'subps': 'rr_sse_subps', 'mulps': 'rr_sse_mulps', 'divps': 'rr_sse_divps',
                'addss': 'rr_sse_addss', 'subss': 'rr_sse_subss', 'mulss': 'rr_sse_mulss', 'divss': 'rr_sse_divss'}
        if mn in fmap:
            return call(fmap[mn], xr(o[0]), o[1])
        if mn in ('comisd', 'ucomisd'):
            return call('rr_sse_comisd', xr(o[0]), o[1], ', ' + ('1' if mn == 'ucomisd' else '0'))
        if mn.startswith('cmp') and has_xmm:
            pred = None
            typ = None
            if len(o) >= 3 and o[2].type == X86_OP_IMM:
                pred = o[2].imm & 7
                typ = mn[-2:]
            else:
                for suf in ('sd', 'pd', 'ss', 'ps'):
                    if mn.endswith(suf) and mn[3:-2] in CMPPRED:
                        pred = CMPPRED[mn[3:-2]]; typ = suf; break
            if pred is not None:
                if typ == 'pd':
                    return call('rr_sse_cmppd', xr(o[0]), o[1], ', %d' % pred)
                if typ == 'sd':
                    return call('rr_sse_cmpsd', xr(o[0]), o[1], ', %d' % pred)
                raise Unsupported('SSE cmp ' + mn)
        if mn in ('cvtdq2pd', 'cvtdq2ps', 'cvtpd2ps', 'cvtps2pd'):
            fn = {'cvtdq2pd': 'rr_sse_cvtdq2pd', 'cvtdq2ps': 'rr_sse_cvtdq2ps',
                  'cvtpd2ps': 'rr_sse_cvtpd2ps', 'cvtps2pd': 'rr_sse_cvtps2pd'}[mn]
            return call(fn, xr(o[0]), o[1])
        if mn in ('cvtsi2sd', 'cvtsi2ss'):
            fn = 'rr_sse_' + mn
            return ['  %s(c, %d, %s);' % (fn, xr(o[0]), self.operand_read(i, o[1], segov, ad16))]
        if mn in ('cvttsd2si', 'cvttss2si'):
            fn = 'rr_sse_' + mn
            d = o[0]
            expr = src_expr_call(fn, o[1])
            if o[1].type == X86_OP_MEM:
                return ['  { ' + expr + self.operand_write(i, d, segov, ad16, 'rr_tmp') + ' }']
            return ['  ' + self.operand_write(i, d, segov, ad16, expr)]
        if mn == 'roundsd':
            return call('rr_sse_roundsd', xr(o[0]), o[1], ', ' + imm(o[2]))
        if mn == 'pcmpistri':
            raise Unsupported('PCMPISTRI (SSE4.2 not advertised by CPUID ECX=0)')
        raise Unsupported('SSE ' + mn + ' ' + i.op_str)

    def x87_lines(self, i, a, segov, ad16):
        o = i.operands; mn = i.mnemonic
        if mn in ('wait',):
            return []
        if not mn.startswith('f'):
            return None
        def ea(op):
            if op.type != X86_OP_MEM:
                raise Unsupported('x87 expected mem')
            return self.ea32(i, op, segov, ad16)
        def sti(op):
            if op.type != X86_OP_REG or op.reg not in STREG:
                raise Unsupported('x87 expected st')
            return STREG[op.reg]
        if mn == 'fld':
            if o[0].type == X86_OP_MEM:
                if o[0].size == 4: return ['  rr_fld_m32(c, %s);' % ea(o[0])]
                if o[0].size == 8: return ['  rr_fld_m64(c, %s);' % ea(o[0])]
                if o[0].size == 10: return ['  rr_fld_m80(c, %s);' % ea(o[0])]
                raise Unsupported('fld mem size')
            return ['  rr_fld_st(c, %d);' % sti(o[0])]
        if mn in ('fld1', 'fldz', 'fldpi', 'fldlg2'):
            return ['  rr_%s(c);' % mn]
        if mn == 'fild':
            if o[0].size == 4: return ['  rr_fild_m32(c, %s);' % ea(o[0])]
            if o[0].size == 8: return ['  rr_fild_m64(c, %s);' % ea(o[0])]
            raise Unsupported('fild size')
        if mn in ('fst', 'fstp'):
            pop = 1 if mn == 'fstp' else 0
            if o[0].type == X86_OP_MEM:
                if o[0].size == 4: return ['  rr_fst_m32(c, %s, %d);' % (ea(o[0]), pop)]
                if o[0].size == 8: return ['  rr_fst_m64(c, %s, %d);' % (ea(o[0]), pop)]
                if o[0].size == 10: return ['  rr_fst_m80(c, %s, %d);' % (ea(o[0]), pop)]
                raise Unsupported('fst mem size')
            return ['  rr_fst_st(c, %d, %d);' % (sti(o[0]), pop)]
        if mn == 'fistp':
            if o[0].size == 4: return ['  rr_fistp_m32(c, %s);' % ea(o[0])]
            if o[0].size == 8: return ['  rr_fistp_m64(c, %s);' % ea(o[0])]
            raise Unsupported('fistp size')
        if mn == 'fxch':
            idx = sti(o[-1]) if o else 1
            return ['  rr_fxch(c, %d);' % idx]
        if mn in ('fadd', 'fmul', 'fsub', 'fsubr', 'fdiv', 'fdivr'):
            fn = 'rr_' + mn + '_'
            if o[0].type == X86_OP_MEM:
                if o[0].size == 4 and mn in ('fadd', 'fmul', 'fsub', 'fsubr', 'fdiv', 'fdivr'):
                    raise Unsupported(mn + ' m32')
                if o[0].size == 8:
                    return ['  %sm64(c, %s);' % (fn, ea(o[0]))]
                raise Unsupported(mn + ' mem size')
            if mn in ('fadd', 'fmul', 'fsub', 'fsubr', 'fdiv', 'fdivr'):
                return ['  %sst(c, %d);' % (fn, sti(o[-1]))]
            raise Unsupported(mn)
        if mn == 'fdivrp':
            return ['  rr_fdivrp_st(c, %d);' % (sti(o[-1]) if o else 1)]
        if mn == 'frndint': return ['  rr_frndint(c);']
        if mn == 'fyl2x': return ['  rr_fyl2x(c);']
        if mn == 'fldcw': return ['  rr_fldcw(c, %s);' % ea(o[0])]
        if mn == 'fnstcw': return ['  wr16(%s, rr_fnstcw_val(c));' % ea(o[0])]
        if mn == 'fnstsw':
            if o[0].type == X86_OP_MEM:
                return ['  wr16(%s, rr_fnstsw_val(c));' % ea(o[0])]
            return ['  ' + self.wrreg(o[0].reg, '(uint32_t)rr_fnstsw_val(c)', o[0].size)]
        if mn == 'fnclex': return ['  rr_fnclex(c);']
        if mn == 'fldenv': return ['  rr_fldenv(c, %s);' % ea(o[0])]
        if mn == 'fnstenv': return ['  rr_fnstenv(c, %s);' % ea(o[0])]
        raise Unsupported('x87 ' + mn + ' ' + i.op_str)

    # ---- main instruction translation ----
    def insn(self, i, a, ad16):
        """Return list of C lines for instruction at a (no label). Raise Unsupported."""
        if a in self.trap_set:
            return [self.trap(a, i)]
        segov, rep = self.pfx(i)
        mn = i.mnemonic
        lock = False
        if mn.startswith('lock '): mn = mn[5:]; lock = True
        if mn.startswith('rep ') or mn.startswith('repe ') or mn.startswith('repne '):
            mn = mn.split(' ', 1)[1]
        o = i.operands; id = i.id
        def imm(x): return '(uint32_t)%du' % (x.imm & 0xffffffff)
        def sz(op): return op.size
        def writed(op, val): return self.operand_write(i, op, segov, ad16, val)
        def read(op): return self.operand_read(i, op, segov, ad16)
        nxt = a + i.size
        # Forced/relevant trap prefixes: unsupported vector/x87 handled by fallthrough
        if id == X86_INS_NOP or id == X86_INS_FNOP or id == X86_INS_PAUSE:
            # multi-byte nop with memory operand is just a nop
            if i.prefix or len(i.operands) == 0: return []
            return []
        if id == X86_INS_UD2 or id == X86_INS_HLT: return [self.trap(a, i)]
        if id == X86_INS_INT or id == X86_INS_INT3: return [self.trap(a, i)]
        sse = self.sse_lines(i, a, segov, ad16)
        if sse is not None: return sse
        x87 = self.x87_lines(i, a, segov, ad16)
        if x87 is not None: return x87
        # control flow handled at block level for branches; here only call/jmp/ret
        if id == X86_INS_JMP or i.group(X86_GRP_JUMP) or mn.startswith(('loop', 'jcxz', 'jecxz')):
            return self.jump_lines(i, a, segov, ad16)
        if i.group(X86_GRP_CALL):
            if o[0].type == X86_OP_IMM:
                t = o[0].imm & 0xffffffff
                target = fnname(t) + '(c)' if t in self.root_set and t in self.insns else 'dispatch(c, 0x%08xu)' % t
                return ['  { uint32_t ret = 0x%08xu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x%08xu, 0x%08xu); %s; rr_check_return(c, ret); }' % (nxt, a, t, target)]
            return ['  { uint32_t t = %s; uint32_t ret = 0x%08xu; wr32(c->gpr[4]-4u, ret); c->gpr[4] -= 4u; rr_trace_call(0x%08xu, t); dispatch(c, t); rr_check_return(c, ret); }' % (read(o[0]), nxt, a)]
        if id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET):
            if id == X86_INS_RETF: raise Unsupported('retf')
            if id == X86_INS_IRET: raise Unsupported('iret')
            amt = o[0].imm if o else 0
            return ['  { uint32_t t = rd32(c->gpr[4]); c->gpr[4] += %du; c->eip = t; return; }' % (4 + amt)]
        if id == X86_INS_LEAVE:
            return ['  { c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }']
        if id == X86_INS_MOV:
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in SREG:
                if s.type == X86_OP_REG and s.reg in SREG:
                    n = SREG[d.reg]
                    if n == 4: return ['  c->fs_base = c->extra[4];']
                    return ['  /* mov Sreg,Sreg: no-op in flat segment model */']
                if SREG[d.reg] == 4: return ['  { uint32_t v = %s; c->extra[4] = v; c->fs_base = v; }' % read(s)]
                return ['  { uint32_t v = %s; c->extra[%d] = v; }' % (read(s), SREG[d.reg])]
            if s.type == X86_OP_REG and s.reg in SREG:
                return ['  ' + writed(d, '(uint32_t)c->extra[%d]' % SREG[s.reg])]
            return ['  ' + writed(d, read(s))]
        if id in (X86_INS_MOVZX, X86_INS_MOVSX, X86_INS_MOVSXD):
            d, s = o[0], o[1]; ss = s.size; v = read(s)
            if id != X86_INS_MOVSX and id != X86_INS_MOVSXD:
                e = '(uint32_t)((uint%d_t)(%s))' % (ss*8, v)
            else:
                e = '(uint32_t)(int32_t)(int%d_t)(%s)' % (ss*8, v)
            return ['  ' + writed(d, e)]
        if id == X86_INS_LEA:
            if o[1].type != X86_OP_MEM: raise Unsupported('lea non-mem')
            return ['  ' + writed(o[0], self.ea32(i, o[1], segov, ad16))]
        if id == X86_INS_XCHG:
            d, s = o[0], o[1]
            if d.size != s.size: raise Unsupported('xchg size')
            if d.type == X86_OP_MEM:
                ea = self.ea32(i, d, segov, ad16); rd = 'rd%d(%s)' % (d.size*8, ea); wr = 'wr%d(%s, (uint%d_t)(%s))' % (s.size*8, ea, d.size*8, read(s))
                if s.type != X86_OP_REG: raise Unsupported('xchg mem-mem')
                return ['  { uint%d_t t = %s; %s; %s; }' % (d.size*8, rd, wr, self.wrreg(s.reg, 't', s.size))]
            if s.type == X86_OP_MEM:
                ea = self.ea32(i, s, segov, ad16); rd = 'rd%d(%s)' % (s.size*8, ea); wr = 'wr%d(%s, (uint%d_t)(%s))' % (d.size*8, ea, d.size*8, read(d))
                return ['  { uint%d_t t = %s; %s; %s; }' % (d.size*8, rd, wr, self.wrreg(d.reg, 't', d.size))]
            return ['  { uint%d_t t = %s; %s %s }' % (d.size*8, read(d), self.wrreg(d.reg, read(s), d.size), self.wrreg(s.reg, '(uint32_t)t', s.size))]
        if id == X86_INS_BSWAP:
            r = R32[o[0].reg]; return ['  c->gpr[%d] = rr_bswap32(c->gpr[%d]);' % (r,r)]
        if id in (X86_INS_CBW, X86_INS_CWDE, X86_INS_CDQE, X86_INS_CWD, X86_INS_CDQ):
            if id == X86_INS_CBW: return ['  c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(uint16_t)(int16_t)(int8_t)c->gpr[0]);']
            if id == X86_INS_CWDE: return ['  c->gpr[0] = (uint32_t)(int32_t)(int16_t)c->gpr[0];']
            if id == X86_INS_CDQE: return ['  c->gpr[0] = (uint32_t)(int32_t)c->gpr[0];']
            if id == X86_INS_CWD: return ['  c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((c->gpr[0] & 0x8000u) ? 0xffffu : 0u);']
            return ['  c->gpr[2] = (c->gpr[0] & 0x80000000u) ? 0xffffffffu : 0u;']
        if id == X86_INS_PUSH:
            s = o[0]
            amt = 4 if s.type == X86_OP_IMM or s.size == 4 else 2
            if amt == 2: return ['  { uint32_t sp = c->gpr[4] - 2; wr16(sp, %s); c->gpr[4] = sp; }' % read(s)]
            return ['  { uint32_t sp = c->gpr[4] - 4; wr32(sp, %s); c->gpr[4] = sp; }' % read(s)]
        if id == X86_INS_POP:
            d = o[0]; amt = 2 if d.size == 2 else 4
            if id == X86_INS_POP and d.type == X86_OP_REG and d.reg == X86_REG_ESP and amt == 4:
                return ['  c->gpr[4] = rd32(c->gpr[4]);']
            if d.type == X86_OP_MEM:
                ea = self.ea32(i, d, segov, ad16)
                return ['  { uint32_t sp = c->gpr[4]; uint32_t v = rd%d(sp); c->gpr[4] = sp + %d; wr%d(%s, (uint%d_t)v); }' % (amt*8, amt, d.size*8, ea, d.size*8)]
            return ['  { uint32_t sp = c->gpr[4]; %s c->gpr[4] = sp + %d; }' % (self.wrreg(d.reg, 'rd%d(sp)' % (amt*8), amt), amt)]
        if id == X86_INS_PUSHAL:
            return ['  { uint32_t sp0 = c->gpr[4]; wr32(sp0-4,c->gpr[0]); wr32(sp0-8,c->gpr[1]); wr32(sp0-12,c->gpr[2]); wr32(sp0-16,c->gpr[3]); wr32(sp0-20,sp0); wr32(sp0-24,c->gpr[5]); wr32(sp0-28,c->gpr[6]); wr32(sp0-32,c->gpr[7]); c->gpr[4] = sp0-32; }']
        if id == X86_INS_POPAL:
            return ['  { uint32_t sp = c->gpr[4]; c->gpr[7]=rd32(sp); c->gpr[6]=rd32(sp+4); c->gpr[5]=rd32(sp+8); sp+=12; c->gpr[3]=rd32(sp); c->gpr[2]=rd32(sp+4); c->gpr[1]=rd32(sp+8); c->gpr[0]=rd32(sp+12); c->gpr[4] = sp+16; }']
        if id == X86_INS_PUSHF:
            return ['  { uint32_t sp = c->gpr[4] - 4; wr32(sp, c->eflags | 0x02u); c->gpr[4] = sp; }']
        if id == X86_INS_POPF:
            return ['  { uint32_t v = rd32(c->gpr[4]); c->gpr[4] += 4; c->eflags = (c->eflags & ~RR_FLAGS_ALL) | (v & RR_FLAGS_ALL) | 0x02u; }']
        if id == X86_INS_PUSHFD: return ['  { uint32_t sp = c->gpr[4] - 4; wr32(sp, c->eflags | 0x02u); c->gpr[4] = sp; }']
        if id == X86_INS_POPFD: return ['  { uint32_t v = rd32(c->gpr[4]); c->gpr[4] += 4; c->eflags = (c->eflags & ~RR_FLAGS_ALL) | (v & RR_FLAGS_ALL) | 0x02u; }']
        if id == X86_INS_LAHF: return ['  c->gpr[0] = (c->gpr[0] & 0xffff00ffu) | ((((c->eflags & 0xd5u) | 0x02u) << 8) & 0xff00u);']
        if id == X86_INS_SAHF: return ['  c->eflags = (c->eflags & ~0xd5u) | ((c->gpr[0] >> 8) & 0xd5u) | 0x02u;']
        if id in (X86_INS_CLC, X86_INS_STC, X86_INS_CMC, X86_INS_CLD, X86_INS_STD, X86_INS_CLI, X86_INS_STI):
            op = {'CLC':'&= ~RR_CF','STC':'|= RR_CF','CMC':'^= RR_CF','CLD':'&= ~RR_DF','STD':'|= RR_DF','CLI':'&= ~RR_IF','STI':'|= RR_IF'}[id_names[id]]
            return ['  c->eflags %s;' % op]
        if id == X86_INS_CPUID: return ['  rr_cpuid(c);']
        if mn == 'xgetbv': return ['  rr_xgetbv(c);']
        if id in (X86_INS_RDTSC, X86_INS_RDTSCP, X86_INS_RDMSR, X86_INS_IN, X86_INS_OUT, X86_INS_SYSCALL, X86_INS_SYSENTER):
            raise Unsupported(mn + ' privileged/system')
        if mn in SETCC:
            cc = SETCC[mn]
            return ['  ' + writed(o[0], '(rr_cond(c->eflags, %d) ? 1u : 0u)' % cc)]
        if mn == 'xadd':
            d, s = o[0], o[1]; b = sz(d)*8
            ea = self.ea32(i, d, segov, ad16) if d.type == X86_OP_MEM else None
            rd_d = ('rd%d(%s)' % (b, ea)) if ea else read(d)
            wr_d = ('wr%d(%s, (uint%d_t)r);' % (b, ea, b)) if ea else writed(d, 'r')
            if s.type != X86_OP_REG: raise Unsupported('xadd src')
            return ['  { uint32_t a = %s, bb = %s; uint32_t r = (uint32_t)(a + bb); c->eflags = rr_add%d(a, bb, 0u, c->eflags); %s %s }' %
                    (rd_d, read(s), b, self.wrreg(s.reg, 'a', s.size), wr_d)]
        if mn == 'cmpxchg':
            d, s = o[0], o[1]; b = sz(d)*8
            ea = self.ea32(i, d, segov, ad16) if d.type == X86_OP_MEM else None
            rd_d = ('rd%d(%s)' % (b, ea)) if ea else read(d)
            wr_d = ('wr%d(%s, (uint%d_t)sv);' % (b, ea, b)) if ea else writed(d, 'sv')
            if s.type != X86_OP_REG: raise Unsupported('cmpxchg src')
            acc_reg = {8: X86_REG_AL, 16: X86_REG_AX, 32: X86_REG_EAX}[b]
            return ['  { uint32_t acc = c->gpr[0]; uint32_t dv = %s; uint32_t sv = %s; c->eflags = rr_sub%d(acc, dv, 0u, c->eflags); if ((acc & %du) == (dv & %du)) { %s } else { %s } }' %
                    (rd_d, read(s), b, ((1 << b) - 1), ((1 << b) - 1), wr_d, self.wrreg(acc_reg, 'dv', b))]
        # ---- ALU ----
        if id in (X86_INS_ADD, X86_INS_ADC, X86_INS_SUB, X86_INS_SBB, X86_INS_CMP, X86_INS_OR, X86_INS_AND, X86_INS_XOR, X86_INS_TEST, X86_INS_INC, X86_INS_DEC, X86_INS_NEG, X86_INS_NOT):
            d = o[0]; b = sz(d)*8
            if mn == 'not' or id == X86_INS_NOT:
                return ['  { uint32_t a = %s; %s }' % (read(d), writed(d, '(~(uint32_t)a)' if b == 32 else '((~a) & %du)' % ((1<<b)-1)))]
            if id in (X86_INS_INC, X86_INS_DEC, X86_INS_NEG):
                fn = {X86_INS_INC:'rr_inc', X86_INS_DEC:'rr_dec', X86_INS_NEG:'rr_neg'}[id] + str(b)
                r = '(uint32_t)(a + 1u)' if id == X86_INS_INC else ('(uint32_t)(a - 1u)' if id == X86_INS_DEC else '(uint32_t)(0u - a)')
                return ['  { uint32_t a = %s; uint32_t r = %s; c->eflags = %s(a, c->eflags); %s }' % (read(d), r, fn, writed(d, 'r'))]
            a = read(o[0]); bb = imm(o[1]) if o[1].type == X86_OP_IMM else read(o[1])
            fn = {X86_INS_ADD:'rr_add', X86_INS_ADC:'rr_add', X86_INS_SUB:'rr_sub', X86_INS_SBB:'rr_sub', X86_INS_CMP:'rr_sub', X86_INS_OR:'rr_or', X86_INS_AND:'rr_and', X86_INS_XOR:'rr_xor', X86_INS_TEST:'rr_and'}[id] + str(b)
            if id in (X86_INS_AND,): fn = 'rr_and' + str(b)
            logic = id in (X86_INS_OR, X86_INS_AND, X86_INS_XOR, X86_INS_TEST)
            if logic:
                r = {'rr_or':'a | b','rr_and':'a & b','rr_xor':'a ^ b'}[fn[:-len(str(b))]]
                if id in (X86_INS_TEST,): return ['  { uint32_t a = %s, b = %s; c->eflags = %s(a, b, c->eflags); }' % (a, bb, fn)]
                return ['  { uint32_t a = %s, b = %s; c->eflags = %s(a, b, c->eflags); uint32_t r = %s; %s }' % (a, bb, fn, r, writed(d, 'r'))]
            use_cf = id in (X86_INS_ADC, X86_INS_SBB, X86_INS_CMP, X86_INS_SUB) and id in (X86_INS_ADC, X86_INS_SBB)
            cf = 'uint32_t cf = c->eflags & 1u; ' if use_cf else ''
            cfa = 'cf' if use_cf else '0u'
            if id in (X86_INS_ADD, X86_INS_ADC): r = '(uint32_t)(a + b + %s)' % ('cf' if use_cf else '0u')
            elif id in (X86_INS_SUB, X86_INS_SBB, X86_INS_CMP): r = '(uint32_t)(a - b - %s)' % ('cf' if use_cf else '0u')
            if id == X86_INS_CMP:
                return ['  { uint32_t a = %s, b = %s; c->eflags = %s(a, b, 0u, c->eflags); }' % (a, bb, fn)]
            return ['  { uint32_t a = %s, b = %s; %sc->eflags = %s(a, b, %s, c->eflags); uint32_t r = %s; %s }' % (a, bb, cf, fn, cfa, r, writed(d, 'r'))]
        # ---- shifts & rotates ----
        SH = {X86_INS_SHL:'shl', X86_INS_SHR:'shr', X86_INS_SAR:'sar', X86_INS_ROL:'rol', X86_INS_ROR:'ror', X86_INS_RCL:'rcl', X86_INS_RCR:'rcr'}
        if id in SH:
            d, s = o[0], o[1]; b = sz(d)*8; nm = SH[id]
            if b not in (8,16,32): raise Unsupported('shift size')
            a = read(d)
            cnt = imm(s) if s.type == X86_OP_IMM else '(c->gpr[1] & 0xffu)'
            fn = 'rr_%s%d' % (nm, b)
            if nm in ('rol','ror','rcl','rcr'):
                vfn = 'rr_%sv%d' % (nm, b)
                return ['  { uint32_t a = %s; uint32_t cnt = %s; if (cnt & 31u) { uint32_t r = 0; c->eflags = %s(a, cnt, &r, c->eflags); %s } }' % (a, cnt, vfn, writed(d, 'r'))]
            if b in (8,16):
                mask = (1 << b) - 1
                if nm == 'shl': expr_r = '(uint32_t)(((uint64_t)a << cnt) & %du)' % mask
                elif nm == 'shr': expr_r = '(uint32_t)(a >> cnt)'
                else: expr_r = '(uint32_t)((a >> cnt) | ((a & %du) ? ~(%du >> cnt) : 0u))' % (1 << (b-1), mask)
            else:
                if nm == 'shl': expr_r = '(uint32_t)(a << cnt)'
                elif nm == 'shr': expr_r = '(uint32_t)(a >> cnt)'
                else: expr_r = '(uint32_t)((a >> cnt) | ((a & 0x80000000u) ? ~(0xffffffffu >> cnt) : 0u))'
            return ['  { uint32_t a = %s; uint32_t cnt = %s & 31u; if (cnt) { c->eflags = %s(a, cnt, c->eflags); uint32_t r = %s; %s } }' % (a, cnt, fn, expr_r, writed(d, 'r'))]
        if id in (X86_INS_SHLD, X86_INS_SHRD):
            d, s, cc = o[0], o[1], o[2]; b = sz(d)*8
            if b not in (16,32): raise Unsupported('shld size')
            cnt = imm(cc) if cc.type == X86_OP_IMM else '(c->gpr[1] & 0xffu)'
            fn = 'rr_%s%d' % ('shld' if id == X86_INS_SHLD else 'shrd', b)
            if b == 32:
                expr = '((a << cnt) | (s2 >> (32u - cnt)))' if id == X86_INS_SHLD else '((a >> cnt) | (s2 << (32u - cnt)))'
            else:
                expr = '((cnt <= 16u) ? (((a << cnt) | (s2 >> (16u - cnt))) & 0xffffu) : 0u)' if id == X86_INS_SHLD else '((cnt <= 16u) ? (((a >> cnt) | (s2 << (16u - cnt))) & 0xffffu) : 0u)'
            return ['  { uint32_t a = %s, s2 = %s; uint32_t cnt = %s & 31u; if (cnt) { c->eflags = %s(a, s2, cnt, c->eflags); uint32_t r = (uint32_t)%s; %s } }' % (read(d), read(s), cnt, fn, expr, writed(d, 'r'))]
        if id == X86_INS_IMUL:
            if len(o) == 1:
                if o[0].size not in (4,2,1): raise Unsupported('imul1 size')
                b = o[0].size*8; src = read(o[0])
                if b == 32:
                    return ['  { uint32_t s = %s; int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }' % src]
                if b == 16:
                    return ['  { int32_t p = (int32_t)(int16_t)c->gpr[0] * (int32_t)(int16_t)%s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT16_MAX || p < INT16_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)p & 0xffffu); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | (((uint32_t)p >> 16) & 0xffffu); }' % src]
                return ['  { int16_t p = (int16_t)((int16_t)(int8_t)c->gpr[0] * (int16_t)(int8_t)%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT8_MAX || p < INT8_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(uint16_t)p & 0xffffu); }' % src]
            d = o[0]; b = sz(d)*8
            if len(o) == 2:
                if b == 32:
                    return ['  { int64_t p = (int64_t)(int32_t)%s * (int64_t)(int32_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (read(d), read(o[1]), writed(d, '(uint32_t)p'))]
                if b == 16:
                    return ['  { int32_t p = (int32_t)(int16_t)%s * (int32_t)(int16_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT16_MAX || p < INT16_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (read(d), read(o[1]), writed(d, 'p'))]
                return ['  { int16_t p = (int16_t)((int16_t)(int8_t)%s * (int16_t)(int8_t)(%s)); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT8_MAX || p < INT8_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (read(d), read(o[1]), writed(d, 'p'))]
            if len(o) == 3:
                iv = imm(o[2]); src = read(o[1])
                if b == 32:
                    return ['  { int64_t p = (int64_t)(int32_t)(%s) * (int64_t)(int32_t)%s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (src, iv, writed(d, '(uint32_t)p'))]
                if b == 16:
                    return ['  { int32_t p = (int32_t)(int16_t)(%s) * (int32_t)(int16_t)%s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT16_MAX || p < INT16_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (src, iv, writed(d, 'p'))]
                return ['  { int16_t p = (int16_t)((int16_t)(int8_t)(%s) * (int16_t)(int8_t)%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT8_MAX || p < INT8_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (src, iv, writed(d, 'p'))]
            raise Unsupported('imul operands')
        if id == X86_INS_MUL:
            s = o[0]; b = s.size*8; src = read(s)
            if b == 32:
                return ['  { uint64_t p = (uint64_t)c->gpr[0] * (uint64_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }' % src]
            if b == 16:
                return ['  { uint32_t p = (uint32_t)(c->gpr[0] & 0xffffu) * (uint32_t)((uint16_t)%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 16) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (p & 0xffffu); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((p >> 16) & 0xffffu); }' % src]
            return ['  { uint32_t p = (uint32_t)(c->gpr[0] & 0xffu) * (uint32_t)((uint8_t)%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 8) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (p & 0xffffu); }' % src]
        if id in (X86_INS_DIV, X86_INS_IDIV):
            s = o[0]; b = s.size*8; src = read(s); signed = id == X86_INS_IDIV
            if b == 32:
                fn = 'rr_idiv32' if signed else 'rr_div32'
                return ['  { uint32_t rem = 0; uint32_t q = %s(c->gpr[0], c->gpr[2], (int32_t)(%s), &rem); c->gpr[0] = q; c->gpr[2] = rem; }' % (fn, src) if signed else '  { uint32_t rem = 0; uint32_t q = rr_div32(c->gpr[0], c->gpr[2], %s, &rem); c->gpr[0] = q; c->gpr[2] = rem; }' % src]
            if b == 16:
                if signed:
                    return ['  { uint32_t rem = 0; uint32_t q = rr_idiv16(c->gpr[0], c->gpr[2], (int16_t)(%s), &rem); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (q & 0xffffu); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | (rem & 0xffffu); }' % src]
                return ['  { uint32_t rem = 0; uint32_t q = rr_div16(c->gpr[0], c->gpr[2], %s, &rem); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (q & 0xffffu); c->gpr[2] = (c->gpr[2] & 0xffff0000u) | (rem & 0xffffu); }' % src]
            if signed:
                return ['  { uint32_t rem = 0; uint32_t q = rr_idiv8(c->gpr[0], c->gpr[2], (int8_t)(%s), &rem); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (q & 0xffu) | ((rem & 0xffu) << 8); }' % src]
            return ['  { uint32_t rem = 0; uint32_t q = rr_div8(c->gpr[0], c->gpr[2], %s, &rem); c->gpr[0] = (c->gpr[0] & 0xffff0000u) | (q & 0xffu) | ((rem & 0xffu) << 8); }' % src]
        # ---- bit tests ----
        if mn in ('bt','bts','btr','btc'):
            if o[0].size != 4: raise Unsupported('bt size')
            opnum = {'bt':0, 'bts':1, 'btr':2, 'btc':3}[mn]
            is_imm = o[1].type == X86_OP_IMM
            bit_expr = imm(o[1]) if is_imm else read(o[1])
            if o[0].type == X86_OP_MEM:
                ea = self.ea32(i, o[0], segov, ad16)
                if is_imm:
                    return ['  { c->eflags = rr_bitmem(c, %s, (int32_t)%s, %d, c->eflags, 1); }' % (ea, bit_expr, opnum)]
                return ['  { c->eflags = rr_bitmem(c, %s, (int32_t)%s, %d, c->eflags, 0); }' % (ea, bit_expr, opnum)]
            return ['  { uint32_t v = %s, bit = %s, out = v; c->eflags = rr_btreg32(v, bit, %d, c->eflags, &out); %s }' %
                    (read(o[0]), bit_expr, opnum, writed(o[0], 'out') if opnum else '')]
        if mn in ('bsf','bsr'):
            if o[0].size != 4: raise Unsupported('bs size')
            return ['  { uint32_t v = %s, r = %s; c->eflags = %s(v, &r, c->eflags); %s }' %
                    (read(o[1]), read(o[0]), 'rr_bsf32_v' if mn == 'bsf' else 'rr_bsr32_v', writed(o[0], 'r'))]
        # ---- strings ----
        STR = {X86_INS_MOVSB:(1,'movs'), X86_INS_MOVSW:(2,'movs'), X86_INS_MOVSD:(4,'movs'), X86_INS_STOSB:(1,'stos'), X86_INS_STOSW:(2,'stos'), X86_INS_STOSD:(4,'stos'), X86_INS_LODSB:(1,'lods'), X86_INS_LODSW:(2,'lods'), X86_INS_LODSD:(4,'lods'), X86_INS_SCASB:(1,'scas'), X86_INS_SCASW:(2,'scas'), X86_INS_SCASD:(4,'scas'), X86_INS_CMPSB:(1,'cmps'), X86_INS_CMPSW:(2,'cmps'), X86_INS_CMPSD:(4,'cmps')}
        if id in STR:
            nb, fam = STR[id]
            if fam == 'lods':
                if rep: raise Unsupported('rep lods')
                return ['  rr_lods%d(c);' % (nb*8)]
            if fam in ('movs','stos'):
                return ['  rr_%s%d(c, %d);' % (fam, nb*8, 1 if rep else 0)]
            # scas / cmps: REPE/REPNE
            return ['  rr_%s%d(c, %d);' % (fam, nb*8, rep)]
        # ---- misc ----
        if mn in ('xlatb','xlat'): raise Unsupported('xlat')
        if mn in ('aas','daa','das','aaa'): raise Unsupported('decimal adjust')
        if mn in ('pusha','popa'): return ['  rr_%s32(c);' % mn]
        if id in (X86_INS_CMOVB, X86_INS_CMOVAE, X86_INS_CMOVE, X86_INS_CMOVNE, X86_INS_CMOVBE, X86_INS_CMOVA, X86_INS_CMOVS, X86_INS_CMOVNS, X86_INS_CMOVP, X86_INS_CMOVNP, X86_INS_CMOVL, X86_INS_CMOVGE, X86_INS_CMOVLE, X86_INS_CMOVG, X86_INS_CMOVO, X86_INS_CMOVNO):
            cc = CMOVCC[mn] if mn in CMOVCC else SETCC.get(mn[1:], 0)
            return ['  if (rr_cond(c->eflags, %d)) { %s }' % (cc, writed(o[0], read(o[1])))]
        raise Unsupported(('LOCK ' if lock else '') + i.mnemonic + ' ' + i.op_str)

    def jump_lines(self, i, a, segov, ad16):
        o = i.operands; id = i.id; mn = i.mnemonic
        if mn.startswith('lock '): mn = mn[5:]
        nxt = a + i.size
        if id == X86_INS_JMP:
            if o[0].type == X86_OP_IMM:
                t = o[0].imm & 0xffffffff
                return ['  goto L_%08x;' % t]
            if o[0].type == X86_OP_MEM:
                t = o[0].mem
                if t.base == X86_REG_INVALID and t.index != X86_REG_INVALID and t.segment in (X86_REG_INVALID,):
                    disp = t.disp & 0xffffffff
                    tb = self.ctx['jtables'].get(disp)
                    if tb is not None:
                        idx = 'c->gpr[%d]' % R32[t.index]
                        return ['  switch (%s) {' % idx] + [('  case %d: goto L_%08x;' % (k, tgt)) if tgt in self.insns else ('  case %d: rr_abort("jump table %s target %08x not decoded");' % (k, hex(disp), tgt)) for k, tgt in enumerate(tb['targets'])] + ['  default: rr_abort("jump table %s out of range: index %%u", (unsigned)%s);' % (hex(disp), idx), '  }']
            return ['  { dispatch(c, %s); return; }' % self.operand_read(i, o[0], segov, ad16)]
        # conditional
        cc = {'jo':0,'jno':1,'jb':2,'jnae':2,'jc':2,'jae':3,'jnb':3,'jnc':3,'je':4,'jz':4,'jne':5,'jnz':5,'jbe':6,'jna':6,'ja':7,'jnbe':7,'js':8,'jns':9,'jp':10,'jpe':10,'jnp':11,'jpo':11,'jl':12,'jnge':12,'jge':13,'jnl':13,'jle':14,'jng':14,'jg':15,'jnle':15}.get(mn)
        if cc is not None and o[0].type == X86_OP_IMM:
            t = o[0].imm & 0xffffffff
            return ['  if (rr_cond(c->eflags, %d)) goto L_%08x;' % (cc, t)]
        if mn in ('jcxz', 'jecxz'):
            v = '(c->gpr[1] & 0xffffu)' if mn == 'jcxz' else 'c->gpr[1]'
            t = o[0].imm & 0xffffffff
            return ['  if (!%s) goto L_%08x;' % (v, t)]
        if mn in ('loop','loope','loopne'):
            t = o[0].imm & 0xffffffff
            cond = {'loop':'1','loope':'(c->eflags & RR_ZF)','loopne':'!(c->eflags & RR_ZF)'}[mn]
            body = '  { c->gpr[1] -= 1u; if (c->gpr[1] && (%s)) %s }' % (cond, ('goto L_%08x;' % t) if t not in self.root_set else ('{ %s(c); return; }' % fnname(t)))
            return [body]
        # indirect conditional (rare in i386 PE): implement using target read
        if cc is not None:
            if o[0].type == X86_OP_MEM:
                m = o[0].mem; disp = m.disp & 0xffffffff; tb = self.ctx['jtables'].get(disp)
                if tb is not None and m.base == X86_REG_INVALID and m.index != X86_REG_INVALID:
                    return ['  if (rr_cond(c->eflags, %d)) switch (c->gpr[%d]) {' % (cc, R32[m.index])] + ['  case %d: goto L_%08x;' % (k, t) for k, t in enumerate(tb['targets'])] + ['  default: rr_abort("jump table %s out of range", (unsigned)c->gpr[%d]);' % (hex(disp), R32[m.index]), '  }']
            return ['  if (rr_cond(c->eflags, %d)) { dispatch(c, %s); return; }' % (cc, self.operand_read(i, o[0], segov, ad16))]
        raise Unsupported('jump ' + i.mnemonic + ' ' + i.op_str)

    # ---- functions ----
    def build(self):
        """Translate every root. Returns C chunks (list of (name, text)) and stats."""
        insns = self.insns; roots = self.root_set
        chunks = []; cur = []; cur_size = 0; nfuncs = 0
        def flush():
            nonlocal cur, cur_size
            if cur:
                chunks.append(('#include "rr.h"\n#include "funcs.h"\n' + ''.join(cur)))
                cur = []; cur_size = 0
        self.func_lines = {}
        for start in self.roots_sorted:
            lines = ['\n/* entry %08x */\nvoid %s(Cpu *c) {' % (start, fnname(start))]
            # BFS blocks within function: labels are all branch/call-continuation targets inside
            # the function's CFG; the function body covers all reachable-in-block-flow code
            # from start following decoded edges except calls (which return to nxt).
            blocks = []  # (addr, lines)
            work = [start]; seen = set(); labels = collections.defaultdict(list)
            while work:
                a = work.pop()
                if a in seen: continue
                if a not in insns: continue
                if a in seen:
                    continue
                seen.add(a)
                blines = []; ba = a; first = True
                while True:
                    if not first and ba in labels:  # existing label target joins mid-stream
                        blines.append('  goto L_%08x;' % ba); break
                    if ba not in insns: break
                    i = insns[ba]; first = False
                    first_in_block = True
                    self.accept(i, ba)
                    try:
                        st = self.insn(i, ba, False)
                    except Unsupported as ex:
                        self.errors.append((ba, i.mnemonic, i.op_str, str(ex)))
                        st = [self.trap(ba, i)]
                    blines.extend(st)
                    # successors
                    nxt = ba + i.size
                    ender = i.group(X86_GRP_JUMP) or i.id in (X86_INS_JMP, X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET) or i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2)
                    if i.id == X86_INS_JMP and insns.get(ba) is not None and i.operands and i.operands[0].type == X86_OP_IMM:
                        t = i.operands[0].imm & 0xffffffff
                        if t == nxt:  # jmp next: no need label
                            pass
                    if ender:
                        # find targets needing labels: direct branch imm; jt table targets; fallthrough for jcc
                        tgt = []
                        if i.group(X86_GRP_JUMP) and i.id != X86_INS_JMP and i.operands:
                            if i.operands[0].type == X86_OP_IMM: tgt.append((i.operands[0].imm & 0xffffffff, 'jcc'))
                        if i.id == X86_INS_JMP and i.operands:
                            if i.operands[0].type == X86_OP_IMM: tgt.append((i.operands[0].imm & 0xffffffff, 'jmp'))
                            elif i.operands[0].type == X86_OP_MEM:
                                m = i.operands[0].mem
                                tb = self.ctx['jtables'].get(m.disp & 0xffffffff)
                                if tb is not None and m.base == X86_REG_INVALID:
                                    for t in tb['targets']: tgt.append((t, 'jt'))
                        for t, k in tgt:
                            # every direct/jump-table target is a local label inside this function;
                            # table targets that are not decoded instructions are decode failures
                            if k == 'jt' and t not in insns:
                                blines.append('  rr_abort("jump table target %08x not decoded at %08x");' % (t, ba)); continue
                            labels[t].append(ba); work.append(t)
                        if i.group(X86_GRP_JUMP) and i.id != X86_INS_JMP:
                            # conditional fallthrough
                            if nxt in insns:
                                labels[nxt].append(ba); work.append(nxt)
                        if i.id == X86_INS_JMP and i.operands and i.operands[0].type == X86_OP_IMM and (i.operands[0].imm & 0xffffffff) in roots:
                            pass
                    else:
                        if nxt in insns:
                            ba = nxt; continue
                        break
                    break
                blocks.append((a, blines))
            # order blocks by address; labels at each block start
            blocks.sort(key=lambda x: x[0])
            for ba, blines in blocks:
                if ba in labels or ba == start:
                    lines.append('L_%08x:;' % ba)
                lines.extend(blines)
            # If last executed instruction falls through without goto (e.g. normal non-ender sequence that ran into root boundary):
            lines.append('}')
            text = '\n'.join(lines) + '\n'
            if cur_size + len(text) > 1000000:
                flush()
            cur.append(text); cur_size += len(text); nfuncs += 1
        flush()
        self.nfuncs = nfuncs
        return chunks

id_names = {X86_INS_CLC:'CLC', X86_INS_STC:'STC', X86_INS_CMC:'CMC', X86_INS_CLD:'CLD', X86_INS_STD:'STD', X86_INS_CLI:'CLI', X86_INS_STI:'STI'}
