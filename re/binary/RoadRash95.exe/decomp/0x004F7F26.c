
/* Library Function - Multiple Matches With Different Base Names
    __itoa_s
    __ltoa_s
   
   Library: Visual Studio 2019 Release */

errno_t __cdecl FID_conflict___itoa_s(long _Val,char *_DstBuf,size_t _Size,int _Radix)

{
  int iVar1;
  bool local_8;
  
  if ((_Radix != 10) || (local_8 = true, -1 < _Val)) {
    local_8 = false;
  }
  iVar1 = common_xtox_s<unsigned_long,char>(_Val,_DstBuf,_Size,_Radix,local_8);
  return iVar1;
}

