
/* Library Function - Single Match
    __ui64tow_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

errno_t __cdecl __ui64tow_s(ulonglong _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  int iVar1;
  
  iVar1 = common_xtox_s<unsigned___int64,wchar_t>(_Val,_DstBuf,_SizeInWords,_Radix,false);
  return iVar1;
}

