"""Generate and run real-translator control-flow tests against Unicorn x86-32.

The guest programs are raw machine-code bytes assembled here.  They are decoded with
Capstone, translated by port/recomp/src/x86c_paths.py (the production emitter), compiled
into a native test binary with the production runtime, and executed.  Python runs the
same bytes in Unicorn 2.1.4 and writes expected final GPR/ESP/memory values into a C header
that the native harness checks.
"""
import os
import sys
import struct
import subprocess

HERE = os.path.dirname(os.path.abspath(__file__))
PORT = os.path.abspath(os.path.join(HERE, '..', '..', '..'))
SRC = os.path.join(PORT, 'recomp', 'src')
sys.path.insert(0, SRC)

from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32
from unicorn.x86_const import (
    UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX,
    UC_X86_REG_ESP, UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI,
    UC_X86_REG_EIP, UC_X86_REG_EFLAGS,
)
import x86c_paths

CODE_BASE = 0x00400000
PAGE_STRIDE = 0x1000
STACK_BASE = 0x18000000
STACK_SIZE = 0x20000
STACK_PTR = STACK_BASE + STACK_SIZE - 0x1000
SENTINEL = 0xdeadbeef
INIT_REGS = [0x11223344, 0x55667788, 0x99aabbcc, 0x10203040,
             0, 0x50607080, 0x12345678, 0x87654321]
UDE_REGS = [UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EBX,
            UC_X86_REG_ESP, UC_X86_REG_EBP, UC_X86_REG_ESI, UC_X86_REG_EDI]
CLANG = os.path.join(PORT, 'tools', 'llvm-mingw',
                     'llvm-mingw-20261215-ucrt-x86_64', 'bin', 'clang.exe')


class Program:
    def __init__(self, index, name):
        self.index = index
        self.name = name
        self.base = CODE_BASE + index * PAGE_STRIDE
        self.b = bytearray()
        self.labels = {}
        self.patches = []
        self.tables = []

    def label(self, name):
        self.labels[name] = self.base + len(self.b)

    def emit(self, data):
        self.b.extend(bytes(data))

    def rel32(self, opcode, label):
        self.emit(opcode)
        self.patches.append(('rel32', len(self.b), label))
        self.emit(b'\0\0\0\0')

    def rel8(self, opcode, label):
        self.emit([opcode, 0])
        self.patches.append(('rel8', len(self.b) - 1, label))

    def abs32(self, prefix, label):
        self.emit(prefix)
        self.patches.append(('abs32', len(self.b), label))
        self.emit(b'\0\0\0\0')

    def call(self, label):
        self.rel32(b'\xe8', label)

    def jmp(self, label):
        self.rel32(b'\xe9', label)

    def jcc(self, opcode, label):
        self.rel8(opcode, label)

    def push_label(self, label):
        self.abs32(b'\x68', label)

    def jmp_table(self, table, index):
        # jmp dword ptr [index*4 + disp32]
        self.emit([0xff, 0x24, 0x85])
        self.patches.append(('abs32', len(self.b), table))
        self.emit(b'\0\0\0\0')

    def mov_store_eax(self, addr):
        self.emit([0xa3])
        self.emit(struct.pack('<I', addr))

    def add_table(self, name, targets):
        self.tables.append((name, targets))

    def finalize(self):
        code = bytearray(self.b)
        table_layout = []
        for name, targets in self.tables:
            self.labels[name] = self.base + len(code)
            table_layout.append((name, targets, len(code)))
            code.extend(b'\0\0\0\0' * len(targets))
        for _name, targets, off in table_layout:
            for i, target in enumerate(targets):
                struct.pack_into('<I', code, off + 4 * i, self.labels[target])
        for kind, pos, name in self.patches:
            target = self.labels[name]
            if kind == 'rel32':
                disp = target - (self.base + pos + 4)
                struct.pack_into('<i', code, pos, disp)
            elif kind == 'rel8':
                disp = target - (self.base + pos + 1)
                if not -128 <= disp <= 127:
                    raise RuntimeError('%s: rel8 out of range for %s: %d'
                                       % (self.name, name, disp))
                struct.pack_into('<b', code, pos, disp)
            elif kind == 'abs32':
                struct.pack_into('<I', code, pos, target)
            else:
                raise RuntimeError(kind)
        return bytes(code)


def decode_program(p, raw):
    code_len = len(p.b)
    md = Cs(CS_ARCH_X86, CS_MODE_32)
    md.detail = True
    insns = {}
    cur = 0
    while cur < code_len:
        i = next(md.disasm(raw[cur:code_len], p.base + cur, count=1), None)
        if i is None or i.size == 0:
            raise RuntimeError('%s: cannot decode at %08x' % (p.name, p.base + cur))
        insns[i.address] = i
        cur += i.size
    ctx = {'cls': bytearray(b'c' * len(raw)), 'jtables': {}, 'roots': set()}
    for name, targets in p.tables:
        table = p.labels[name]
        ctx['jtables'][table] = {
            'count': len(targets),
            'targets': [p.labels[t] for t in targets],
            'sites': [],
        }
    return insns, ctx


def unicorn_expected(blob, p, case):
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map(CODE_BASE, (len(blob) + 0xfff) & ~0xfff)
    uc.mem_write(CODE_BASE, blob)
    uc.mem_map(STACK_BASE, STACK_SIZE)
    uc.mem_write(STACK_PTR, struct.pack('<I', SENTINEL))
    regs = list(INIT_REGS)
    regs[4] = STACK_PTR
    if case['kind'] == 1:
        # guest_call would push argc args below ESP; emulate the callee's stack frame.
        args = case['args']
        sp = STACK_PTR - 4 * (len(args) + 1)
        uc.mem_write(sp, struct.pack('<I', SENTINEL))
        for i, value in enumerate(args):
            uc.mem_write(sp + 4 + 4 * i, struct.pack('<I', value))
        regs[4] = sp
    for reg, value in zip(UDE_REGS, regs):
        uc.reg_write(reg, value)
    uc.reg_write(UC_X86_REG_EFLAGS, 0x202)
    uc.emu_start(p.labels[case['label']], SENTINEL, 0, 2000000)
    out = {}
    for name, reg in zip(('eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi'),
                         UDE_REGS):
        out[name] = uc.reg_read(reg)
    out['eip'] = uc.reg_read(UC_X86_REG_EIP)
    if out['eip'] != SENTINEL:
        raise RuntimeError('%s: Unicorn stopped at %08x not sentinel' % (p.name, out['eip']))
    out['eflags'] = uc.reg_read(UC_X86_REG_EFLAGS)
    uc.mem_read  # keep symbol referencable for readers
    return out


def build_programs():
    programs = []
    cases = []

    def add(program, roots, entry, kind=0, args=None, mem_addr=None):
        programs.append((program, roots))
        c = {'name': program.name, 'kind': kind, 'entry': entry, 'label': entry,
             'args': args or [], 'mem_addr': mem_addr or 0}
        cases.append(c)

    # 1. nested direct calls, cdecl
    p = Program(0, 'nested_calls')
    p.label('main'); p.emit([0x6a, 0x07]); p.call('f1'); p.emit([0x83, 0xc4, 0x04, 0xc3])
    p.label('f1'); p.emit([0x6a, 0x05]); p.call('f2'); p.emit([0x83, 0xc4, 0x04])
    p.emit([0x83, 0xc0, 0x03, 0xc3])
    p.label('f2'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x6b, 0xc0, 0x02, 0xc3])
    add(p, ['main', 'f1', 'f2'], 'main')

    # 2. recursive factorial(6) = 720
    p = Program(1, 'recursion')
    p.label('main'); p.emit([0x6a, 0x06]); p.call('fact'); p.emit([0x83, 0xc4, 0x04, 0xc3])
    p.label('fact');
    p.emit([0x8b, 0x44, 0x24, 0x04, 0x83, 0xf8, 0x01]); p.jcc(0x76, 'base')
    p.emit([0x48, 0x50]); p.call('fact'); p.emit([0x83, 0xc4, 0x04])
    p.emit([0x0f, 0xaf, 0x44, 0x24, 0x04, 0xc3])
    p.label('base'); p.emit([0xb8, 0x01, 0x00, 0x00, 0x00, 0xc3])
    add(p, ['main', 'fact'], 'main')

    # 3. a loop whose every iteration makes a call; result is also stored in memory
    p = Program(2, 'loop_with_calls')
    data_addr = p.base + 0x800
    p.label('main'); p.emit([0x31, 0xc0, 0xb9, 0x05, 0x00, 0x00, 0x00])
    p.label('loop'); p.emit([0x51, 0x50]); p.call('add2'); p.emit([0x83, 0xc4, 0x08, 0x49])
    p.jcc(0x75, 'loop'); p.mov_store_eax(data_addr); p.emit([0xc3])
    p.label('add2'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x03, 0x44, 0x24, 0x08, 0xc3])
    add(p, ['main', 'add2'], 'main', mem_addr=data_addr)

    # 4. stdcall RET 8
    p = Program(3, 'ret_n')
    p.label('main'); p.emit([0x6a, 0x04, 0x6a, 0x03]); p.call('addstd'); p.emit([0xc3])
    p.label('addstd'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x03, 0x44, 0x24, 0x08, 0xc2, 0x08, 0x00])
    add(p, ['main', 'addstd'], 'main')

    # 5. tail jump between functions; RET 4 callee cleans main's pushed argument
    p = Program(4, 'tail_jumps')
    p.label('main'); p.emit([0x6a, 0x09]); p.call('tail_a'); p.emit([0xc3])
    p.label('tail_a'); p.jmp('tail_b')
    p.label('tail_b'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x83, 0xc0, 0x01, 0xc2, 0x04, 0x00])
    add(p, ['main', 'tail_a', 'tail_b'], 'main')

    # 6. jump table selecting case 2 -> 30
    p = Program(5, 'jump_table')
    p.label('main'); p.emit([0xb8, 0x02, 0x00, 0x00, 0x00]); p.jmp_table('table', 'eax')
    for i, value in enumerate((10, 20, 30)):
        p.label('case%d' % i); p.emit([0xb8, value, 0, 0, 0, 0xc3])
    p.add_table('table', ['case0', 'case1', 'case2'])
    add(p, ['main'], 'main')

    # 7. indirect CALL through a register
    p = Program(6, 'indirect_call')
    p.label('main'); p.emit([0x6a, 0x0b]); p.push_label('target')
    p.emit([0x58, 0xff, 0xd0, 0x83, 0xc4, 0x04, 0xc3])
    p.label('target'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x83, 0xc0, 0x04, 0xc3])
    add(p, ['main', 'target'], 'main')

    # 8. host -> guest callback through guest_call (runtime harness mode)
    p = Program(7, 'guest_call_callback')
    p.label('cb_sum'); p.emit([0x8b, 0x44, 0x24, 0x04, 0x03, 0x44, 0x24, 0x08, 0xc3])
    add(p, ['cb_sum'], 'cb_sum', kind=1, args=[5, 7])

    # 9. PUSH target; RET is not a valid call/return; generated CALL check must abort
    p = Program(8, 'push_ret_abort')
    p.label('main'); p.call('evil'); p.emit([0xc3])
    p.label('evil'); p.push_label('evil_target'); p.emit([0xc3])
    p.label('evil_target'); p.emit([0xb8, 0x34, 0x12, 0x00, 0x00, 0xc3])
    add(p, ['main', 'evil'], 'main', kind=2)

    # 10. Chained arithmetic/logic operations whose intermediate flags are dead.
    # The final DEC flags and EAX result must match Unicorn; flags from every
    # overwritten instruction may be elided by the translator's liveness pass.
    p = Program(9, 'dead_flag_chain')
    p.label('main')
    p.emit(b'\xb8' + struct.pack('<I', 0x11223344))
    p.emit(b'\xb9' + struct.pack('<I', 5))
    p.emit([0x01, 0xc8])                 # add eax, ecx (flags dead)
    p.emit([0x83, 0xc0, 0x10])           # add eax, 16 (flags dead)
    p.emit([0x31, 0xdb])                 # xor ebx, ebx (flags dead)
    p.emit([0x01, 0xd8])                 # add eax, ebx (flags dead)
    p.emit([0x83, 0xe8, 0x20])           # sub eax, 32 (flags dead)
    p.emit(b'\x25' + struct.pack('<I', 0xffff))
    p.emit(b'\x0d' + struct.pack('<I', 0x10000))
    p.emit([0x40])                       # inc eax (flags dead)
    p.emit([0x48, 0xc3])                 # dec eax; ret (final flags live)
    add(p, ['main'], 'main')

    # 11. INC preserves CF; the following JB consumes it.
    p = Program(10, 'inc_preserves_cf')
    p.label('main'); p.emit([0xf9])      # stc
    p.emit(b'\xb8' + struct.pack('<I', 7))
    p.emit([0x40])                       # inc eax (CF preserved)
    p.jcc(0x72, 'carry')                 # jb carry
    p.emit(b'\xb8' + struct.pack('<I', 0xbad))
    p.emit([0x83, 0xc0, 0x00, 0xc3])     # add eax,0; ret (kills earlier flags)
    p.label('carry'); p.emit(b'\xb8' + struct.pack('<I', 0x12345678))
    p.emit([0x83, 0xc0, 0x00, 0xc3])
    add(p, ['main'], 'main')

    # 12. ADC result uses incoming CF even when its outgoing flags are dead.
    p = Program(11, 'adc_dead_flags')
    p.label('main'); p.emit([0xf9])      # stc
    p.emit(b'\xb8' + struct.pack('<I', 1))
    p.emit([0x83, 0xd0, 0x02])           # adc eax, 2 -> 4; flags dead
    p.emit([0x83, 0xc0, 0x03])           # add eax, 3 -> 7; final flags
    p.emit([0xc3])
    add(p, ['main'], 'main')

    # 13. A variable shift with CL=0 preserves flags set by XOR.  If the
    # translator wrongly treats the shift as killing ZF, JZ would read stale flags.
    p = Program(12, 'shift_zero_preserve')
    p.label('main'); p.emit(b'\xb8' + struct.pack('<I', 1))
    p.emit([0x31, 0xc9])                 # xor ecx, ecx
    p.emit([0xd3, 0xe0])                 # shl eax, cl (count == 0)
    p.jcc(0x74, 'taken')                 # jz taken (uses preserved ZF)
    p.emit(b'\xb8' + struct.pack('<I', 0xbad))
    p.emit([0x83, 0xc0, 0x00, 0xc3])     # add eax,0; ret
    p.label('taken'); p.emit(b'\xb8' + struct.pack('<I', 0x1234))
    p.emit([0x83, 0xc0, 0x00, 0xc3])
    add(p, ['main'], 'main')

    # 14. Nonzero shift is the last flag producer; final EFLAGS must be live.
    p = Program(13, 'shift_final_flags')
    p.label('main'); p.emit(b'\xb8' + struct.pack('<I', 1))
    p.emit(b'\xb9' + struct.pack('<I', 4))
    p.emit([0xd3, 0xe0, 0xc3])           # shl eax, cl; ret
    add(p, ['main'], 'main')

    return programs, cases


def main():
    programs, cases = build_programs()
    allroots = []
    blobs = []
    case_by_name = {c['name']: c for c in cases}
    for p, roots in programs:
        raw = p.finalize()
        if len(raw) > PAGE_STRIDE:
            raise RuntimeError('%s raw size %d exceeds stride' % (p.name, len(raw)))
        blobs.append(raw)
        cases[programs.index((p, roots))]['p'] = p
        cases[programs.index((p, roots))]['raw'] = raw
        for r in roots:
            allroots.append((p.labels[r], p.name, r))
    blob = bytearray(PAGE_STRIDE * len(programs))
    for i, raw in enumerate(blobs):
        blob[i * PAGE_STRIDE:i * PAGE_STRIDE + len(raw)] = raw

    generated_chunks = []
    for case in cases:
        p = case['p']
        raw = case['raw']
        insns, ctx = decode_program(p, raw)
        ctx['roots'] = {p.labels[r] for r in [root for pp, roots in programs if pp is p for root in roots]}
        tr = x86c_paths.PathTranslator(None, ctx, insns, trap_unsupported=False)
        if tr.errors:
            raise RuntimeError('%s translator errors: %r' % (p.name, tr.errors[:5]))
        text = ''.join(tr.build()).replace('#include "rr.h"\n#include "funcs.h"\n', '')
        if tr.flags_elided:
            print('flow-flags %-20s elided=%d' % (case['name'], tr.flags_elided))
        if case['kind'] == 0 and case['name'] in ('nested_calls', 'recursion', 'loop_with_calls', 'ret_n'):
            if 'dispatch(' in text:
                raise RuntimeError('%s unexpectedly dispatches after RET/CALL' % p.name)
        generated_chunks.append(text)
    gen = ['#include "rr.h"', '#include "control_funcs.h"']
    gen.extend(generated_chunks)
    gen.append('void rr_dispatch_register_all(void) {')
    gen.append('    static int done;')
    gen.append('    if (done) return;')
    gen.append('    done = 1;')
    for addr, _p, _r in allroots:
        gen.append('    rr_register(0x%08xu, fn_%08x);' % (addr, addr))
    gen.append('    rr_dispatch_finalize();')
    gen.append('}')
    with open(os.path.join(HERE, 'control_generated.c'), 'w', encoding='utf-8') as f:
        f.write('\n'.join(gen) + '\n')
    with open(os.path.join(HERE, 'control_funcs.h'), 'w', encoding='utf-8') as f:
        f.write('#ifndef CONTROL_FUNCS_H\n#define CONTROL_FUNCS_H\n')
        for addr, _p, _r in allroots:
            f.write('void fn_%08x(Cpu *c);\n' % addr)
        f.write('#endif\n')

    # Expected results from Unicorn.
    with open(os.path.join(HERE, 'control_cases.h'), 'w', encoding='utf-8') as f:
        f.write('/* generated by gen_control_tests.py from Unicorn 2.1.4 */\n')
        f.write('typedef struct {\n')
        f.write('    const char *name;\n    int kind;\n    uint32_t entry;\n')
        f.write('    uint32_t init_gpr[8];\n    uint32_t expected_gpr[8];\n')
        f.write('    uint32_t expected_esp_delta;\n')
        f.write('    uint32_t expected_eflags; /* CF/PF/AF/ZF/SF/OF only */\n')
        f.write('    uint32_t callback_argc;\n    uint32_t callback_argv[2];\n')
        f.write('    uint32_t mem_addr;\n    uint32_t mem_value;\n')
        f.write('} ControlCase;\n')
        f.write('static const ControlCase g_cases[] = {\n')
        for case in cases:
            p = case['p']
            if case['kind'] == 2:
                expected = None
            else:
                expected = unicorn_expected(bytes(blob), p, case)
            init = list(INIT_REGS)
            init[4] = STACK_PTR
            if case['kind'] == 1:
                init[4] = STACK_PTR - 4 * (len(case['args']) + 1)
            if expected is None:
                exp = [0] * 8
                delta = 0
                expected_eflags = 0
                mem = 0
            else:
                exp = [expected[n] for n in ('eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi')]
                if case['kind'] == 1:
                    delta = 0
                    expected_eflags = 0
                else:
                    delta = expected['esp'] - init[4]
                    expected_eflags = expected['eflags'] & 0x8d5
                mem = expected.get('mem', 0)
            if case['kind'] == 0 and case['mem_addr']:
                uc = Uc(UC_ARCH_X86, UC_MODE_32)
                uc.mem_map(CODE_BASE, (len(blob) + 0xfff) & ~0xfff)
                uc.mem_write(CODE_BASE, bytes(blob))
                uc.mem_map(STACK_BASE, STACK_SIZE)
                uc.mem_write(STACK_PTR, struct.pack('<I', SENTINEL))
                for reg, value in zip(UDE_REGS, init):
                    uc.reg_write(reg, value)
                uc.reg_write(UC_X86_REG_EFLAGS, 0x202)
                uc.emu_start(p.labels[case['entry']], SENTINEL, 0, 2000000)
                mem = int.from_bytes(uc.mem_read(case['mem_addr'], 4), 'little')
            args = list(case['args']) + [0] * (2 - len(case['args']))
            f.write('    { "%s", %d, 0x%08xu, {%s}, {%s}, %du, 0x%08xu, %du, {%s}, 0x%08xu, 0x%08xu },\n' % (
                case['name'], case['kind'], p.labels[case['entry']],
                ', '.join('0x%08xu' % v for v in init),
                ', '.join('0x%08xu' % v for v in exp), delta,
                expected_eflags,
                len(case['args']),
                ', '.join('0x%08xu' % v for v in args),
                case['mem_addr'], mem))
        f.write('};\n')
        f.write('static const unsigned g_ncases = (unsigned)(sizeof g_cases / sizeof g_cases[0]);\n')

    with open(os.path.join(HERE, 'control_blob.c'), 'w', encoding='utf-8') as f:
        f.write('#include <stddef.h>\n')
        f.write('const unsigned char g_control_blob[] = {\n')
        for i in range(0, len(blob), 16):
            f.write('    ' + ', '.join('0x%02x' % b for b in blob[i:i + 16]) + ',\n')
        f.write('};\n')
        f.write('const size_t g_control_blob_len = sizeof g_control_blob;\n')
    print('wrote %d programs, %d cases, blob %d bytes' % (len(programs), len(cases), len(blob)))
    for case in cases:
        if case['kind'] != 2:
            p = case['p']
            ex = unicorn_expected(bytes(blob), p, case)
            print('unicorn %-20s eax=%08x esp_delta=%d eip=%08x'
                  % (case['name'], ex['eax'], ex['esp'] - (STACK_PTR - 4 * (len(case['args']) + 1) if case['kind'] == 1 else STACK_PTR), ex['eip']))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
