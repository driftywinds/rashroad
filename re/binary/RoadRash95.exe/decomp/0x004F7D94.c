
/* Library Function - Single Match
    __i64tow_s
   
   Library: Visual Studio 2019 Release */

errno_t __cdecl __i64tow_s(longlong _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  int iVar1;
  bool local_8;
  
  if (((_Radix == 10) && (_Val < 0x100000000)) && (_Val < 0)) {
    local_8 = true;
  }
  else {
    local_8 = false;
  }
  iVar1 = common_xtox_s<unsigned___int64,wchar_t>(_Val,_DstBuf,_SizeInWords,_Radix,local_8);
  return iVar1;
}

