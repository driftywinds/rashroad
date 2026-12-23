
errno_t __cdecl FID_conflict___itow_s(long _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  int iVar1;
  bool bStack_8;
  
  if ((_Radix != 10) || (bStack_8 = true, -1 < _Val)) {
    bStack_8 = false;
  }
  iVar1 = common_xtox_s<unsigned_long,wchar_t>(_Val,_DstBuf,_SizeInWords,_Radix,bStack_8);
  return iVar1;
}

