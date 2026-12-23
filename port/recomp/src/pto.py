"""Translate decoded x86 into C11. Emits void fn_XXXXXXXX(Cpu *c) per entry address.
Unsupported instructions become rr_trap(c, addr, "mnemonic op_str") which logs + aborts."""
import os, collections
from capstone.x86 import *
R32 = {X86_REG_EAX:0,X86_REG_ECX:1,X86_REG_EDX:2,X86_REG_EBX:3,X86_REG_ESP:4,X86_REG_EBP:5,X86_REG_ESI:6,X86_REG_EDI:7}
R16 = {X86_REG_AX:0,X86_REG_CX:1,X86_REG_DX:2,X86_REG_BX:3,X86_REG_SP:4,X86_REG_BP:5,X86_REG_SI:6,X86_REG_DI:7}
R8  = {X86_REG_AL:0,X86_REG_CL:1,X86_REG_DL:2,X86_REG_BL:3,X86_REG_AH:4,X86_REG_CH:5,X86_REG_DH:6,X86_REG_BH:7}
SREG = {X86_REG_ES:0,X86_REG_CS:1,X86_REG_SS:2,X86_REG_DS:3,X86_REG_FS:4,X86_REG_GS:5}
SEG = {0:X86_REG_ES, 1:X86_REG_CS, 2:X86_REG_SS, 3:X86_REG_DS, 4:X86_REG_FS, 5:X86_REG_GS}
class Unsupported(Exception): pass
def hx(a): return '%08x' % a
class Emitter:
    def __init__(self, im, ctx, trap_all=False):
        self.im = im; self.ctx = ctx; self.trap_all = trap_all
        self.traps = collections.Counter(); self.stats = collections.Counter(); self.decoded = {}
    def pfx(self, i):
        seg = None; rep = None
        for p in i.prefix:
            if p in (0x26,0x2E,0x36,0x3E,0x64,0x65): seg = {0x26:0,0x2E:1,0x36:2,0x3E:3,0x64:4,0x65:5}[p]
            elif p == 0xF3: rep = 'F3'
            elif p == 0xF2: rep = 'F2'
        return seg, rep
    def rdreg(self, r):
        if r in R32: return '(uint32_t)c->gpr[%d]' % R32[r]
        if r in R16: return '(uint32_t)(c->gpr[%d] & 0xffffu)' % R16[r]
        if r in R8:
            n = R8[r]
            return '((uint32_t)((c->gpr[%d] >> 8) & 0xffu))' % (n-4) if n >= 4 else '((uint32_t)(c->gpr[%d] & 0xffu))' % n
        if r in SREG: return '(uint32_t)c->extra[%d]' % SREG[r]
        raise Unsupported('reg ' + str(r))
    def wrreg(self, r, v):
        if r in R32: return 'c->gpr[%d] = (uint32_t)(%s);' % (R32[r], v)
        if r in R16:
            i = R16[r]; return 'c->gpr[%d] = (c->gpr[%d] & 0xffff0000u) | ((uint32_t)(%s) & 0xffffu);' % (i,i,v)
        if r in R8:
            n = R8[r]
            if n < 4: return 'c->gpr[%d] = (c->gpr[%d] & 0xffffff00u) | ((uint32_t)(%s) & 0xffu);' % (n,n,v)
            i = n-4; return 'c->gpr[%d] = (c->gpr[%d] & 0xffff00ffu) | (((uint32_t)(%s) & 0xffu) << 8);' % (i,i,v)
        if r in SREG: return 'c->extra[%d] = (uint32_t)(%s);' % (SREG[r], v)
        raise Unsupported('wr reg')
    def eaexpr(self, i, op, segov):
        m = op.mem; parts = []; seg = m.segment; base = None
        if seg == X86_REG_FS: base = '(uint64_t)c->fs_base'
        elif seg == X86_REG_GS: base = '(uint64_t)c->extra[5]'
        elif segov is not None:
            s = SEG[segov]
            if s == 4: base = '(uint64_t)c->fs_base'
            elif s == 5: base = '(uint64_t)c->extra[5]'
        parts.append('(uint64_t)(uint32_t)(%du)' % ((m.disp if m.disp else 0) & 0xffffffff))
        if m.base != X86_REG_INVALID:
            if m.base in R32: parts.append('(uint64_t)c->gpr[%d]' % R32[m.base])
            else: raise Unsupported('base ' + str(m.base))
        if m.index != X86_REG_INVALID:
            if m.index not in R32: raise Unsupported('index')
            parts.append('(uint64_t)c->gpr[%d] * %du' % (R32[m.index], m.scale))
        if base: parts.append(base)
        return '(uint32_t)(' + ' + '.join(parts) + ')'
    def memrd(self, i, op, segov): return 'rd%d(%s)' % (op.size*8, self.eaexpr(i, op, segov))
    def memwr(self, i, op, segov, val): return 'wr%d(%s, (uint%d_t)(%s));' % (op.size*8, self.eaexpr(i, op, segov), op.size*8, val)
    def is_mem(self, x): return x.type == X86_OP_MEM
    def opval(self, i, op, segov):
        if self.is_mem(op): return self.memrd(i, op, segov)
        if op.type == X86_OP_REG: return self.rdreg(op.reg)
        if op.type == X86_OP_IMM: return '(uint32_t)%du' % (op.imm & 0xffffffff)
        raise Unsupported('op')
    def write(self, i, op, segov, val):
        if self.is_mem(op): return self.memwr(i, op, segov, val)
        if op.type == X86_OP_REG: return self.wrreg(op.reg, val)
        raise Unsupported('write')
    def trap(self, a, i):
        self.traps[a] += 1
        txt = (i.mnemonic + ' ' + i.op_str).replace('\\', '\\\\').replace('"', '\\"')
        return '{ rr_trap(c, 0x%08xu, "%s"); }' % (a, txt)
    def insn(self, i, a):
        segov, rep = self.pfx(i); o = i.operands; id = i.id; mn = i.mnemonic
        if mn.startswith('lock '): mn = mn[5:]
        if mn.startswith('rep ') or mn.startswith('repe ') or mn.startswith('repne '): mn = mn.split(' ',1)[1]
        W = lambda v: self.write(i, o[0], segov, v)
        def imm(x): return '(uint32_t)%du' % (x.imm & 0xffffffff)
        bits = lambda: o[0].size * 8
        if self.trap_all and id not in (X86_INS_JMP, X86_INS_RET, X86_INS_RETF, X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2):
            if not i.group(X86_GRP_JUMP) and not i.group(X86_GRP_CALL):
                return [self.trap(a, i)], False, []
        ender = False; succ = []; nxt = a + i.size
        if i.group(X86_GRP_JUMP) or id == X86_INS_JMP: ender = True
        if id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET):
            ender = True
            if id == X86_INS_RET:
                amount = o[0].imm if o and o[0].type == X86_OP_IMM else 0
                return ['{ uint32_t t = rd32(c->gpr[4]); c->gpr[4] += %du; dispatch(c, t); }' % (4 + amount)], True, []
            if id == X86_INS_RETF:
                amount = o[0].imm if o and o[0].type == X86_OP_IMM else 0
                return ['{ uint32_t t = rd32(c->gpr[4]); c->gpr[4] += %du; dispatch(c, t); }' % (8 + amount)], True, []
            return [self.trap(a, i)], True, []
        if id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2): ender = True
        if id == X86_INS_JMP:
            if o[0].type == X86_OP_IMM:
                return ['dispatch(c, 0x%08xu);' % (o[0].imm & 0xffffffff)], True, [o[0].imm & 0xffffffff]
            if o[0].type == X86_OP_MEM:
                m = o[0].mem; disp = m.disp & 0xffffffff
                table = self.ctx['jtables'].get(disp)
                if table is not None and m.base == X86_REG_INVALID:
                    idx = 'c->gpr[%d]' % R32[m.index]; n = table['count']
                    return ['{ uint32_t idx = %s; if (idx >= %du) rr_abort("jump table out of range at %s: index %%u", (unsigned)idx); dispatch(c, rd32(0x%08xu + idx * %du)); }' % (idx, n, hx(a), disp, 4)], True, []
                return ['{ dispatch(c, rd32(%s)); }' % self.eaexpr(i, o[0], segov)], True, []
            return ['{ dispatch(c, %s); }' % self.opval(i, o[0], segov)], True, []
        if i.group(X86_GRP_JUMP):
            cc = {'jo':0,'jno':1,'jb':2,'jnae':2,'jc':2,'jae':3,'jnb':3,'jnc':3,'je':4,'jz':4,'jne':5,'jnz':5,'jbe':6,'jna':6,'ja':7,'jnbe':7,'js':8,'jns':9,'jp':10,'jpe':10,'jnp':11,'jpo':11,'jl':12,'jnge':12,'jge':13,'jnl':13,'jle':14,'jng':14,'jg':15,'jnle':15}.get(mn)
            if cc is None: return [self.trap(a, i)], True, []
            if o[0].type == X86_OP_IMM:
                t = o[0].imm & 0xffffffff
                return ['if (rr_cond(c->eflags, %d)) { dispatch(c, 0x%08xu); return; }' % (cc, t)], True, [t, nxt]
            return ['if (rr_cond(c->eflags, %d)) { dispatch(c, %s); return; }' % (cc, self.opval(i, o[0], segov))], True, [nxt]
        if i.group(X86_GRP_CALL):
            if o[0].type == X86_OP_IMM:
                return ['{ wr32(c->gpr[4]-4, 0x%08xu); c->gpr[4] -= 4; dispatch(c, 0x%08xu); }' % (nxt, o[0].imm & 0xffffffff)], False, [nxt, o[0].imm & 0xffffffff]
            return ['{ uint32_t t = %s; wr32(c->gpr[4]-4, 0x%08xu); c->gpr[4] -= 4; dispatch(c, t); }' % (self.opval(i, o[0], segov), nxt)], False, [nxt]
        if id == X86_INS_MOV:
            d, s = o[0], o[1]
            if d.type == X86_OP_REG and d.reg in SREG:
                if s.type == X86_OP_REG and s.reg in SREG:
                    n = SREG[d.reg]
                    if n == 4: return ['c->fs_base = c->extra[4];'], False, []
                    return ['/* mov Sreg,Sreg: no-op in flat model */'], False, []
                return [self.trap(a, i)], False, []
            if s.type == X86_OP_REG and s.reg in SREG: return [W('(uint32_t)c->extra[%d]' % SREG[s.reg])], False, []
            return [W(self.opval(i, s, segov))], False, []
        if id in (X86_INS_MOVSX, X86_INS_MOVSXD, X86_INS_MOVZX):
            d, s = o[0], o[1]; ss = s.size; v = self.opval(i, s, segov)
            if ss == d.size: e = v
            elif id == X86_INS_MOVZX: e = '(uint32_t)((uint%d_t)(%s))' % (ss*8, v)
            else: e = '(uint32_t)(int32_t)(int%d_t)(%s)' % (ss*8, v)
            return [W(e)], False, []
        if id == X86_INS_LEA:
            if o[1].type != X86_OP_MEM: return [self.trap(a, i)], False, []
            return [W(self.eaexpr(i, o[1], segov))], False, []
        if id == X86_INS_XCHG:
            d, s = o[0], o[1]; szb = d.size*8
            if self.is_mem(d) and self.is_mem(s): return [self.trap(a, i)], False, []
            if self.is_mem(s): d, s = s, d
            if self.is_mem(d):
                return ['{ uint%d_t t = %s; %s %s }' % (szb, self.memrd(i,s,segov), self.memwr(i,d,segov,self.opval(i,s,segov)), self.wrreg(s.reg,'(uint32_t)t'))], False, []
            return ['{ uint%d_t t = %s; %s %s }' % (szb, self.rdreg(d.reg), self.wrreg(d.reg, self.rdreg(s.reg)), self.wrreg(s.reg, '(uint32_t)t'))], False, []
        if id in (X86_INS_MOVSB, X86_INS_MOVSW, X86_INS_MOVSD, X86_INS_STOSB, X86_INS_STOSW, X86_INS_STOSD, X86_INS_LODSB, X86_INS_LODSW, X86_INS_LODSD, X86_INS_SCASB, X86_INS_SCASW, X86_INS_SCASD, X86_INS_CMPSB, X86_INS_CMPSW, X86_INS_CMPSD):
            if id in (X86_INS_MOVSD, X86_INS_CMPSD, X86_INS_SCASD) and any(p in (0xF2, 0xF3) for p in i.prefix):
                return [self.trap(a, i)], False, []
            if id in (X86_INS_LODSD, X86_INS_STOSD) and any(p == 0xF2 for p in i.prefix):
                return [self.trap(a, i)], False, []
            if o and o[0].size not in (1, 2, 4):
                return [self.trap(a, i)], False, []
            n = o[0].size*8 if o else 32
            if id in (X86_INS_MOVSB, X86_INS_MOVSW, X86_INS_MOVSD):
                return ['rr_movs%d(c, %s);' % (n, '1' if rep=='F3' else '0')], False, []
            if id in (X86_INS_STOSB, X86_INS_STOSW, X86_INS_STOSD): return ['rr_stos%d(c, %s);' % (n, '1' if rep=='F3' else '0')], False, []
            if id in (X86_INS_LODSB, X86_INS_LODSW, X86_INS_LODSD): return ['rr_lods%d(c);' % n], False, []
            if id in (X86_INS_SCASB, X86_INS_SCASW, X86_INS_SCASD): return ['rr_scas%d(c, %s);' % (n, '1' if rep in ('F3','F2') else '0')], False, []
            if id in (X86_INS_CMPSB, X86_INS_CMPSW, X86_INS_CMPSD): return ['rr_cmps%d(c, %s);' % (n, '1' if rep in ('F3','F2') else '0')], False, []
        if id in (X86_INS_CDQE, X86_INS_CWDE, X86_INS_CBW, X86_INS_CDQ, X86_INS_CWD):
            if id == X86_INS_CDQE: return ['c->gpr[0] = (uint32_t)(int32_t)c->gpr[0];'], False, []
            if id == X86_INS_CWDE: return ['c->gpr[0] = (uint32_t)(int32_t)(int16_t)c->gpr[0];'], False, []
            if id == X86_INS_CBW: return ['c->gpr[0] = (c->gpr[0] & 0xffff0000u) | ((uint32_t)(uint16_t)(int16_t)(int8_t)c->gpr[0]);'], False, []
            if id == X86_INS_CDQ: return ['c->gpr[2] = (uint32_t)((int32_t)c->gpr[0] >> 31);'], False, []
            if id == X86_INS_CWD: return ['c->gpr[2] = (c->gpr[2] & 0xffff0000u) | ((uint32_t)(uint16_t)((int16_t)(uint16_t)c->gpr[0] >> 15));'], False, []
        if id in (X86_INS_NOP, X86_INS_FNOP, X86_INS_PAUSE):
            return [], False, []
        if id == X86_INS_LEAVE:
            return ['{ c->gpr[4] = c->gpr[5]; c->gpr[5] = rd32(c->gpr[4]); c->gpr[4] += 4; }'], False, []
        if id == X86_INS_PUSH:
            s = o[0]
            if s.type == X86_OP_IMM: return ['{ uint32_t sp = c->gpr[4] - 4; wr32(sp, %s); c->gpr[4] = sp; }' % imm(s)], False, []
            n = s.size*8 if s.type != X86_OP_REG or s.size else 32
            # push of 16-bit register under 0x66 prefix: ESP decrement 2; capstone operands size=2
            amt = s.size if s.size in (2,4) else 4
            return ['{ uint32_t sp = c->gpr[4] - %d; wr%d(sp, %s); c->gpr[4] = sp; }' % (amt, amt*8, self.opval(i, s, segov))], False, []
        if id == X86_INS_POP:
            d = o[0]
            if self.is_mem(d): return ['{ uint32_t sp = c->gpr[4]; %s c->gpr[4] = sp + %d; }' % (self.memwr(i,d,segov,'rd%d(sp)'%(d.size*8)), d.size)], False, []
            amt = d.size if d.size in (2,4) else 4
            if d.type == X86_OP_REG and d.reg == X86_REG_ESP and amt == 4:
                return ['{ uint32_t v = rd32(c->gpr[4]); c->gpr[4] = v; }'], False, []
            return ['{ uint32_t sp = c->gpr[4]; %s c->gpr[4] = sp + %d; }' % (self.wrreg(d.reg, 'rd%d(sp)' % (amt*8)), amt)], False, []
        if id in (X86_INS_PUSHAL, X86_INS_PUSHAW):
            if id == X86_INS_PUSHAW: return [self.trap(a, i)], False, []
            return ['{ uint32_t sp0 = c->gpr[4]; wr32(sp0-4,c->gpr[0]); wr32(sp0-8,c->gpr[1]); wr32(sp0-12,c->gpr[2]); wr32(sp0-16,c->gpr[3]); wr32(sp0-20,sp0); wr32(sp0-24,c->gpr[5]); wr32(sp0-28,c->gpr[6]); wr32(sp0-32,c->gpr[7]); c->gpr[4] = sp0-32; }'], False, []
        if id in (X86_INS_POPAL, X86_INS_POPAW):
            if id == X86_INS_POPAW: return [self.trap(a, i)], False, []
            return ['{ uint32_t sp = c->gpr[4]; c->gpr[7]=rd32(sp); c->gpr[6]=rd32(sp+4); c->gpr[5]=rd32(sp+8); sp+=12; c->gpr[3]=rd32(sp); c->gpr[2]=rd32(sp+4); c->gpr[1]=rd32(sp+8); c->gpr[0]=rd32(sp+12); c->gpr[4] = sp+16; }'], False, []
        # ---- flags ----
        if id in (X86_INS_CLC, X86_INS_STC, X86_INS_CMC, X86_INS_CLD, X86_INS_STD, X86_INS_CLI, X86_INS_STI):
            op = {'CLC':'&= ~RR_CF','STC':'|= RR_CF','CMC':'^= RR_CF','CLD':'&= ~RR_DF','STD':'|= RR_DF','CLI':'&= ~RR_IF','STI':'|= RR_IF'}[mn.upper().replace(' ','_')]
            return ['c->eflags %s;' % op], False, []
        if id == X86_INS_LAHF: return ['c->gpr[0] = (c->gpr[0] & 0xffffff00u) | ((c->eflags & 0xd5u) | 0x02u);'], False, []
        if id == X86_INS_SAHF: return ['c->eflags = (c->eflags & ~0xd5u) | (((c->gpr[0] >> 8) & 0xd5u)) | 0x02u;'], False, []
        if id == X86_INS_PUSHF: return ['{ uint32_t sp = c->gpr[4] - 4; wr32(sp, c->eflags | 0x02u); c->gpr[4] = sp; }'], False, []
        if id == X86_INS_POPF: return ['{ uint32_t v = rd32(c->gpr[4]); c->gpr[4] += 4; c->eflags = (c->eflags & ~RR_FLAGS_ALL) | (v & RR_FLAGS_ALL) | 0x02u; }'], False, []
        if id in (X86_INS_PUSHFD,): return ['{ uint32_t sp = c->gpr[4] - 4; wr32(sp, c->eflags | 0x02u); c->gpr[4] = sp; }'], False, []
        if id in (X86_INS_POPFD,): return ['{ uint32_t v = rd32(c->gpr[4]); c->gpr[4] += 4; c->eflags = (c->eflags & ~RR_FLAGS_ALL) | (v & RR_FLAGS_ALL) | 0x02u; }'], False, []
        # ---- ALU ----
        if id in (X86_INS_ADD, X86_INS_ADC, X86_INS_SUB, X86_INS_SBB, X86_INS_CMP, X86_INS_OR, X86_INS_AND, X86_INS_XOR, X86_INS_TEST, X86_INS_INC, X86_INS_DEC, X86_INS_NEG, X86_INS_NOT):
            if mn in ('daa','das','aaa','aas'):
                return [self.trap(a, i)], False, []
            if mn in ('add','adc','sub','sbb','cmp','or','and','xor','test','inc','dec','neg','not') and not o:
                return [self.trap(a, i)], False, []
            if mn in ('inc','dec','neg','not'):
                b = bits(); d = o[0]
                if len(o) != 1: return [self.trap(a,i)], False, []
            else:
                if len(o) != 2: return [self.trap(a,i)], False, []
                b = bits(); d = o[0]
            if mn == 'not':
                return ['{ uint32_t a = %s; %s }' % (self.opval(i,d,segov), self.write(i, o[0], segov, '(~(uint32_t)a)' if b==32 else '((~a) & %du)' % ((1<<b)-1)))], False, []
            if mn in ('inc','dec','neg'):
                fn = {'inc':'rr_inc','dec':'rr_dec','neg':'rr_neg'}[mn] + str(b)
                r = '(uint32_t)(a + 1u)' if mn=='inc' else ('(uint32_t)(a - 1u)' if mn=='dec' else '(uint32_t)(0u - a)')
                return ['{ uint32_t a = %s; uint32_t r = %s; c->eflags = %s(a, c->eflags); %s }' % (self.opval(i,d,segov), r, fn, self.write(i,d,segov,'r'))], False, []
            a = self.opval(i, o[0], segov); bop = self.opval(i, o[1], segov)
            names = {'add':('rr_add','+'), 'adc':('rr_add','+'), 'sub':('rr_sub','-'), 'sbb':('rr_sub','-'), 'cmp':('rr_sub','-'), 'or':('rr_or',None), 'and':('rr_and',None), 'xor':('rr_xor',None), 'test':('rr_and',None)}
            fn, op = names[mn]; fn = fn + str(b)
            if mn in ('add','adc'): r = '(uint32_t)(a + b + cf)'
            elif mn in ('sub','sbb','cmp'): r = '(uint32_t)(a - b - cf)'
            elif mn == 'or': r = '(a | b)'
            elif mn in ('and','test'): r = '(a & b)'
            else: r = '(a ^ b)'
            logic = mn in ('or','and','xor','test')
            cf = '' if logic else ' uint32_t cf = c->eflags & 1u; '
            cfa = 'c->eflags' if logic else 'cf'
            out = 'r' if b == 32 else '((uint32_t)r & %du)' % ((1<<b)-1)
            if mn in ('cmp','test'):
                return ['{ uint32_t a = %s, b = %s; %sc->eflags = %s(a, b, %s); }' % (a,b,cf,fn,('c->eflags' if logic else 'cf, c->eflags'))], False, []
            return ['{ uint32_t a = %s, b = %s; %sc->eflags = %s(a, b, %s); uint32_t r = %s; %s }' % (a,b,cf,fn,('c->eflags' if logic else 'cf, c->eflags'),r,self.write(i,d,segov,'r'))], False, []
        # ---- shifts / rotates ----
        SH = {'shl':'shl','sal':'shl','shr':'shr','sar':'sar','rol':'rol','ror':'ror','rcl':'rcl','rcr':'rcr'}
        if mn in SH:
            d, s = o[0], o[1]; b = bits()
            a = self.opval(i, d, segov)
            cnt = imm(s) if s.type == X86_OP_IMM else '((uint32_t)c->gpr[1] & 0xffu)'
            nm = SH[mn]; fn = 'rr_%s%d' % (nm, b)
            return ['{ uint32_t a = %s; uint32_t cnt = %s & 31u; if (cnt) { c->eflags = %s(a, cnt, c->eflags); uint32_t r = (a >> cnt) | %s; %s } }' % (a, cnt, fn, '0' if nm=='shr' else '((a << cnt) & %du)' % ((1<<b)-1), self.write(i, d, segov, 'r'))], False, []
        if mn in ('shld','shrd'):
            d, s, c = o[0], o[1], o[2]; b = bits()
            cnt = imm(c) if c.type == X86_OP_IMM else '((uint32_t)c->gpr[1] & 0xffu)'
            fn = 'rr_%s%d' % (mn, b)
            return ['{ uint32_t a = %s, s2 = %s; uint32_t cnt = %s & 31u; if (cnt) { c->eflags = %s(a, s2, cnt, c->eflags); uint32_t r = (a >> cnt) | (s2 << (32u - cnt)); %s } }' % (self.opval(i,d,segov), self.opval(i,s,segov), cnt, fn, self.write(i,d,segov,'r'))], False, []
        if ml := {'mul':'rr_mul32','imul':'rr_imul32'}.get(mn):
            # 32/16/8 multiplies: only handle 32-bit 1/2/3 operand simply
            if len(o) == 1:
                s = o[0]; b = bits()
                if b == 32:
                    a = 'c->gpr[0]'; bb = self.opval(i,s,segov)
                    if mn == 'mul':
                        return ['{ uint64_t p = (uint64_t)c->gpr[0] * (uint32_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p >> 32) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)(p >> 32); }' % bb], False, []
                    else:
                        return ['{ int64_t p = (int64_t)(int32_t)c->gpr[0] * (int64_t)(int32_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); c->gpr[0] = (uint32_t)p; c->gpr[2] = (uint32_t)((uint64_t)p >> 32); }' % bb], False, []
                return [self.trap(a, i)], False, []
            if len(o) == 2 or len(o) == 3:
                if bits() != 32: return [self.trap(a, i)], False, []
                src = self.opval(i, o[1], segov); dst = o[0]
                imv = imm(o[2]) if len(o) == 3 else self.opval(i, o[1], segov)
                if len(o) == 3:
                    return ['{ int64_t p = (int64_t)(int32_t)(%s) * (int64_t)(int32_t)%s; c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (src, imv, self.write(i,dst,segov,'(uint32_t)p'))], False, []
                return ['{ int64_t p = (int64_t)(int32_t)(%s) * (int64_t)(int32_t)(%s); c->eflags = (c->eflags & ~(RR_CF|RR_OF)) | ((p > INT32_MAX || p < INT32_MIN) ? (RR_CF|RR_OF) : 0u); %s }' % (self.rdreg(dst.reg) if dst.type==X86_OP_REG else self.opval(i,dst,segov), src, self.write(i,dst,segov,'(uint32_t)p'))], False, []
        if mn in ('div','idiv'):
            return [self.trap(a, i)], False, []
        # ---- misc bit ops ----
        if mn in ('bt','bts','btr','btc'):
            if bits() != 32: return [self.trap(a, i)], False, []
            d, s = o[0], o[1]
            bit = self.opval(i, s, segov) if s.type != X86_OP_IMM else '(uint32_t)%du' % (s.imm & 0xffffffff)
            v = self.opval(i, d, segov)
            opx = {'bt':'', 'bts':'| (1u << (bit & 31u))', 'btr':'& ~(1u << (bit & 31u))', 'btc':'^ (1u << (bit & 31u))'}[mn]
            w = '' if not opx else ' %s' % self.write(i, d, segov, '((uint32_t)v) %s' % opx)
            return ['{ uint32_t bit = %s, v = %s; c->eflags = (c->eflags & ~RR_CF) | ((v >> (bit & 31u)) & 1u);%s }' % (bit, v, w)], False, []
        if mn in ('bsf','bsr','popcnt','lzcnt','tzcnt'):
            if bits() != 32 or mn in ('popcnt','lzcnt','tzcnt'): return [self.trap(a, i)], False, []
            src = self.opval(i, o[1], segov)
            c = 'bsf' if mn == 'bsf' else 'bsr'
            return ['{ uint32_t v = %s; if (v) { int i = %s; while (!(v & (1u << i))) i += %d; c->eflags &= ~RR_ZF; %s } else { c->eflags |= RR_ZF; } }' % (src, '0' if mn=='bsf' else '31', 1 if mn=='bsf' else -1, self.write(i,o[0],segov,'(uint32_t)i'))], False, []
        if id == X86_INS_BSWAP:
            r = R32[o[0].reg]; return ['c->gpr[%d] = rr_bswap32(c->gpr[%d]);' % (r,r)], False, []
        # x87 and vector families: all trapped until implemented
        return [self.trap(a, i)], ender, succ

    # ---- functions ----
    # ---- functions ----
    def emit(self, roots):
        """roots: sorted list of (addr, fnname). Returns (list per chunk, entry map)."""
        ctx = self.ctx; cls = ctx['cls']; insns = ctx['insns']
        allentries = sorted(set(ctx['owners'].keys()) | set(insns.keys()))
        chunks = collections.OrderedDict()
        cur = None; size = 0
        self.fn_of = {}
        for k, (start, fnname) in enumerate(roots):
            # collect code reachable from start by following decoded edges linearly within the entry
            work = [start]; seen = set(); body = []
            while work:
                a = work.pop()
                while a is not None and a not in seen and a in insns:
                    i = insns[a]
                    if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP:
                        pass
                    seen.add(a); body.append(a)
                    nxt = a + i.size
                    # successors within immediately reachable graph: linear fall-through only if not ender
                    ender = False
                    if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP: ender = True
                    if i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET): ender = True
                    if i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2): ender = True
                    a = None if ender else nxt
            body.sort()
            # split into functions at every owner kind which is a function boundary
            outfn = []; entry_labels = {}
            body = [a for a in body]
            i = 0; curfn = [] ; usedset=set()
            # We produce one C function per entry address; instructions in this entry's region
            # are emitted once; dispatch targets embedded (tail-called) become separate entries.
            # To keep it simple: each entry fn contains only its own linear chain (start...) and
            # branches to targets use dispatch().
            # Build function from contiguous chain only:
            chain = []; a = start; visited = set()
            while a is not None and a in insns and a not in visited:
                visited.add(a); chain.append(a)
                # Linearly include fallthrough; stop at unconditional ender.
                if a != start and a in ctx['owners'] and a != start and False: break
                i = insns[a]
                ender = False
                if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP: ender = True
                if i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET): ender = True
                if i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2): ender = True
                if ender: break
                a = a + i.size
            # chains that pass through other registered entry labels need local labels: emit whole chain but
            # other entry function starts are handled when their own root is processed (duplicate code is avoided
            # by generating a shared static body per chain start).
            chunk = None
            for name, (text, addrs) in chunks.items():
                if size + len(text) < 512000: chunk = name; break
            if chunk is None:
                chunk = 'chunk%02d' % len(chunks); chunks[chunk] = []; size = 0
                self.fn_of[chunk] = []
            text = ['/* entry %08x */', 'void %s(Cpu *c) {' % fnname, '  rr_trace(c, 0x%08xu);' % (chain[0] if chain else start)]
            for a in chain:
                st, ender, succ = self.insn(insns[a], a)
                for ln in st: text.append('  ' + ln)
                self.stats['insns'] += 1
            if chain and not (insns[chain[-1]].group(X86_GRP_JUMP) or insns[chain[-1]].id in (X86_INS_JMP, X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2) or insns[chain[-1]].group(X86_GRP_RET)):
                nxt = chain[-1] + insns[chain[-1]].size
                if nxt in insns:
                    text.append('  dispatch(c, 0x%08xu);' % nxt)
            text.append('}')
            text[0] = '/* entry %08x */' % start
            text = '\n'.join(text) + '\n'
            chunks[chunk].append(text); size += len(text)
            self.fn_of.setdefault('__entries', []).append((start, fnname, chunk))
        return chunks
    # ---- functions ----
    def owners(self):
        ctx = self.ctx; insns = ctx['insns']
        starts = set(a for a in ctx['owners'] if a in insns)
        starts.add(self.im.entry)
        return starts

    def emit(self, starts_override=None):
        ctx = self.ctx; insns = ctx['insns']
        starts = self.owners() if starts_override is None else starts_override
        roots = sorted({k for k in starts if k in insns} | {self.im.entry})
        rootset = set(roots)
        self.fn_of = {}
        chunks = collections.OrderedDict()
        size = 0
        cur_name = None
        entries = []
        import time as _time; _t0 = _time.time(); _lp = _t0
        for _ri, start in enumerate(roots):
            if _ri % 5000 == 0:
                print('emit', _ri, '/', len(roots), 'elapsed %.1fs' % (_time.time()-_t0), flush=True)
            fnname = 'fn_%08x' % start
            __t1 = _time.time(); chain = []; a = start
            while a in insns:
                if chain and a in rootset: break
                chain.append(a)
                i = insns[a]; ender = False
                if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP: ender = True
                if i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET): ender = True
                if i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2): ender = True
                if ender: break
                a = a + i.size
            if _time.time()-__t1 > 0.05: print('SLOW CHAIN', hex(start), _time.time()-__t1, flush=True)
            __t2 = _time.time(); lines = ['/* entry %08x */' % start, 'void %s(Cpu *c) {' % fnname]
            for a in chain:
                i = insns[a]
                __tt = _time.time(); st, ender, succ = self.insn(i, a); __dt = _time.time()-__tt
                if __dt > 0.05: print('SLOW INSN', hex(a), i.mnemonic, i.op_str, __dt, flush=True)
                for ln in st: lines.append('  ' + ln)
                self.stats['insns'] += 1
            if _time.time()-__t2 > 0.05: print('SLOW INSNS', hex(start), _time.time()-__t2, flush=True)
            last = insns[chain[-1]]
            if not (last.group(X86_GRP_JUMP) or last.id in (X86_INS_JMP, X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2) or last.group(X86_GRP_RET)):
                nxt = chain[-1] + last.size
                if nxt in insns:
                    lines.append('  dispatch(c, 0x%08xu);' % nxt)
            lines.append('}')
            text = '\n'.join(lines) + '\n'
            if cur_name is None or size + len(text) > 600000:
                cur_name = 'chunk%02d' % len(chunks); chunks[cur_name] = []; size = 0
            chunks[cur_name].append(text); size += len(text)
            self.fn_of[fnname] = cur_name
            entries.append((start, fnname, cur_name))
        return chunks, entries
