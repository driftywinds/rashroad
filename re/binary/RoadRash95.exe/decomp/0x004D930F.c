
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004d930f(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20 [3];
  void *local_14;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0058c9c8;
  uStack_c = 0x4d931b;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    local_20[0] = 0xffffffff;
    local_28 = 0;
    local_24 = 0;
    local_8 = (undefined *)0x0;
    iVar2 = thunk_FUN_004da1b3(&local_28,local_20,param_1,param_2,0x40,param_3,0);
    local_8 = (undefined *)0xfffffffe;
    local_24 = iVar2;
    FUN_004d9385();
    if (iVar2 == 0) {
      ExceptionList = local_14;
      return local_20[0];
    }
    piVar3 = (int *)thunk_FUN_004dc155();
    *piVar3 = iVar2;
  }
  ExceptionList = local_14;
  return 0xffffffff;
}

