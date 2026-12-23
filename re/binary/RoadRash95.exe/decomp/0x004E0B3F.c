
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    ___acrt_initialize_lowio
   
   Library: Visual Studio 2019 Release */

bool ___acrt_initialize_lowio(void)

{
  int iVar1;
  void *local_14;
  
  ___acrt_lock(7);
  iVar1 = ___acrt_lowio_ensure_fh_exists(0);
  if (iVar1 == 0) {
    FUN_004e0987();
    FUN_004e0a63();
  }
  FUN_004e0b96();
  ExceptionList = local_14;
  return iVar1 == 0;
}

