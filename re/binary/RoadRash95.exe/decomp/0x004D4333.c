
undefined4 FUN_004d4333(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_005d625c != 0) {
    return 0;
  }
  ___acrt_initialize_multibyte();
  iVar1 = thunk_FUN_004eb4f9();
  if (iVar1 == 0) {
    thunk_FUN_004dd020(0);
    return 0xffffffff;
  }
  iVar2 = FUN_004d44b9(iVar1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    DAT_005d625c = iVar2;
    DAT_005d626c = iVar2;
  }
  thunk_FUN_004dd020(0);
  thunk_FUN_004dd020(iVar1);
  return uVar3;
}

