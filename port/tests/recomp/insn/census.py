"""Census instruction forms in RoadRash95.exe\n\ndecode instructions.csv with Capstone (detail), group by mnemonic + operand kinds/sizes +
prefixes, flag reachability from the entry point 0x4010eb, and ask the real emitter
(x86c_paths.PathTranslator.insn) whether each form is translated or trapped.
Writes port/docs/recomp/forms.csv.
"""
import collections
import csv
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
PORT = os.path.abspath(os.path.join(HERE, "..", "..", ".."))
SRC = os.path.join(PORT, "recomp", "src")
sys.path.insert(0, SRC)

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import *
import peimg
import x86c
import x86c_paths

CSV_PATH = os.path.join(peimg.ROOT, "re", "binary", "RoadRash95.exe", "instructions.csv")
FORMS_PATH = os.path.join(PORT, "docs", "recomp", "forms.csv")
ENTRY = 0x4010EB

R8 = {"al", "cl", "dl", "bl", "ah", "ch", "dh", "bh"}
R16 = {"ax", "cx", "dx", "bx", "sp", "bp", "si", "di"}
R32 = {"eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi"}
SREG = {"es", "cs", "ss", "ds", "fs", "gs"}


def reg_kind(md, reg):
    name = md.reg_name(reg)
    if name in R8:
        return "r8"
    if name in R16:
        return "r16"
    if name in R32:
        return "r32"
    if name in SREG:
        return "sreg"
    if name.startswith("mm"):
        return "mm"
    if name.startswith("xmm"):
        return "xmm"
    if name.startswith("st"):
        return "st"
    if name.startswith("cr"):
        return "cr"
    if name.startswith("dr"):
        return "dr"
    return name


def op_kind(md, op):
    if op.type == X86_OP_REG:
        return reg_kind(md, op.reg)
    if op.type == X86_OP_IMM:
        return "imm%d" % (op.size * 8)
    if op.type == X86_OP_MEM:
        return "m%d" % (op.size * 8)
    return "op%d" % op.type


PREFIX_NAMES = {
    0xF0: "lock",
    0xF2: "repne",
    0xF3: "rep",
    0x66: "66",
    0x67: "67",
    0x26: "es:",
    0x2E: "cs:",
    0x36: "ss:",
    0x3E: "ds:",
    0x64: "fs:",
    0x65: "gs:",
}


def prefix_tag(i):
    tags = []
    for p in i.prefix:
        if p in PREFIX_NAMES:
            tags.append(PREFIX_NAMES[p])
    return " ".join(tags)


def mnemonic_base(mn):
    for p in ("lock ", "rep ", "repe ", "repne "):
        if mn.startswith(p):
            return mn[len(p):]
    return mn


def form_of(md, i):
    ops = ", ".join(op_kind(md, op) for op in i.operands)
    base = mnemonic_base(i.mnemonic)
    pre = prefix_tag(i)
    body = base + (" " + ops if ops else "")
    return (pre + " " + body).strip()


def decode_rows(md, im):
    """Return dict address -> (instruction, raw bytes). Uses the validated CSV rows."""
    rows = list(csv.DictReader(open(CSV_PATH, encoding="utf-8-sig")))
    decoded = {}
    for r in rows:
        a = int(r["address"], 16)
        b = bytes.fromhex(r["bytes"])
        ds = list(md.disasm(b, a))
        if len(ds) == 1 and ds[0].size == len(b):
            ins = ds[0]
        elif len(ds) == 2 and ds[0].mnemonic == "wait" and ds[0].size + ds[1].size == len(b):
            ins = ds[1]
            ins._wait_prefix = True
        else:
            continue
        decoded[a] = (ins, b)
    return decoded


def reachable_from_entry(im, md, decoded):
    """Conservative static reachability from 0x4010eb over direct flow, calls, and relocated
    jump tables. Returns set of instruction addresses."""
    reloc_ptr = {}
    for blk in im.pe.DIRECTORY_ENTRY_BASERELOC:
        for e in blk.entries:
            if e.type == 3:
                va = im.base + e.rva
                if im.tv <= va < im.tv + len(im.code):
                    reloc_ptr[va] = int.from_bytes(im.raw(va, 4), "little")
    seen = set()
    work = [ENTRY]
    while work:
        a = work.pop()
        if a in seen or a not in decoded:
            continue
        seen.add(a)
        ins, raw = decoded[a]
        o = ins.operands
        nxt = a + len(raw)
        mn = ins.mnemonic
        if ins.group(X86_GRP_RET) or ins.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET):
            continue
        if ins.id == X86_INS_JMP and o:
            if o[0].type == X86_OP_IMM:
                work.append(o[0].imm & 0xffffffff)
                continue
            if o[0].type == X86_OP_MEM:
                m = o[0].mem
                disp = m.disp & 0xffffffff
                if m.base == X86_REG_INVALID and m.index != X86_REG_INVALID:
                    k = 0
                    while (disp + 4 * k) in reloc_ptr:
                        work.append(reloc_ptr[disp + 4 * k])
                        k += 1
                    continue
            if o[0].type == X86_OP_REG:
                continue
        if ins.group(X86_GRP_JUMP):
            if o and o[0].type == X86_OP_IMM:
                work.append(o[0].imm & 0xffffffff)
            if mn.startswith(("loop", "jcxz", "jecxz")):
                work.append(nxt)
            elif o and o[0].type == X86_OP_IMM:
                work.append(nxt)
            continue
        if ins.group(X86_GRP_CALL):
            if o and o[0].type == X86_OP_IMM:
                work.append(o[0].imm & 0xffffffff)
            work.append(nxt)
            continue
        if ins.id in (X86_INS_INT, X86_INS_INT3, X86_INS_HLT, X86_INS_UD2):
            continue
        work.append(nxt)
    return seen


def translator_status(im, decoded, examples):
    """Ask the real emitter for every form example. Returns form -> 'translated'/'trap'."""
    ctx = {"cls": bytearray(), "roots": set(), "jtables": {}}
    tr = x86c_paths.PathTranslator(im, ctx, {}, trap_unsupported=False)
    status = {}
    for form, (count, addr, reach) in examples.items():
        ins, raw = decoded[addr]
        try:
            tr.insn(ins, addr, False)
            status[form] = "translated"
        except x86c.Unsupported as ex:
            status[form] = "trap"
        except Exception as ex:  # emitter bug: show it
            status[form] = "trap"
            print("EMITTER-ERROR", form, hex(addr), type(ex).__name__, ex)
    return status


def main():
    im = peimg.Image()
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    decoded = decode_rows(md, im)
    reach = reachable_from_entry(im, md, decoded)
    counts = collections.Counter()
    reach_counts = collections.Counter()
    examples = {}
    all_min = {}
    reach_min = {}
    for a, (ins, raw) in decoded.items():
        f = form_of(md, ins)
        counts[f] += 1
        if a in reach:
            reach_counts[f] += 1
        if f not in all_min or a < all_min[f]:
            all_min[f] = a
        if a in reach and (f not in reach_min or a < reach_min[f]):
            reach_min[f] = a
    # choose the lowest-address reachable example if any, else lowest address
    for f in counts:
        if f in reach_min:
            examples[f] = (counts[f], reach_min[f], True)
        else:
            examples[f] = (counts[f], all_min[f], False)
    status = translator_status(im, decoded, examples)
    rows = []
    for f, cnt in counts.items():
        _, addr, rch = examples[f]
        rows.append((f, cnt, addr, rch, status[f]))
    rows.sort(key=lambda r: (0 if r[3] else 1, -r[1], r[0]))
    with open(FORMS_PATH, "w", encoding="utf-8", newline="") as fp:
        w = csv.writer(fp)
        w.writerow(["form", "count", "example_address", "reachable_from_entry", "status", "test_result"])
        for f, cnt, addr, rch, st in rows:
            w.writerow([f, cnt, "0x%08x" % addr, "yes" if rch else "no", st, "untested"])
    nforms = len(rows)
    ntrans = sum(1 for r in rows if r[4] == "translated")
    print("decoded %d rows; reachable %d; forms %d; translated %d; trap %d" %
          (len(decoded), len(reach), nforms, ntrans, nforms - ntrans))
    all_insns = sum(r[1] for r in rows)
    trans_insns = sum(r[1] for r in rows if r[4] == "translated")
    reach_insns = sum(r[1] for r in rows if r[3])
    reach_trans_insns = sum(r[1] for r in rows if r[3] and r[4] == "translated")
    print("instructions: %d total, %d translated; reachable: %d total, %d translated" %
          (all_insns, trans_insns, reach_insns, reach_trans_insns))
    print("top reachable trapped forms:")
    shown = 0
    for f, cnt, addr, rch, st in rows:
        if rch and st == "trap":
            print("  %7d 0x%08x %s" % (cnt, addr, f))
            shown += 1
            if shown >= 30:
                break


if __name__ == "__main__":
    main()
