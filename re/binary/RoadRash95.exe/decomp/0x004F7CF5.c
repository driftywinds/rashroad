
/* Library Function - Single Match
    __i64toa_s
   
   Library: Visual Studio 2019 Release */

errno_t __cdecl __i64toa_s(longlong _Val,char *_DstBuf,size_t _Size,int _Radix)

{
  int iVar1;
  bool local_8;
  
  if (((_Radix == 10) && (_Val < 0x100000000)) && (_Val < 0)) {
    local_8 = true;
  }
  else {
    local_8 = false;
  }
  iVar1 = common_xtox_s<unsigned___int64,char>(_Val,_DstBuf,_Size,_Radix,local_8);
  return iVar1;
}

