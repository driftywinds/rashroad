"""Contract-5 import wrappers for all verified argc rows in port/docs/hle/IMPORTS.csv.
These C files contain no host API calls/assembly, and no default success for unimplemented
imports. All wrappers read args from the guest stack, then HAND OFF to core-owned function
pointer registration via generated HLE_IMPORT_TABLE, which the runtime consumes. Use:
python -B port/hle/gen/abiwrap.py  (only writes files in port/hle/gen).
"""
from pathlib import Path
import csv
H=Path(__file__).resolve().parents[1]; G=Path(__file__).parent
rows=list(csv.DictReader((H.parent/'docs/hle/IMPORTS.csv').open(encoding='utf-8-sig')))
h=['#ifndef RR_HLE_ABI_TABLE_H','#define RR_HLE_ABI_TABLE_H','/* Generated import table. name/null, argc is guest stdcall args. */','typedef struct HleImport {const char *name;unsigned n;} HleImport;','static const HleImport hle_imports[] = {']
c=['#include "../hle.h"','#include "../api.h"','']
for i,r in enumerate(rows):
    dll=r['dll'].split('.')[0].lower(); dll='xinput' if dll=='xinput9_1_0' else ('mediafoundation' if dll in ['mf','mfplat'] else dll)
    name=r['name_or_ordinal']; sym='hle_'+dll+'_'+(name[1:] if name.startswith('#') else name)
    if r['argc'].isdigit() and r['calling_convention']=='WINAPI (stdcall)':
        a=int(r['argc']); h.append(f' {{"{sym}",{a}}},')
        c.append(f'void {sym}(Cpu *c) {{ uint32_t sp=c->gpr[4]; uint32_t a[{max(a,1)}];')
        if a:c.append('  '+' '.join(f'a[{i}]=rd32(sp+{4+4*i}u);' for i in range(a)))
        c.append(f'  uint32_t r=hle_api_call(c,"{dll}","{name}",a,{a}u); hle_ret(c,r,{a}u); }}')
    else: h.append(f' {{(const char*)0,0}},')
h.append('};'); h.append('#endif')
(G/'abi_table.h').write_text('\n'.join(h)+'\n',encoding='utf8',newline='\n')
(G/'abi_wrappers.c').write_text('\n'.join(c)+'\n',encoding='utf8',newline='\n')
print('manifest',len(rows),'fixed wrappers',sum(1 for x in h if x.startswith(' {"')))
