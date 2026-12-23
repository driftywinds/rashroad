
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

wint_t __cdecl _fgetwc(FILE *_File)

{
  wint_t wVar1;
  undefined4 *puVar2;
  void *pvStack_14;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    *puVar2 = 0x16;
    thunk_FUN_004dbef6();
    wVar1 = 0xffff;
  }
  else {
    __lock_file(_File);
    wVar1 = __fgetwc_nolock(_File);
    FUN_004e43ef();
  }
  ExceptionList = pvStack_14;
  return wVar1;
}

