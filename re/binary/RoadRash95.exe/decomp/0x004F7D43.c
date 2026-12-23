
/* Library Function - Multiple Matches With Different Base Names
    __i64toa
    __i64tow
   
   Library: Visual Studio 2019 Release */

wchar_t * __cdecl FID_conflict___i64toa(longlong _Val,wchar_t *_DstBuf,int _Radix)

{
  undefined4 local_8;
  
  if (((_Radix == 10) && (_Val < 0x100000000)) && (_Val < 0)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  FUN_004f7960(_Val,_DstBuf,0xffffffff,_Radix,local_8);
  return _DstBuf;
}

