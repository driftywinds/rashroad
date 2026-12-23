
wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  int iVar1;
  undefined1 auStack_8 [4];
  
  iVar1 = ___dcrt_lowio_ensure_console_output_initialized();
  if (iVar1 != 0) {
    iVar1 = ___dcrt_write_console(&_WCh,1,auStack_8);
    if (iVar1 != 0) {
      return _WCh;
    }
  }
  return 0xffff;
}

