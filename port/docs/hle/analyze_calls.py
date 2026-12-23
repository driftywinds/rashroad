"""Supplement import xrefs with static direct CALL decoding in exported instructions.csv.
Read only; never load or execute the EXE. The exports are approved analysis inputs, not
ground truth for type/effect; this produces call sites (API IAT addresses) for IMPORTS.csv.
Run: python -B port/docs/hle/analyze_calls.py. Writes callsites_direct.csv next to script.
"""
from pathlib import Path
import csv, json, re
ROOT=Path(__file__).resolve().parents[3]
folder=ROOT/'re/binary/RoadRash95.exe'
jsonpath=folder/'imports.json'
imports=json.loads(jsonpath.read_text(encoding='utf-8-sig')) if False else json.loads(jsonpath.read_text(encoding='utf-8'))
pat_ff15=re.compile(r'^ff15([0-9a-fA-F]{8})$')
pat_ff25=re.compile(r'^ff25([0-9a-fA-F]{8})$')
pat_call=re.compile(r'^e8([0-9a-fA-F]{8})$')
by_iat={0x600000+int(r['iat_rva'],16): (r['dll'],r['api']) for r in imports}
by_iat.update({int(r['iat_va'],16):(r['dll'],r['api']) for r in imports})
thunks={}
rows=[]
fnmap={}
with (folder/'instructions.csv').open(encoding='utf-8-sig',newline='') as fh:
    for row in csv.DictReader(fh):
        b=row['bytes'].strip(); a=int(row['address'],16); f=int(row['function'],16)
        m51=pat_ff15.match(b)
        if m51: thunks[a]=int(m51[1][6:8]+m51[1][4:6]+m51[1][2:4]+m51[1][:2],16)
        elif pat_ff25.match(b): thunks[a]=-1
        else: 
            if b.startswith('e8') and len(b)==10:
                tgt=None
                try: tgt=a+5+int(b[2:][6:8]+b[2:][4:6]+b[2:][2:4]+b[2:][:2],16)
                except ValueError: continue
                rows.append((a,f,tgt+0x400000 if tgt<0x100000 else tgt,b))
        fnmap.setdefault(f,row.get('bytes',''))
# Resolve IAT absolute: authoritative imports.json supplies iat_rva for some; evaluate as base + rva.
# thunk bytes ff25 rva where rva is relocated absolute in export -> should already be absolute IAT VA.
with (folder/'imports_xrefs.csv').open(encoding='utf-8-sig') as fh:
    existing=list(csv.DictReader(fh))
known={int(x['site'],16) for x in existing}
extra=[]
pending=rows
for _ in range(4):
    new=[]
    for site,fn,tgt,b in pending:
        if tgt in thunks or tgt in known: pass
        if tgt in thunks:
            iat=thunks[tgt]
            if iat in by_iat:
                dll,api=by_iat[iat];extra.append((dll,api,hex(site),hex(fn),hex(tgt),'direct_call'))
        else:
            # a translated function may itself be a trampoline (call/JMP jumps to resolved target); 
            # direct function address known if catalog old has its name; collect unresolved separate
            new.append((site,fn,tgt,b))
    pending=new
with Path(__file__).with_name('callsites_direct.csv').open('w',encoding='utf-8',newline='') as o:
    w=csv.writer(o);w.writerow(['dll','api','site','function','target','mode']);w.writerows(extra)
print('direct calls to named IAT interface thunks',len(extra),'unresolved direct targets',len(pending),'known IAT keys',len(by_iat),'thunks',len(thunks))
