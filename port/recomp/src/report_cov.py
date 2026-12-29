"""Generate port/docs/recomp/coverage.csv: byte classification for every .text byte."""
import os,sys,collections,csv
HERE=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,os.path.join(HERE,'src'))
import peimg,discover,csvinsns,x86c_paths,json
im=peimg.Image(); seeds=[(int(r['address'],16),'') for r in csv.DictReader(open(os.path.join(peimg.ROOT,'re','binary','RoadRash95.exe','functions.csv'),encoding='utf-8-sig'))]
ctx=discover.analyse(im,seeds)
# classification from last generator run JSON (current cls with p)
j=json.load(open('port/docs/recomp/translation.json')); print('summary bytes',j['bytes'])
print('discovery insns',len(ctx['insns']),'tables',len(ctx['jtables']),'table bytes',sum(v['count']*4 for v in ctx['jtables'].values()))
