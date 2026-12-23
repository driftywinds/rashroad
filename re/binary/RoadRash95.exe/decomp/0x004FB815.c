
void FUN_004fb815(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = __except_handler4(param_1,param_2,param_3,param_4);
  if ((((*(byte *)(param_1 + 1) & 0x66) == 0) && (*param_1 == -0x1f928c9d)) && (iVar1 == 1)) {
    puVar2 = (undefined4 *)thunk_FUN_0048c1a0();
    *puVar2 = param_1;
    puVar2 = (undefined4 *)thunk_FUN_0048c1ab();
    *puVar2 = param_3;
                    /* WARNING: Subroutine does not return */
    thunk_FUN_004d8279();
  }
  return;
}

