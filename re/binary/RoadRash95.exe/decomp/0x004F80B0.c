
/* Library Function - Single Match
    __ultoa_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

errno_t __cdecl __ultoa_s(ulong _Val,char *_DstBuf,size_t _Size,int _Radix)

{
  int iVar1;
  
  iVar1 = common_xtox_s<unsigned_long,char>(_Val,_DstBuf,_Size,_Radix,false);
  return iVar1;
}

