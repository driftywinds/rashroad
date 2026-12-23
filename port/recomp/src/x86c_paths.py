"""Function-shaped C11 emitter for the Road Rash static recompiler.

One C function is emitted for each dispatch root.  The binding call/return model is:
CALL pushes a guest return address and calls the callee; RET pops the address, sets
c->eip and returns to C; a branch to another function's entry is a C tail call.  A
function body contains only its own control-flow region; return addresses are never
function roots or labels.
"""
import os
import sys
import collections
import re

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import x86c
from capstone import *
from capstone.x86 import *


def fnname(a):
    return 'fn_%08x' % a


F_CF = 0x01
F_PF = 0x02
F_AF = 0x04
F_ZF = 0x08
F_SF = 0x10
F_OF = 0x20
F_ALL = F_CF | F_PF | F_AF | F_ZF | F_SF | F_OF

_CC_FLAGS = {
    'o': F_OF, 'no': F_OF, 'b': F_CF, 'nae': F_CF, 'c': F_CF,
    'ae': F_CF, 'nb': F_CF, 'nc': F_CF, 'e': F_ZF, 'z': F_ZF,
    'ne': F_ZF, 'nz': F_ZF, 'be': F_CF | F_ZF, 'na': F_CF | F_ZF,
    'a': F_CF | F_ZF, 'nbe': F_CF | F_ZF, 's': F_SF, 'ns': F_SF,
    'p': F_PF, 'pe': F_PF, 'np': F_PF, 'po': F_PF,
    'l': F_SF | F_OF, 'nge': F_SF | F_OF,
    'ge': F_SF | F_OF, 'nl': F_SF | F_OF,
    'le': F_ZF | F_SF | F_OF, 'ng': F_ZF | F_SF | F_OF,
    'g': F_ZF | F_SF | F_OF, 'nle': F_ZF | F_SF | F_OF,
}

_DEAD_FLAG_RE = re.compile(
    r'c->eflags = rr_(add|sub|and|or|xor|inc|dec|neg|shl|shr|sar|shld|shrd)'
    r'(?:8|16|32)\([^;]*\); ?')

MEM_FAST_HEADER = r'''
/* Each translated function caches the immutable guest-memory base in a local. */
#ifdef RR_PROFILE
#define rd8(a) rr_prof_rd8m(rr_mem_base, (a))
#define rd16(a) rr_prof_rd16m(rr_mem_base, (a))
#define rd32(a) rr_prof_rd32m(rr_mem_base, (a))
#define rd64(a) rr_prof_rd64m(rr_mem_base, (a))
#define wr8(a, v) rr_prof_wr8m(rr_mem_base, (a), (v))
#define wr16(a, v) rr_prof_wr16m(rr_mem_base, (a), (v))
#define wr32(a, v) rr_prof_wr32m(rr_mem_base, (a), (v))
#define wr64(a, v) rr_prof_wr64m(rr_mem_base, (a), (v))
#else
#define rd8(a) rr_rd8m(rr_mem_base, (a))
#define rd16(a) rr_rd16m(rr_mem_base, (a))
#define rd32(a) rr_rd32m(rr_mem_base, (a))
#define rd64(a) rr_rd64m(rr_mem_base, (a))
#define wr8(a, v) rr_wr8m(rr_mem_base, (a), (v))
#define wr16(a, v) rr_wr16m(rr_mem_base, (a), (v))
#define wr32(a, v) rr_wr32m(rr_mem_base, (a), (v))
#define wr64(a, v) rr_wr64m(rr_mem_base, (a), (v))
#endif
'''


def _cc_mask(mn, prefix):
    if not mn.startswith(prefix):
        return 0
    suffix = mn[len(prefix):]
    return _CC_FLAGS.get(suffix, 0)


def _flag_use_def(i):
    """Return (flags read, flags overwritten) for x86 flag liveness.

    Unmodelled flag writers deliberately report def=0: that is conservative (it keeps
    earlier flag calculations live rather than deleting them).  Reads must be complete,
    because treating a flag-reading instruction as not reading flags would be unsound.
    """
    mn = i.mnemonic
    if mn.startswith('lock '):
        mn = mn[5:]
    if mn.startswith('rep ') or mn.startswith('repe ') or mn.startswith('repne '):
        mn = mn.split(' ', 1)[1]
    if mn in ('adc', 'sbb'):
        return F_CF, F_ALL
    if mn in ('add', 'sub', 'cmp', 'and', 'or', 'xor', 'test'):
        return 0, F_ALL
    if mn in ('inc', 'dec'):
        return 0, F_ALL & ~F_CF
    if mn == 'neg':
        return 0, F_ALL
    if mn in ('mul', 'imul'):
        return 0, F_CF | F_OF
    if mn in ('rcl', 'rcr'):
        return F_CF, 0
    if mn == 'cmc':
        return F_CF, F_CF
    if mn in ('clc', 'stc'):
        return 0, F_CF
    if mn in ('pushf', 'pushfd', 'lahf'):
        return F_ALL, 0
    if mn in ('popf', 'popfd'):
        return 0, F_ALL
    if mn == 'sahf':
        return 0, F_CF | F_PF | F_AF | F_ZF | F_SF
    if mn.startswith('cmov'):
        return _cc_mask(mn, 'cmov'), 0
    if mn.startswith('set'):
        return _cc_mask(mn, 'set'), 0
    if mn == 'loop':
        return 0, 0
    if mn in ('loope', 'loopne'):
        return F_ZF, 0
    if mn in ('jcxz', 'jecxz', 'jmp'):
        return 0, 0
    if mn.startswith('j'):
        mask = _cc_mask(mn, 'j')
        if mask or mn in ('jo', 'jno'):
            return mask, 0
    if i.group(X86_GRP_CALL):
        return F_ALL, F_ALL
    return 0, 0


def _flag_written(i):
    mn = i.mnemonic
    if mn.startswith('lock '):
        mn = mn[5:]
    if mn in ('adc', 'sbb', 'add', 'sub', 'cmp', 'and', 'or', 'xor', 'test', 'neg'):
        return F_ALL
    if mn in ('inc', 'dec'):
        return F_ALL & ~F_CF
    if mn in ('shl', 'shr', 'sar', 'sal', 'shld', 'shrd'):
        return F_ALL
    return 0


def _may_strip_flags(i):
    mn = i.mnemonic
    if mn.startswith('lock '):
        mn = mn[5:]
    return mn in ('adc', 'sbb', 'add', 'sub', 'and', 'or', 'xor',
                  'inc', 'dec', 'neg', 'shl', 'shr', 'sar', 'shld', 'shrd')


class PathTranslator(x86c.Translator):
    def __init__(self, im, ctx, insns, trap_unsupported=False, trap_set=None,
                 watch_addrs=None, optimize_flags=True, optimize_membase=True):
        # Do not invoke x86c.Translator.__init__: it re-decodes ctx['insns'] and requires
        # a discovery context; this translator uses the caller-provided validated set.
        self.im = im
        self.ctx = ctx
        self.insns = insns
        self.cls = ctx['cls']
        self.trap_unsupported = trap_unsupported
        self.trap_set = trap_set if trap_set is not None else set()
        self.verbose = False
        self._decode_all = lambda: None
        self.roots = set(ctx['roots'])
        self.roots_sorted = sorted(self.roots)
        self.root_set = self.roots
        self.used = collections.Counter()
        self.errors = []
        self.label_failures = []
        self.func_lines = {}
        self.traps = collections.Counter()
        self.stats = collections.Counter()
        self.decoded = {}
        self.cur_fn = None
        self.cur_local = set()
        self.watch_addrs = set(watch_addrs or ())
        self.dead_flag_insts = set()
        self.flags_elided = 0
        self.optimize_flags = optimize_flags
        self.optimize_membase = optimize_membase

    # ---- control-flow target syntax ----
    def _target_stmt(self, t, site, indent='  '):
        if t in self.cur_local:
            return '%sgoto L_%08x;' % (indent, t)
        if t in self.root_set and t in self.insns:
            return ('%srr_trace_call(0x%08xu, 0x%08xu); %s(c); return;'
                    % (indent, site, t, fnname(t)))
        if t not in self.insns:
            return '%srr_abort("branch at %08x to undecoded target %08x");' % (indent, site, t)
        return '%srr_abort("branch at %08x to non-entry target %08x");' % (indent, site, t)

    def _fallthrough_line(self, a, nxt):
        if nxt in self.cur_local:
            return '  goto L_%08x;' % nxt
        if nxt in self.root_set and nxt in self.insns:
            return '  rr_trace_call(0x%08xu, 0x%08xu); %s(c); return;' % (a, nxt, fnname(nxt))
        return '  rr_abort("fallthrough after %08x to unparsed %08x");' % (a, nxt)

    def jump_lines(self, i, a, segov, ad16):
        o = i.operands
        id = i.id
        mn = i.mnemonic
        nxt = a + i.size
        if mn.startswith('lock '):
            mn = mn[5:]

        if id == X86_INS_JMP:
            if o[0].type == X86_OP_IMM:
                t = o[0].imm & 0xffffffff
                return ['  ' + self._target_stmt(t, a).lstrip()]
            if o[0].type == X86_OP_MEM:
                m = o[0].mem
                if m.base == X86_REG_INVALID and m.index != X86_REG_INVALID and m.scale == 4:
                    disp = m.disp & 0xffffffff
                    tb = self.ctx['jtables'].get(disp)
                    if tb is not None:
                        idx = 'c->gpr[%d]' % x86c.R32[m.index]
                        lines = ['  switch (%s) {' % idx]
                        for k, target in enumerate(tb['targets']):
                            if target in self.cur_local:
                                lines.append('  case %d: goto L_%08x;' % (k, target))
                            elif target in self.root_set and target in self.insns:
                                lines.append('  case %d: rr_trace_call(0x%08xu, 0x%08xu); %s(c); return;'
                                             % (k, a, target, fnname(target)))
                            else:
                                lines.append('  case %d: rr_abort("jump table %08x target %08x is not a function");'
                                             % (k, disp, target))
                        lines.append('  default: rr_abort("jump table %08x out of range: index %%u", (unsigned)%s);'
                                     % (disp, idx))
                        lines.append('  }')
                        return lines
            return ['  { uint32_t t = %s; rr_trace_call(0x%08xu, t); dispatch(c, t); return; }'
                    % (self.operand_read(i, o[0], segov, ad16), a)]

        # Jcc direct immediate.
        cc = {'jo': 0, 'jno': 1, 'jb': 2, 'jnae': 2, 'jc': 2, 'jae': 3, 'jnb': 3, 'jnc': 3,
              'je': 4, 'jz': 4, 'jne': 5, 'jnz': 5, 'jbe': 6, 'jna': 6, 'ja': 7, 'jnbe': 7,
              'js': 8, 'jns': 9, 'jp': 10, 'jpe': 10, 'jnp': 11, 'jpo': 11, 'jl': 12, 'jnge': 12,
              'jge': 13, 'jnl': 13, 'jle': 14, 'jng': 14, 'jg': 15, 'jnle': 15}.get(mn)
        if cc is not None and o and o[0].type == X86_OP_IMM:
            t = o[0].imm & 0xffffffff
            lines = []
            if t in self.cur_local:
                lines.append('  if (rr_cond(c->eflags, %d)) goto L_%08x;' % (cc, t))
            elif t in self.root_set and t in self.insns:
                lines.append('  if (rr_cond(c->eflags, %d)) { rr_trace_call(0x%08xu, 0x%08xu); %s(c); return; }'
                             % (cc, a, t, fnname(t)))
            elif t not in self.insns:
                lines.append('  if (rr_cond(c->eflags, %d)) rr_abort("branch at %08x to undecoded target %08x");'
                             % (cc, a, t))
            else:
                lines.append('  if (rr_cond(c->eflags, %d)) rr_abort("branch at %08x to non-entry target %08x");'
                             % (cc, a, t))
            if nxt not in self.cur_local:
                lines.append(self._fallthrough_line(a, nxt))
            return lines

        if mn in ('jcxz', 'jecxz') and o and o[0].type == X86_OP_IMM:
            t = o[0].imm & 0xffffffff
            v = '(c->gpr[1] & 0xffffu)' if mn == 'jcxz' else 'c->gpr[1]'
            cond = '!%s' % v
            lines = []
            if t in self.cur_local:
                lines.append('  if (%s) goto L_%08x;' % (cond, t))
            elif t in self.root_set and t in self.insns:
                lines.append('  if (%s) { rr_trace_call(0x%08xu, 0x%08xu); %s(c); return; }'
                             % (cond, a, t, fnname(t)))
            else:
                lines.append('  if (%s) rr_abort("jcxz branch at %08x to non-entry target %08x");'
                             % (cond, a, t))
            if nxt not in self.cur_local:
                lines.append(self._fallthrough_line(a, nxt))
            return lines

        if mn in ('loop', 'loope', 'loopne') and o and o[0].type == X86_OP_IMM:
            t = o[0].imm & 0xffffffff
            cond = {'loop': '1', 'loope': '(c->eflags & RR_ZF)',
                    'loopne': '!(c->eflags & RR_ZF)'}[mn]
            branch = self._target_stmt(t, a).lstrip()
            lines = ['  { c->gpr[1] -= 1u; if (c->gpr[1] && (%s)) { %s } }' % (cond, branch)]
            if nxt not in self.cur_local:
                lines.append(self._fallthrough_line(a, nxt))
            return lines

        # Conditional indirect jump through a jump table (rare on i386).
        if cc is not None and o and o[0].type == X86_OP_MEM:
            m = o[0].mem
            disp = m.disp & 0xffffffff
            tb = self.ctx['jtables'].get(disp)
            if tb is not None and m.base == X86_REG_INVALID and m.index != X86_REG_INVALID:
                idx = 'c->gpr[%d]' % x86c.R32[m.index]
                lines = ['  if (rr_cond(c->eflags, %d)) {' % cc, '  switch (%s) {' % idx]
                for k, target in enumerate(tb['targets']):
                    if target in self.cur_local:
                        lines.append('  case %d: goto L_%08x;' % (k, target))
                    elif target in self.root_set and target in self.insns:
                        lines.append('  case %d: rr_trace_call(0x%08xu, 0x%08xu); %s(c); return;'
                                     % (k, a, target, fnname(target)))
                    else:
                        lines.append('  case %d: rr_abort("jump table %08x target %08x is not a function");'
                                     % (k, disp, target))
                lines.append('  default: rr_abort("jump table %08x out of range: index %%u", (unsigned)%s);'
                             % (disp, idx))
                lines.append('  }')
                lines.append('  }')
                if nxt not in self.cur_local:
                    lines.append(self._fallthrough_line(a, nxt))
                return lines
            lines = []
            if nxt in self.cur_local:
                lines.append('  if (rr_cond(c->eflags, %d)) { uint32_t t = %s; rr_trace_call(0x%08xu, t); dispatch(c, t); return; }'
                             % (cc, self.operand_read(i, o[0], segov, ad16), a))
            else:
                lines.append('  if (rr_cond(c->eflags, %d)) { uint32_t t = %s; rr_trace_call(0x%08xu, t); dispatch(c, t); return; }'
                             % (cc, self.operand_read(i, o[0], segov, ad16), a))
                lines.append(self._fallthrough_line(a, nxt))
            return lines

        raise x86c.Unsupported('jump ' + i.mnemonic + ' ' + i.op_str)

    # ---- function discovery ----
    def _body_for(self, start):
        """Reachable instructions until a control-flow edge to another root.

        Calls are ordinary fallthrough in the caller's body (the callee has its own body).
        A direct/indirect jump (including jump-table targets) to another root is a tail call
        and therefore a boundary of this body.  The start address is always included, so a
        loop back to the entry is a goto inside this function.
        """
        S = set()
        labels = set()
        work = [start]
        while work:
            a = work.pop()
            if a in S or a not in self.insns:
                continue
            if a != start and a in self.root_set:
                continue
            S.add(a)
            i = self.insns[a]
            nxt = a + i.size
            o = i.operands
            if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP or i.mnemonic.startswith(('loop', 'jcxz', 'jecxz')):
                is_jmp = i.id == X86_INS_JMP
                if o and o[0].type == X86_OP_IMM:
                    t = o[0].imm & 0xffffffff
                    if t in self.insns and (t == start or t not in self.root_set):
                        labels.add(t)
                        work.append(t)
                elif (not is_jmp) and o and o[0].type == X86_OP_MEM:
                    m = o[0].mem
                    tb = self.ctx['jtables'].get(m.disp & 0xffffffff)
                    if tb is not None and m.base == X86_REG_INVALID:
                        for t in tb['targets']:
                            if t in self.insns and (t == start or t not in self.root_set):
                                labels.add(t)
                                work.append(t)
                elif is_jmp and o and o[0].type == X86_OP_MEM:
                    m = o[0].mem
                    tb = self.ctx['jtables'].get(m.disp & 0xffffffff)
                    if tb is not None and m.base == X86_REG_INVALID:
                        for t in tb['targets']:
                            if t in self.insns and (t == start or t not in self.root_set):
                                labels.add(t)
                                work.append(t)
                if not is_jmp:
                    if nxt in self.insns and (nxt == start or nxt not in self.root_set):
                        work.append(nxt)
            elif i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET) or i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2):
                pass
            else:
                if nxt in self.insns and (nxt == start or nxt not in self.root_set):
                    work.append(nxt)
        # Close labels for all branch targets that are in S.
        for aa in list(S):
            ii = self.insns[aa]
            oo = ii.operands
            if (ii.group(X86_GRP_JUMP) or ii.id == X86_INS_JMP) and oo:
                if oo[0].type == X86_OP_IMM:
                    tt = oo[0].imm & 0xffffffff
                    if tt in S:
                        labels.add(tt)
                elif ii.id == X86_INS_JMP and oo[0].type == X86_OP_MEM:
                    tb = self.ctx['jtables'].get(oo[0].mem.disp & 0xffffffff)
                    if tb is not None and oo[0].mem.base == X86_REG_INVALID:
                        for tt in tb['targets']:
                            if tt in S:
                                labels.add(tt)
        return S, labels

    def _flag_liveness(self, S):
        """Compute per-instruction live-out flag masks inside this function only.

        Calls and returns are barriers: flags are considered live across them, so the
        optimization never relies on cross-function flag values.  That is conservative
        but keeps the local dead-flag elimination sound without interprocedural dataflow.
        """
        insns = self.insns
        succ = {}
        for a in S:
            i = insns[a]
            o = i.operands
            nxt = a + i.size
            mn = i.mnemonic
            if i.group(X86_GRP_CALL):
                succ[a] = [nxt] if nxt in S else [-1]
                continue
            branch = i.id == X86_INS_JMP or i.group(X86_GRP_JUMP) or \
                mn.startswith(('loop', 'jcxz', 'jecxz'))
            if branch:
                is_uncond = (i.id == X86_INS_JMP)
                targets = []
                if o and o[0].type == X86_OP_IMM:
                    targets = [o[0].imm & 0xffffffff]
                elif o and o[0].type == X86_OP_MEM:
                    m = o[0].mem
                    tb = self.ctx['jtables'].get(m.disp & 0xffffffff)
                    if tb is not None and m.base == X86_REG_INVALID and m.index != X86_REG_INVALID:
                        targets = list(tb['targets'])
                if not targets:
                    arr = [-1]
                else:
                    arr = [t for t in targets if t in S]
                    if any(t not in S for t in targets):
                        arr.append(-1)
                if not is_uncond:
                    arr.append(nxt if nxt in S else -1)
                succ[a] = arr
            elif i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or i.group(X86_GRP_RET):
                succ[a] = [-1]
            elif i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2):
                succ[a] = []
            else:
                succ[a] = [nxt] if nxt in S else [-1]
        live_in = {a: 0 for a in S}
        live_out = {a: 0 for a in S}
        changed = True
        while changed:
            changed = False
            for a in S:
                out = 0
                for t in succ[a]:
                    if t == -1:
                        out = F_ALL
                        break
                    out |= live_in[t]
                out &= F_ALL
                live_out[a] = out
                use, df = _flag_use_def(insns[a])
                new = (use | (out & ~df)) & F_ALL
                if new != live_in[a]:
                    live_in[a] = new
                    changed = True
        return live_out

    def _without_dead_flags(self, lines, a):
        out = []
        for line in lines:
            new_line, count = _DEAD_FLAG_RE.subn('', line)
            self.flags_elided += count
            out.append(new_line)
        return out

    def build(self):
        chunks = []
        cur = []
        cur_size = 0

        def flush():
            nonlocal cur, cur_size
            if cur:
                chunks.append('#include "rr.h"\n#include "funcs.h"\n' +
                              (MEM_FAST_HEADER if self.optimize_membase else '') +
                              ''.join(cur))
                cur = []
                cur_size = 0

        for start in self.roots_sorted:
            if start not in self.insns:
                continue
            self.cur_fn = start
            S, labels = self._body_for(start)
            self.cur_local = S
            self.dead_flag_insts = set()
            if self.optimize_flags:
                live_out = self._flag_liveness(S)
                for aa in S:
                    ii = self.insns[aa]
                    if _may_strip_flags(ii) and (_flag_written(ii) & live_out.get(aa, F_ALL)) == 0:
                        self.dead_flag_insts.add(aa)
            order = [start] + [a for a in sorted(S) if a != start]
            lines = ['\n/* entry %08x */\nvoid %s(Cpu *c) {' % (start, fnname(start))]
            if self.optimize_membase:
                lines.append('  uint8_t *rr_mem_base = g_mem; (void)rr_mem_base;')
            gotos = []
            for idx, a in enumerate(order):
                i = self.insns[a]
                nxt = a + i.size
                if a in labels:
                    lines.append('L_%08x:;' % a)
                if a in self.watch_addrs:
                    lines.append('  rr_watch_hit(0x%08xu);' % a)
                try:
                    st = self.insn(i, a, False)
                except x86c.Unsupported as ex:
                    self.errors.append((a, i.mnemonic, i.op_str, str(ex)))
                    st = [self.trap(a, i)]
                if a in self.dead_flag_insts:
                    st = self._without_dead_flags(st, a)
                lines.extend(st)
                ender = (i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP or
                         i.mnemonic.startswith(('loop', 'jcxz', 'jecxz')) or
                         i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET) or
                         i.group(X86_GRP_RET) or
                         i.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2))
                if not ender:
                    nexta = order[idx + 1] if idx + 1 < len(order) else None
                    if nexta != nxt:
                        if nxt in S:
                            labels.add(nxt)
                            gotos.append((a, nxt))
                            lines.append('  goto L_%08x;' % nxt)
                        elif nxt in self.root_set and nxt in self.insns:
                            lines.append('  rr_trace_call(0x%08xu, 0x%08xu); %s(c); return;'
                                         % (a, nxt, fnname(nxt)))
                        else:
                            lines.append('  rr_abort("fallthrough after %08x to unparsed %08x");' % (a, nxt))
            for aa, t in gotos:
                if t not in S:
                    self.label_failures.append((start, t, 'goto from %08x' % aa))
            lines.append('}')
            text = '\n'.join(lines) + '\n'
            if cur_size + len(text) > 850000:
                flush()
            cur.append(text)
            cur_size += len(text)

        flush()
        self.nfuncs = len(self.roots_sorted)
        if self.label_failures:
            print('LABEL FAILURES %d' % len(self.label_failures))
            for x in self.label_failures[:50]:
                print('FAIL', hex(x[0]), hex(x[1]), x[2])
            raise RuntimeError('label verification failed: %d failures' % len(self.label_failures))
        return chunks
