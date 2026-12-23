"""hostprof.py <log> <nm-output> [first-line] [last-line]: per-function table from RR_HOST_PROF output."""
import sys, bisect, collections
syms=[]
for l in open(sys.argv[2],errors='replace'):
    f=l.split()
    if len(f)==3 and f[1] in 'tT': syms.append((int(f[0],16),f[2]))
syms.sort(); base=0x140000000; ks=[a-base for a,_ in syms]
rows=[l.split()[1:] for l in open(sys.argv[1],errors='replace') if l.startswith('[hostprof]')]
lo=int(sys.argv[3]) if len(sys.argv)>3 else 0; hi=int(sys.argv[4]) if len(sys.argv)>4 else len(rows)
c=collections.Counter()
for r in rows[lo:hi]:
    for x in r:
        v=int(x,16); c['(system/idle)' if v==0 else syms[bisect.bisect_right(ks,v)-1][1]]+=1
t=sum(c.values()); print('rows',len(rows),'samples',t)
for k,n in c.most_common(22): print('%5.1f%% %s'%(100*n/t,k))
