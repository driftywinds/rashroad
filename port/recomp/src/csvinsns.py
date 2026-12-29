"""Validated reference basic instruction set from instructions.csv (address, bytes, length).
Every row is checked against image bytes and Capstone size; this is the non-code-fragment base,
augmented by own recursive descent instructions where the CSV has no row (never overriding)."""
import csv, os
import peimg
def load_csv_insns(im, md):
    r = list(csv.DictReader(open(os.path.join(peimg.ROOT, "re", "binary", "RoadRash95.exe", "instructions.csv"), encoding='utf-8-sig')))
    insns = {}
    for x in r:
        a = int(x['address'], 16); b = bytes.fromhex(x['bytes'])
        if a in insns:
            continue
        if len(b) != int(x['length']) or im.raw(a, len(b)) != b:
            raise ValueError('instructions.csv mismatch at %x' % a)
        ds = list(md.disasm(b, a))
        if not ds:
            raise ValueError('capstone decode mismatch at %x %s' % (a, b.hex()))
        if len(ds) == 1 and ds[0].size == len(b):
            insns[a] = ds[0]
        elif len(ds) == 2 and ds[0].mnemonic == 'wait' and ds[0].size + ds[1].size == len(b):
            # 9B prefix (wait) fused by Ghidra into the following x87 instruction: keep as one
            # pseudo instruction with bytes; translator traps x87 anyway.
            insns[a] = ds[1]
            insns[a]._wait_prefix = True
        else:
            raise ValueError('capstone decode mismatch at %x %s (%s)' % (a, b.hex(), [(d.mnemonic, d.size) for d in ds]))
    for a, i in insns.items():
        for k in range(1, i.size):
            if a + k in insns:
                raise ValueError('overlapping instruction starts at %x/%x' % (a, a + k))
    return insns
