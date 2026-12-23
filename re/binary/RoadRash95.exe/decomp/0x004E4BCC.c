
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

BOOL FUN_004e4bcc(undefined4 *param_1,undefined4 *param_2)

{
  BOOL BVar1;
  void *local_14;
  
  ___acrt_lock(*param_1);
  DAT_005d67a8 = *(undefined4 *)*param_2;
  BVar1 = EnumSystemLocalesW(FUN_004e4ba2,1);
  DAT_005d67a8 = 0;
  FUN_004e4c33();
  ExceptionList = local_14;
  return BVar1;
}

