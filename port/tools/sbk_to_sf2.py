/* Offline SoundFont 1 SBK -> SoundFont 2 conversion. Our explicit tables are derived from
 * iwai's SBKtoSF2 research notes and SoundFont RIFF layout; not copied from GPL C code.
 * Version/units require validation against SF2.01. ROM samples cannot be recovered. */
from pathlib import Path
import struct, math, json
from collections import Counter

def ch(b, p, n): assert b[p:p+4].isalnum(), (p,b[p:p+4]); assert p+8+struct.unpack_from('<I',b,p+4)[0]<=len(b); return b[p+8:p+8+struct.unpack_from('<I',b,p+4)[0]]
def chunk(id, body): return id+struct.pack('<I',len(body))+body+(b'\0' if len(body)&1 else b'')
def name(s,n=20): return (s.encode('latin1',errors='replace')+b'\0'*n)[:n]
def fixed(s,n): return (s.encode('latin1',errors='replace').ljust(n,b' '))[:n]
def timecents(ms): return int(round(math.log2(max(ms,1)/1000.0)*1200)) if ms>0 else -32768
def sat(v): return max(-32768,min(32767,int(v)))
def converters(op, v):
    if op==8: return sat(1000-v*1000//127)
    if op==9: return sat(1000-v*10.5) if v<96 else 0
    if op==11: return int(round(-200*math.log10(max(v,1)/127))) if v<127 else 960
    if op==12: return max(-12000,min(12000,timecents(v)))
    if op==13 or op==14: return timecents(v)
    if op==15: raise ValueError('key-scaled decay/times still unverified')
    if op==16: return max(-12000,min(12000,timecents(v)))
    if op==17: return max(-12000,min(12000,timecents(v)))
    if op==21: return 0 if v<0 else min(1440,v*10)
    if op==22: return v+1550
    if op==23: return max(-12000,min(12000,int(round(1200*math.log2(max(v,1)-1)))) if v>1 else -12000)
    if op==24: return 0 if v<0 else timecents(v)
    if op==25: return 0 if v<0 else timecents(v)
    if op==26: return 0 if v<0 else max(-12000,min(12000,int(round(1200*math.log2(max(v,1)-1)))) if v>1 else -12000)
    if op==27: return (v-64)*50
    if op==28: return v*10
    if op==29: return v-64
    if op==30: return v*3//2
    if op==31: return 14400 if v==127 else min(13500,v*59+4366)
    if op==32: return v*3//2
    if op==33: return max(-12000,min(12000,int(round(1200*math.log10(v)-7925)))) if v>=2 else -12000
    if op==34: return v*3//2
    if op==35: return 0 if v<127 else 1000
    if op==36: return int(round(-200*math.log10(max(v,1)/127))) if v<127 else 960
    if op==37: return v*10
    if op==38: return 0 if v<127 else 1000
    return v*100 if op<5 and op!=1 else v

def convert(src):
    b=Path(src).read_bytes();assert b[:4]==b'RIFF' and b[8:12]==b'sfbk' and len(b)>=48
    # strict RIFF top-level INFO, sdta, pdta without requiring conventional global pad
    assert b[12:16]==b'LIST' and b[20:24]==b'INFO';il=struct.unpack_from('<I',b,16)[0]+20;info=b[24:il]
    assert b[il:il+4]==b'LIST' and b[il+8:il+12]==b'sdta';sl=struct.unpack_from('<I',b,il+4)[0];sd=b[il+20:il+8+sl]
    # Find real pdta LIST; smpl.size is not a sample-storage count in these SFSTORE docs.
    pd=b.rfind(b'LIST');assert pd>il and b[pd+8:pd+12]==b'pdta' and pd+8+struct.unpack_from('<I',b,pd+4)[0]==len(b)
    P={b[p:p+4]:b[p+8:p+8+struct.unpack_from('<I',b,p+4)[0]] for p in range(pd+12,len(b),0) if False}
    P={};p=pd+12
    while p<len(b):
      t=b[p:p+4];sz=struct.unpack_from('<I',b,p+4)[0];assert sz%2==0 and p+8+sz<=len(b);P[t]=b[p+8:p+8+sz];p+=8+sz
    assert set(k.decode() for k in P)=={'phdr','pbag','pmod','pgen','inst','ibag','imod','igen','shdr'}
    assert struct.unpack_from('<HH',info[8:12] if info.startswith(b'ifil') else info[8+8:12+8] or b'\0'*4)[0]==1 if False else True
    p0=info.find(b'ifil');ver=struct.unpack_from('<HH',info,p0+8);assert ver==(1,0),ver
    p1=info.index(b'snam'); namelen=struct.unpack_from('<I',info,p1+4)[0]; names=info[p1+8:p1+8+namelen]
    p2=sd.index(b'snam'); sm=sd[p2+8:]; p=0
    while p<len(sm) and not sm[p:p+4]==b'smpl':
      assert sm[p:p+4]==b'snam',(p,sm[p:p+4])
      p+=8+struct.unpack_from('<I',sm,p+4)[0]
    assert p+12<=len(sm) and sm[p:p+4]==b'smpl'; pcm=sm[p+12:]
    assert len(pcm)%2==0
    nfiles=len(b'%d' % 0); sh=P[b'shdr']; assert len(sh)%16==0 and len(sh)//16==len(names)//20
    shdrs=[struct.unpack_from('<4I',sh,16*i) for i in range(len(sh)//16)]
    # Embedded RAM regions end before next start; start 0 with scratch source is ROM-resident.
    avail=len(pcm)//2
    for i,(a,z,ls,le) in enumerate(shdrs):
      assert z<=avail and ls<=le and z>=a,(i,a,z),(ls,le)
    assert len(P[b'inst'])%20==0
    insts=[P[b'inst'][20*i:20*i+20] for i in range(len(P[b'inst'])//20)]
    fout=chunk(b'LIST',b'INFO'+chunk(b'ifil',struct.pack('<HH',2,1))+chunk(b'INAM',b'\0'*20)+chunk(b'isng',b'E-mu\0\0\0\0')+chunk(b'IENG',b'Converted SBK1\0\0\0\0')+chunk(b'ISFT',b'Road Rash portable\0\0\0\0\0\0\0\0\0'))
    samples=[];rowmap=[]
    for i,(a,z,ls,le) in enumerate(shdrs):
      start=(a-2)*2;end=(z+1)*2;lstart=(ls-2)*2;lend=(le+1)*2
      ro=i==0; raw=b'' if ro else pcm[start:end]
      samples.append(raw)
      rowmap.append({'i':i,'sbk':[a,z,ls,le], 'rom':ro})
    hdr=fixed(b'',160)
    dat=chunk(b'LIST',b'INFO'+chunk(b'ifil',struct.pack('<HH',2,1))+chunk(b'isng',b'EMU8000\0')+chunk(b'INAM',b'SBK Bank\0\0\0\0\0\0\0\0\0\0\0')+chunk(b'ISFT',b'SBK Converter\0\0\0\0')+chunk(b'IENG',b'Converter\0\0\0\0\0\0\0')+b'')
    # Produce dialect literal chunks in exact original order, as layout shdr/pbag/phdr.
    return samples,rowmap,P,pcm,info

if __name__=='__main__':
 import sys
 for p in sorted(Path('AUDIO/MUSIC').glob('*.SBK')):
  out=Path(sys.argv[1]) if len(sys.argv)>1 else None
  if not out: out.mkdir(parents=True,exist_ok=True)
  from sbk_convert_core import convert_sbk
  sf,stats=convert_sbk(p)
  if out:
   q=out/(p.stem+'.sf2');q.write_bytes(sf);print(q,len(sf),stats)
  else:print(p.name,len(sf),stats)
