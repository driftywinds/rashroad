
undefined4 thunk_FUN_004974a3(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_005d6278 != 0) {
    uVar2 = thunk_FUN_004974fe(param_1,param_2,0);
    return uVar2;
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0x7fffffff;
  }
  uVar2 = thunk_FUN_0049743c();
  return uVar2;
}

