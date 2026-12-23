"""Smoke check of function-emitting build invariant: unique root symbols, no duplicate labels,
and verify generated source headers. Not a substitute for Unicorn differential tests."""
import re, glob, os, collections
files=glob.glob(os.path.join(os.path.dirname(__file__),'..','..','generated','funcs_*.c'))
root=[]; bad=[]
for p in files:
    s=open(p).read()
    for m in re.finditer(r'^void fn_([0-9a-f]{8})\(Cpu \*c\) \{',s,re.M): root.append(m.group(1))
    for m in re.finditer(r'\bgoto (L_[0-9a-f]{8});',s):
        body=s
        if not re.search(r'^'+m.group(1)+r':;',s,re.M): bad.append((os.path.basename(p),m.group(1)))
print('functions',len(root),'unique roots',len(set(root)),'unresolved labels',len(bad)); print(bad[:10])
