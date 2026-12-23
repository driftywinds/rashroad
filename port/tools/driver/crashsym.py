"""crashsym.py <log> <nm-output>: name the host functions in a [crashsym] line."""
import sys, bisect
syms=sorted((int(f[0],16)-0x140000000,f[2]) for f in (l.split() for l in open(sys.argv[2],errors='replace')) if len(f)==3 and f[1] in 'tT')
ks=[a for a,_ in syms]
for l in open(sys.argv[1],errors='replace'):
    if l.startswith('[rr-crash]'): print(l.strip())
    if l.startswith('[crashsym]'):
        for x in l.split()[1:]:
            v=int(x,16); i=bisect.bisect_right(ks,v)-1; print('  %s+%x'%(syms[i][1],v-ks[i]))
