"""Recursive-descent coverage for RoadRash95.exe .text (i386 PE, base 0x400000).
Seeds in trusted order: entry -> functions.csv -> load-config check-call target -> E8 call
targets / relocations. Jump tables are detected from indirect JMP [index*scale+disp32] and
read as contiguous relocated .text pointer dwords via the authoritative .reloc reader.
All decode decisions are recorded; final coverage.csv classifies every .text byte."""
import struct, collections, re
from capstone import *
from capstone.x86 import *
from reloc_truth import read_relocs

_IM = None
_CTX = None
_RESOLVE = None
_PUSH = None

def _raw_reloc_map(im):
    """slot VA -> absolute target VA (loaded form)."""
    pass

def analyse(im, ref_seeds):
    """Returns ctx with cls: bytearray c/j/p/u for .text bytes; insns, edges, jtables,
    owners map address->(kind, source, why), decode_fail, conflicts."""
    global _IM, _CTX, _RESOLVE, _PUSH
    TV, THI = im.tv, im.tv + len(im.code)
    _, rs = read_relocs()
    # Every type-3 relocation is an absolute pointer. The source may be in .text, .rdata,
    # .data or .00cfg; all of them can hold function pointers. Use the .reloc table, never
    # a heuristic scan of arbitrary data bytes.
    slot_target = {}
    for typ, src, tgt in rs:
        if typ == 3:
            slot_target[src] = tgt & 0xffffffff
    reloc_ptrs = {src: tgt for src, tgt in slot_target.items() if TV <= tgt < THI}
    jt = {}
    ctx = dict(tv=TV, thi=THI, top=THI, cls=bytearray(b'u' * (THI - TV)), insns={}, enders=set(),
               edges={}, jtables=jt, owners={}, reloc_ptrs=reloc_ptrs, decode_fail=[], conflicts=[],
               raw_reloc=rs)
    _IM, _CTX = im, ctx
    md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
    _RESOLVE = lambda a: next(md.disasm(bytes(im.code[a - TV:a - TV + 16]), a, count=1), None)
    work = collections.deque()
    def push(a, kind, owner, why=''):
        if a in ctx['insns'] or a in ctx['owners']:
            return
        ctx['owners'][a] = (kind, owner, why)
        work.append((a, kind, why))
    _PUSH = push
    # trusted seeds: entry, CSV functions, relocated pointers into .text (E8 call targets are
    # discovered as decode proceeds and are pushed by kind 'call').
    push(im.entry, 'entry', 'PE entry point')
    for a, label in ref_seeds:
        push(a, 'ref', 'functions.csv:%s' % label[:60])
    # Data-pointer candidates: do NOT seed until jump tables are known; pointers into the
    # middle of code or inside table bytes are data, not entry points. Store as candidates.
    # hold pointer targets separately; do not pre-own any table byte
    ctx['ptr_candidates'] = [(tgt, src) for src, tgt in sorted(reloc_ptrs.items())]
    # load config check-call target in .00cfg
    try:
        lc = im.pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
        slot = getattr(lc, 'GuardCFCheckFunctionPointer', 0)
        if slot:
            v = int.from_bytes(im.data[im.pe.get_offset_from_rva(slot - im.base):][:4], 'little')
            if TV <= v < THI: push(v, 'cfg', 'GuardCFCheckFunctionPointer')
    except AttributeError:
        pass
    # Decode queued regions.  This is called once for entry/CSV/branch/call work and once
    # more after relocated pointer candidates have been added from the full .reloc table.
    def decode_work():
        while work:
            a, kind, why = work.popleft()
            if a in ctx['insns'] or not (TV <= a < THI):
                continue
            cur = a
            # Start a new region: if byte belongs to already-discovered table, skip
            while True:
                if cur in ctx['insns'] or not (TV <= cur < THI):
                    break
                if ctx['cls'][cur - TV] == ord('j'):
                    break
                i = _RESOLVE(cur)
                if i is None or i.size == 0:
                    ctx['decode_fail'].append(cur); break
                n = i.size
                # conflict with table bytes only if at this point table was already claimed
                if any(ctx['cls'][x - TV] == ord('j') for x in range(cur, cur + n)):
                    # instruction starts in claimed table: reject this entry (not code)
                    ctx['conflicts'].append((cur, i.mnemonic, i.op_str, why)); break
                ctx['cls'][cur - TV:cur - TV + n] = b'c' * n
                ctx['insns'][cur] = i
                o = i.operands; nxt = cur + n; succ = []
                ender = False
                if i.group(X86_GRP_JUMP) or i.id == X86_INS_JMP:
                    ender = True
                    if o and o[0].type == X86_OP_IMM:
                        t = o[0].imm & 0xffffffff
                        if i.id == X86_INS_JMP:
                            succ = [t]
                        else:
                            succ = [t, nxt]
                    elif i.id == X86_INS_JMP and o and o[0].type == X86_OP_MEM:
                        if detect_table(cur, i):
                            succ = [nxt]
                    elif i.mnemonic.startswith(('loop','jcxz','jecxz','jrcxz')):
                        succ = [nxt]
                elif i.group(X86_GRP_CALL):
                    succ = [nxt]
                    if o and o[0].type == X86_OP_IMM:
                        t = o[0].imm & 0xffffffff
                        if TV <= t < THI: push(t, 'call', 'E8 at %08x' % cur)
                elif i.group(X86_GRP_RET) or i.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET):
                    ender = True
                else:
                    succ = [nxt]
                ctx['edges'][cur] = succ
                if ender: ctx['enders'].add(cur)
                for s in succ:
                    if TV <= s < THI and s not in ctx['owners'] and s not in ctx['insns']:
                        push(s, 'jmp' if s != nxt or not ender else 'jmp', 'branch at %08x (%s)' % (cur, i.mnemonic))
                if ender: break
                cur = nxt

    decode_work()
    # Now add relocated data pointer targets into .text that do not overlap any decoded instruction or jump table byte.
    covered = set(ctx['insns'].keys())
    # Every decoded instruction spans [addr, addr+size): compute exact byte mask from cls 'c'
    for tgt, srcv in ctx.get('ptr_candidates', []):
        o = ('ptr', 'relocation slot %08x' % srcv, 'data pointer')
        # inside a jump table => not code
        if ctx['cls'][tgt - TV] == ord('j'): continue
        if tgt in ctx['insns']: continue
        # middle of instruction => check whether previous decoded instruction spans tgt
        if any(tgt in range(a, a + i.size) for a, i in []): pass
        # class check: if byte is already code (inside an instruction) skip
        if ctx['cls'][tgt - TV] == ord('c'):
            ctx['conflicts'].append((tgt, 'ptr', o[1], 'inside decoded instruction')); continue
        push(tgt, 'ptr', o[1])
    decode_work()
    # drop ptr records rejected above
    ctx['owners'] = {a: o for a, o in ctx['owners'].items() if a in ctx['insns']}
    return ctx


def detect_table(cur, i):
    im, ctx = _IM, _CTX
    m = i.operands[0].mem
    base = m.disp & 0xffffffff
    if m.base != X86_REG_INVALID or m.index == X86_REG_INVALID or m.scale != 4:
        return False
    rp = ctx['reloc_ptrs']
    if base not in rp:
        return False
    cnt = 0
    while (base + 4 * cnt) in rp:
        cnt += 1
    if cnt == 0:
        return False
    in_text = im.tv <= base and base + 4 * cnt <= im.thi
    if in_text and ctx['cls'][base - im.tv:base - im.tv + 4 * cnt] == b'j' * (4 * cnt):
        if base in ctx['jtables']:
            ctx['jtables'][base]['sites'].append(cur)
        return True
    targets = [rp[base + 4 * k] for k in range(cnt)]
    if any(t < im.tv or t >= im.tv + len(im.code) for t in targets):
        return False
    # claim table bytes; remove any prior code start owner at table slots (untrusted guess)
    if in_text:
        ctx['cls'][base - im.tv:base - im.tv + 4 * cnt] = b'j' * (4 * cnt)
    ctx['jtables'][base] = dict(count=cnt, targets=targets, site=cur, sites=[cur], disp_hex=hex(m.disp), scale=4)
    for t in targets:
        if t in ctx['insns']:
            continue
        ctx['owners'].setdefault(t, ('jt_target', 'jump table %08x' % base, 'table dispatch'))
        _PUSH(t, 'jt_target', 'jump table %08x' % base, 'table dispatch')
    return True
