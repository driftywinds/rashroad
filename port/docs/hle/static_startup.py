"""Summarize calls/IAT reads for selected exported functions without running the original.
Exports are candidate static evidence, not a fully proven control-flow slice; reports follow
direct call targets only where instruction decoding is unambiguous. Use python -B port/docs/hle/static_startup.py.
Writes startup_calls.tsv next to this script.
"""
from pathlib import Path
from collections import deque
import csv, json
R=Path(__file__).resolve().parents[3]
B=R/'re/binary/RoadRash95.exe'
rows=json.loads((B/'imports.json').read_text(encoding='utf-8'))
bind={int(r['iat_va'],16):(r['dll'],r['api']) for r in rows}
fun=[]
with (B/'functions.csv').open(encoding='utf-8-sig') as fh: fun=list(csv.DictReader(fh))
nextmap={int(f['address'],16):int(f['address'],16)+int(f['size']) for f in fun}
ordered=sorted(nextmap); import bisect
def func(a):
 i=bisect.bisect_right(ordered,a)-1
 return ordered[i] if i>=0 and nextmap[ordered[i]]>a else None
# Function-inclusive calls taken from exported instruction bytes; indirect/virtual calls are
# not followed, and function boundaries are only approximate. show only discovered reachable.
texts={}
for r in csv.DictReader((B/'instructions.csv').open(encoding='utf-8-sig')):
 p=int(r['address'],16); raw=bytes.fromhex(r['bytes'])
 if len(raw)>=5 and raw[0]==0xe8:
  target=p+5+int.from_bytes(raw[1:5],'little',signed=True)
  d=func(p)
  if d is not None:texts.setdefault(d,[]).append((p,target,'call'))
 elif len(raw)==6 and raw[:2]==b'\xff\x15':
  va=int.from_bytes(raw[2:],'little');d=func(p)
  if d is not None and va in bind:texts.setdefault(d,[]).append((p,bind[va],'iat'))
 elif len(raw)==5 and raw[0]==0xe9:
  d=func(p);target=p+5+int.from_bytes(raw[1:5],'little',signed=True)
  if d is not None:texts.setdefault(d,[]).append((p,target,'jmp'))
start=0x4010eb; queue=deque([(start,[])]); visited=set(); out=[]; limit=700
while queue and len(visited)<limit:
 fn,path=queue.popleft()
 if fn in visited:continue
 visited.add(fn)
 for site,t,k in texts.get(fn,[]):
  if k=='call':
   dd=func(t)
   out.append((fn,site,t,kk:='call'))
   if dd is not None and dd not in visited and len(path)<100 and dd!=0x410b20:queue.append((dd,path+[dd]))
  elif k=='jmp':
   dd=func(t)
   if dd is not None and dd!=fn and dd not in visited and len(path)<100:queue.append((dd,path+[dd]))
  else:out.append((fn,site,t[0],kk:='API '+t[1]))
with Path(__file__).with_name('startup_calls.tsv').open('w',encoding='utf8',newline='') as f:
 w=csv.writer(f,delimiter='\t');w.writerow(['function','site','target','kind']);w.writerows([(f'{a:08x}',f'{b:08x}',f'{c:08x}' if isinstance(c,int) else c,d) for a,b,c,d in out])
print('visited exported functions',len(visited),'static calls/API uses',len(out),'main reached static?',0x410b20 in visited)
print([(hex(f),s,'KERNEL32 '+c.lower()) for f,s,c,k in out if k.startswith('API') and 'KERNEL32.dll'.lower() in c.lower()][:35])
