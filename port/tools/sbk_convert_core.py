"""SFBK (rendered SoundFont 1.x) to SoundFont 2.01 conversion research code.
Reference: tiwai/awesfx's public SBK-to-SF2 notes were consulted in the browser;
no GPL source code is copied. Boundaries and table offsets derive from shipped bank
bytes and re/docs/formats/SBK.md. Outputs need an independent SF2 validator.
Native files are Creative EMU8000 emblem; sample inspection must reject ROM indexes.
"""
from __future__ import annotations
import struct,math,json
from pathlib import Path

def u16(b,p): return struct.unpack_from('<H',b,p)[0]
def u32(b,p): return struct.unpack_from('<I',b,p)[0]
def chunk(tag,body): return tag+struct.pack('<I',len(body))+body+(b'\0' if len(body)&1 else b'')
def LIST(form,parts): return chunk(b'LIST',form+b''.join(parts))
def name20(s,n=20): return s.encode('latin1',errors='replace')[:n].ljust(n,b'\0')
def pad2(s,n): return s.encode('latin1',errors='replace')[:n].ljust(n,b' ')
def sf1_defaults(gen): return gen

def scan(path):
    b=Path(path).read_bytes(); assert b[:4]==b'RIFF' and b[8:12]==b'sfbk' and len(b)==u32(b,4)+8,(path,len(b),u32(b,4)+8)
    # INFO may be arbitrary aligned/padded. Level-1 LISTs give actual physical positions.
    it=u32(b,12+4) # sized payload
    ip=20; iend=12+8+it
    assert b[ip:ip+4]
    info={};ps=24
    while ps<iend:
        tag=b[ps:ps+4];l=u32(b,ps+4);info[tag]=b[ps+8:ps+8+l];ps+=8+l
    assert u16(info[b'ifil'],0)==1 and u16(info[b'ifil'],2)==0
    # level1 first SDTA size includes LIST header + child header/data, nonstandard wrapper.
    ls=b.index(b'LIST',iend-4); assert b[ls+8:ls+12]==b'sdta'
    # parse nested SDTA chunks using actual start at ls+12; it ends at PDTA LIST id.
    pd=b.rfind(b'LIST',ls+12);assert b[pd+8:pd+12]==b'pdta'
    ps=ls+12;sn=None;smpl=None
    while ps<pd:
        tag=b[ps:ps+4];l=u32(b,ps+4)
        if tag==b'snam': sn=b[ps+8:ps+8+l]
        elif tag==b'smpl': smpl=ps+8
        else: raise ValueError((path,tag,ps))
        ps+=8+l
    # Data physically extends to next LIST (4 bytes alignment misreported by vendor)
    while ps<pd:
        if b[ps:ps+4]==b'LIST':break
        ps+=1
    assert smpl is not None and sn is not None
    data_start=smpl+4 # two u32 after smpl ID,size: native 16-bit PCM follows
    # PDTA: outer list header has size field +4. Child headers initial at pd+12 confirmed.
    ps=pd+12;end=len(b);T={}
    while ps<end:
        tag=b[ps:ps+4]; l=u32(b,ps+4);assert ps+8+l<=end,(tag,ps,l,end)
        T[tag]=b[ps+8:ps+8+l];ps+=8+l
    assert ps==end and set(T)=={b'phdr',b'pbag',b'pmod',b'pgen',b'inst',b'ibag',b'imod',b'igen',b'shdr'}
    snames=[sn[i:i+20].split(b'\0',1)[0].decode('latin1') for i in range(0,len(sn),20)]
    # SF1 SHDR row is 16 bytes for these banks; docs said 48/80/208 containing headers plus rows?
    sh=T[b'shdr'];assert len(sh)%16==0 and len(sh)//16==len(snames),(path,len(sh),len(snames))
    rows=[struct.unpack_from('<4I',sh,i*16) for i in range(len(sh)//16)]
    ph=[(T[b'phdr'][i*38:i*38+20].split(b'\0',1)[0].decode('latin1'),*struct.unpack_from('<HHH',T[b'phdr'],i*38+20)) for i in range(len(T[b'phdr'])//38)]
    ins=[(T[b'inst'][i*22:i*22+20].split(b'\0',1)[0].decode('latin1'),u16(T[b'inst'],i*22+20)) for i in range(len(T[b'inst'])//22)]
    return dict(native=b,info=info,pdta=pd,pcm_start=data_start,pcm_end=pd,snames=snames,sh=rows,presets=ph,insts=ins,tables=T)

def validate(path):
    p=scan(path);bad=[];rom=[];used=[];ooz=[]
    for i,(a,z,ls,le) in enumerate(p['sh']):
        nbytes=p['pcm_end']-p['pcm_start'];nframes=nbytes//2
        # well-formed frame bounds; startsample 0 = ROM-resident in SF1 only
        if a==0 or (ls==2 and z==le+1 and a==0):rom.append(i)
        if a>z or z>nframes+2 or ls>le or le>z+1:bad.append((i,(a,z,ls,le),nframes))
    # native IGEN references using index 53; record which sample used, separate ROM refs
    g=p['tables'][b'igen'];gs=[struct.unpack_from('<HH',g,i) for i in range(0,len(g),4)];sample_i=None
    for i,(op,v) in enumerate(gs):
        if op==53:sample_i=v
        if op==53 and (v in rom or v>=len(p['sh'])):ooz.append((i,v))
    return dict(name=Path(path).name,len=len(p['native']),pdta=p['pdta'],pcm=p['pcm_end']-p['pcm_start'],rows=len(p['sh']),bad=bad,rom=rom,ooz=ooz,pcm_len_effect=u32(p['native'],p['pcm_start']-8))
if __name__=='__main__':
 for f in sorted(Path('AUDIO/MUSIC').glob('*.SBK')):
  print(validate(f))
