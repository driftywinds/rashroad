
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004d3260(undefined4 param_1)

{
  undefined4 uVar1;
  void *local_14;
  
  ___acrt_lock(0);
  uVar1 = thunk_FUN_004d3332(DAT_005d5734);
  DAT_005d5734 = thunk_FUN_004d3353(param_1);
  FUN_004d32bc();
  ExceptionList = local_14;
  return uVar1;
}

