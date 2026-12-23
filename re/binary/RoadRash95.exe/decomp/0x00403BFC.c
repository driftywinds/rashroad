
undefined4 thunk_FUN_00489ded(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_005d55f8 == -1) {
    iVar1 = thunk_FUN_004d7e66();
  }
  else {
    iVar1 = __register_onexit_function(&DAT_005d55f8,param_1);
  }
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = param_1;
  }
  return uVar2;
}

