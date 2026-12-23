import struct, pathlib, sys, collections
P=pathlib.Path('re/binary/RoadRash95.exe'); B=bytearray(P.stat().st_size)
with P.open('rb') as h:
 for j in range(0,len(B),1<<20): B[j:j+(1<<20)]=h.read(1<<20)
B=bytes(B)
u=lambda f,o:struct.unpack_from(f,B,o)
pe=u('<I',0x3c)[0]; n=u('<H',pe+6)[0]; os=u('<H',pe+20)[0]; base=u('<I',pe+52)[0]
S=[]
for i in range(n):
 o=pe+24+os+40*i; vs,va,rs,ro=u('<4I',o+8); S.append((B[o:o+8].rstrip(b'\0').decode(),va,vs,ro,rs))
def r2o(r):
 for s in S:
  if s[1]<=r<s[1]+max(s[2],s[4]):return r-s[1]+s[3]
def sec(r):
 for s in S:
  if s[1]<=r<s[1]+max(s[2],s[4]):return s[0]
R=u('<2I',pe+24+96+40); E=u('<2I',pe+24+96); T={}; o=r2o(R[0]); e=o+R[1]
while o<e:
 p,l=u('<2I',o)
 if l<8:break
 for k in range(8,l,2):
  w=u('<H',o+k)[0]
  if w>>12==3:
   a=p+(w&4095); t=u('<I',r2o(a))[0]-base; T.setdefault(t,[]).append(a)
 o+=l
EXP=u('<2I',pe+24+96*0+16); O=r2o(EXP[0]); print('export',EXP, B[O+12:O+28])
for r in [0x4021ad,0x40c4e4]:
 print('\n',hex(r))
 for j in range(r-48,r+12):
  t=u('<I',r2o(j))[0]-base
  if j in T:print('reloc',hex(j),'->',hex(t)+hex(base),[(sec(a),hex(a)) for a in T[j] if sec(a)=='.text'][:30])

