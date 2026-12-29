"""Milestone M1 build driver: discovery -> function-shaped translation -> port/generated."""
import os, sys, time, csv, json, collections, re
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import peimg, discover, x86c, csvinsns, x86c_paths
from capstone import *

def load_csv_seeds():
    path = os.path.join(peimg.ROOT, "re", "binary", "RoadRash95.exe", "functions.csv")
    out = []
    for r in csv.DictReader(open(path, encoding='utf-8-sig')):
        out.append((int(r['address'], 16), r.get('prototype', '')[:80]))
    return out

def main(out_dir=None):
    if out_dir is None:
        a = sys.argv[1:]
        out_dir = a[a.index('--out') + 1] if '--out' in a else os.path.abspath(os.path.join(HERE, '..', '..', 'generated'))
    t0 = time.time()
    im = peimg.Image()
    seeds = load_csv_seeds()
    ctx = discover.analyse(im, seeds)
    md = Cs(CS_ARCH_X86, CS_MODE_32); md.detail = True
    base = csvinsns.load_csv_insns(im, md)
    allins = dict(base)
    tv=im.tv
    for a, i in ctx['insns'].items():
        if a not in allins:
            if tv<=a<im.tv+len(im.code) and a+i.size<=im.tv+len(im.code): allins[a] = i
    # Fill direct targets absent from both sets by strict Capstone decode at the target address.
    changed=True
    while changed:
        changed=False
        for a,i in list(allins.items()):
            succ=ctx['edges'].get(a,[]) if a in ctx['insns'] else []
            if not succ and (i.group(x86c.X86_GRP_JUMP) or i.group(x86c.X86_GRP_CALL)) and i.operands and i.operands[0].type==x86c.X86_OP_IMM:
                succ=[i.operands[0].imm&0xffffffff]
            if not succ and i.group(x86c.X86_GRP_JUMP)==False and not i.group(x86c.X86_GRP_RET) and i.id not in (x86c.X86_INS_RET,x86c.X86_INS_INT,x86c.X86_INS_INT3,x86c.X86_INS_HLT,x86c.X86_INS_UD2): succ=[a+i.size]
            for t in succ:
                if t not in allins and tv<=t<im.tv+len(im.code):
                    ni=next(md.disasm(im.raw(t,15),t,count=1),None)
                    if ni is not None and t+ni.size<=im.tv+len(im.code):
                        # only accept instructions that do not overlap already-known starts
                        if not any(t<x<t+ni.size and x in allins for x in range(t,t+ni.size)) and not any(t<=x<t+ni.size for x in allins):
                            allins[t]=ni; changed=True
    top = tv + len(im.code)
    # Only start from authoritative validated CSV rows; any bytes not present in CSV are
    # treated as data unless reached directly by a strict control-flow target that decodes
    # unambiguously with Capstone. This avoids turning table bytes into code.
    base = {a: base[a] for a in sorted(base)}
    # Canonicalize: replace wait-prefixed CSV rows by raw wait instruction; fill any direct
    # fallthrough/branch instruction gaps by strict Capstone decoding only when no existing
    # instruction start falls inside the new instruction's bytes.
    import bisect
    for a in list(base):
        if im.raw(a,1)[0] == 0x9B:
            j = next(md.disasm(im.raw(a,15), a, count=1), None)
            if j is not None: allins[a] = j
    for _guard in range(4):
        starts = sorted(allins)
        added = 0
        for a in starts:
            i = allins[a]; nxt = a + i.size
            tg = []
            jump = i.group(x86c.X86_GRP_JUMP) or i.id == x86c.X86_INS_JMP
            ender = jump or i.group(x86c.X86_GRP_RET) or i.id in (x86c.X86_INS_RET, x86c.X86_INS_INT, x86c.X86_INS_INT3, x86c.X86_INS_HLT, x86c.X86_INS_UD2)
            if i.group(x86c.X86_GRP_JUMP) and not i.mnemonic.startswith(('loop','jcxz','jecxz')) and i.operands and i.operands[0].type == x86c.X86_OP_IMM:
                tg.append(i.operands[0].imm & 0xffffffff)
            if (not ender) or (jump and i.mnemonic.startswith(('loop','jcxz','jecxz'))): tg.append(nxt)
            for t in tg:
                if t in allins or not (tv <= t < top): continue
                ni = next(md.disasm(im.raw(t,15), t, count=1), None)
                if ni is None or t + ni.size > top: continue
                # no existing start within (t, t+size)
                k = bisect.bisect_right(starts, t)
                if k < len(starts) and starts[k] < t + ni.size: continue
                allins[t] = ni; added += 1; print('ADDGAP',hex(t),ni.mnemonic,hex(a),flush=True); break
        print('GAPITER added',added,'has476fcf',hex(0x476fcf) in [hex(x) for x in allins],flush=True)
        if not added: break
    # Register every `JMP [index*4 + table]` of the final instruction set. Discovery only sees
    # tables on paths it decoded itself, so it misses some; .reloc gives each table's slots.
    sites = {}
    for a, i in allins.items():
        if i.id != x86c.X86_INS_JMP or not i.operands or i.operands[0].type != x86c.X86_OP_MEM: continue
        m = i.operands[0].mem
        if m.index and not m.base and m.scale == 4: sites[m.disp & 0xffffffff] = a
    rp = ctx['reloc_ptrs']; table_bases = sorted(sites); jt_added = []; jt_bad = []; back_roots = set()
    for n, tb in enumerate(table_bases):
        if tb in ctx['jtables']: continue
        limit = table_bases[n + 1] if n + 1 < len(table_bases) else 0xffffffff
        targets = []
        while tb + 4 * len(targets) < limit and (tb + 4 * len(targets)) in rp: targets.append(rp[tb + 4 * len(targets)])
        if not targets:
            # memcpy tails index backwards from the end of a table: dispatch to its slots instead.
            back = [rp[tb - 4 * k] for k in range(1, 9) if (tb - 4 * k) in rp]
            back_roots.update(t for t in back if t in allins); jt_added.append((hex(tb), 'backward', len(back)))
            continue
        for t in targets:
            if t not in allins: jt_bad.append((hex(tb), hex(t)))
        ctx['jtables'][tb] = dict(count=len(targets), targets=targets, site=sites[tb], sites=[sites[tb]], disp_hex=hex(tb), scale=4)
        jt_added.append((hex(tb), len(targets)))
        if not targets: jt_bad.append((hex(tb), 'empty'))
    print('JTABLES sites', len(sites), 'added', jt_added, 'bad', jt_bad, flush=True)
    # rebuild edges from authoritative instruction set for reachability / branches
    ctx['edges'] = {}
    for a, i in allins.items():
        nxt = a + i.size; o = i.operands
        if i.group(x86c.X86_GRP_JUMP) or i.id == x86c.X86_INS_JMP:
            if o and o[0].type == x86c.X86_OP_IMM: ctx['edges'][a] = [o[0].imm & 0xffffffff] + ([] if i.id == x86c.X86_INS_JMP and not i.mnemonic.startswith(('loop','jcxz','jecxz')) else [nxt] if not i.mnemonic.startswith(('loop','jcxz','jecxz')) else [nxt])
            elif i.id == x86c.X86_INS_JMP and o and o[0].type == x86c.X86_OP_MEM and (o[0].mem.disp & 0xffffffff) in ctx['jtables']: ctx['edges'][a] = [nxt]
            else: ctx['edges'][a] = []
        elif i.group(x86c.X86_GRP_RET) or i.id in (x86c.X86_INS_RET, x86c.X86_INS_RETF, x86c.X86_INS_INT, x86c.X86_INS_INT3, x86c.X86_INS_HLT, x86c.X86_INS_UD2): ctx['edges'][a] = []
        else: ctx['edges'][a] = [nxt]
    ctx['insns'] = allins
    ctx['insns_csv'] = base
    # Binding root set: entry point, functions.csv seeds (including JMP thunks), direct call
    # targets, and address-taken code. Address-taken code comes ONLY from absolute pointers in
    # the PE .reloc table, and only when the target decodes as code and is not jump-table data.
    # Return addresses/continuations are deliberately never roots.
    ctx['roots'] = set([im.entry] + [a for a, label in seeds]) | back_roots
    root_initial = len(ctx['roots'])
    root_reloc_added = 0
    root_call_added = 0
    jt_slots = set()
    jt_targets = set()
    for tb, v in ctx['jtables'].items():
        for k in range(v['count']):
            jt_slots.add(tb + 4 * k)
        jt_targets.update(v['targets'])
    for src, tgt in ctx['reloc_ptrs'].items():
        if src in jt_slots or tgt in jt_targets:
            continue
        if tgt in allins:
            if tgt not in ctx['roots']:
                root_reloc_added += 1
            ctx['roots'].add(tgt)
    for a, i in allins.items():
        if i.group(x86c.X86_GRP_CALL) and i.operands and i.operands[0].type == x86c.X86_OP_IMM:
            t = i.operands[0].imm & 0xffffffff
            if t in allins:
                if t not in ctx['roots']:
                    root_call_added += 1
                ctx['roots'].add(t)
    ctx['owners'] = {}
    # classifications: remove stale outside/table bytes; recompute cls from CSV instruction spans then overwritten tables
    tv=im.tv; top=im.tv+len(im.code)
    cls = bytearray(b'u'*(top-tv))
    for a,i in allins.items():
        if tv<=a<top and a+i.size<=top:
            for x in range(a,a+i.size):
                if cls[x-tv]==ord('u'): cls[x-tv]=ord('c')
    for tb,v in ctx['jtables'].items():
        if tv<=tb<top and tb+4*v['count']<=top:
            cls[tb-tv:tb-tv+4*v['count']] = b'j'*(4*v['count'])
    ctx['cls']=cls
    t_disc = time.time() - t0
    cls = ctx['cls']; tv = im.tv; text = bytes(im.code)
    # Unknown non-code bytes: 0xCC padding runs are labelled padding; other unknown data stays 'u'.
    i = 0; n = len(cls)
    while i < n:
        if cls[i] == ord('u'):
            j = i
            while j < n and cls[j] == ord('u'): j += 1
            if all(b == 0xCC for b in text[i:j]): cls[i:j] = b'p' * (j - i)
            i = j
        else: i += 1
    print('PRECHECK',hex(0x476fcf),0x476fcf in allins,'sizes',allins.get(0x476fca).size if 0x476fca in allins else None, allins.get(0x476fcf).size if 0x476fcf in allins else None,flush=True)
    watch_addrs = set()
    for item in os.environ.get('RR_WATCH_ADDRS', '').split(','):
        item = item.strip()
        if item:
            watch_addrs.add(int(item, 0))
    baseline = os.environ.get('RR_BASELINE') == '1'
    tr = x86c_paths.PathTranslator(im, ctx, allins, trap_unsupported=False,
                                   watch_addrs=watch_addrs,
                                   optimize_flags=not baseline,
                                   optimize_membase=not baseline)
    t1 = time.time()
    chunks = tr.build()
    # Registration table: only real root functions.
    os.makedirs(out_dir, exist_ok=True)
    for f in os.listdir(out_dir):
        if (f.startswith('chunk') and f.endswith('.c')) or (f.startswith('funcs_') and f.endswith('.c')) or f == 'reg.c':
            os.remove(os.path.join(out_dir, f))
    # Emit chunks in <= 1MB parts for compile size (legacy chunk naming: funcs_NN.c)
    parts = []
    cur = ''; k = 0
    for text in chunks:
        if len(cur) + len(text) > 850000 and cur:
            parts.append(cur); cur = ''
        cur += text
    if cur: parts.append(cur)
    for idx, body in enumerate(parts):
        open(os.path.join(out_dir, 'funcs_%02d.c' % idx), 'w').write(body)
    roots = sorted(a for a in tr.roots if a in tr.insns)
    header='#ifndef RR_GENERATED_FUNCS_H'+chr(10)+'#define RR_GENERATED_FUNCS_H'+chr(10);
    for a in roots: header+=('void %s(Cpu *c);' % x86c.fnname(a))+chr(10)
    header+=chr(10)+'#endif'+chr(10)
    open(os.path.join(out_dir, 'funcs.h'), 'w').write(header)
    reg = ['#include "rr.h"', '#include "funcs.h"', '#include <stdio.h>', 'void rr_dispatch_finalize(void);']
    reg.append('static const struct { uint32_t a; RrFn f; } g_funcs[] = {')
    for a in roots: reg.append('  { 0x%08xu, %s },' % (a, x86c.fnname(a)))
    reg.append('};')
    reg.append('void rr_dispatch_register_all(void) {')
    reg.append('  for (size_t i = 0; i < sizeof g_funcs / sizeof g_funcs[0]; i++) rr_register(g_funcs[i].a, g_funcs[i].f);')
    reg.append('  rr_dispatch_finalize();')
    reg.append('}')
    open(os.path.join(out_dir, 'reg.c'), 'w').write('\n'.join(reg) + '\n')
    # Reports (JSON in docs/recomp)
    docdir = os.path.abspath(os.path.join(HERE, '..', '..', 'docs', 'recomp')); os.makedirs(docdir, exist_ok=True)
    counts = collections.Counter(chr(c) for c in cls)
    trap_rows = [{'addr': '0x%08x' % a, 'text': (ctx['insns'][a].mnemonic + ' ' + ctx['insns'][a].op_str) if a in ctx['insns'] else '', 'reason': why} for a, mn, ops, why in tr.errors]
    summary = dict(insns_decoded=len(ctx['insns']), insns_emitted=tr.nfuncs, roots=len(roots), chunks=len(parts), bytes=counts, tables=len(ctx['jtables']),
                   traps=len(tr.errors), discovery_s=round(t_disc, 2), translate_s=round(time.time() - t1, 2),
                   flags_elided=tr.flags_elided,
                   root_sources=dict(initial_seeds=root_initial, reloc_added=root_reloc_added,
                                     call_added=root_call_added))
    json.dump(summary, open(os.path.join(docdir, 'translation.json'), 'w'), indent=1)
    json.dump(trap_rows, open(os.path.join(docdir, 'unsupported.json'), 'w'), indent=1)
    try:
        import collections as _c, json as _j
        _mc = _c.Counter(x['text'].split(' ')[0] for x in trap_rows)
        _j.dump(dict(_mc.most_common()), open(os.path.join(docdir, 'trap_mnemonics.json'), 'w'), indent=1)
    except Exception:
        pass
    print('built chunks', len(parts), 'functions', len(roots), 'insns decoded', len(ctx['insns']), 'unsupported', len(tr.errors), 'disc %.1fs' % t_disc, 'unsupported sample:', trap_rows[:5], flush=True)
    return im, ctx, tr, parts, roots

if __name__ == '__main__':
    main()
