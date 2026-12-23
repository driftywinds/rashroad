
undefined4 FUN_004d43a3(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_005d6260 != 0) {
    return 0;
  }
  iVar1 = thunk_FUN_004eb5c1();
  if (iVar1 == 0) {
    thunk_FUN_004dd020(0);
    return 0xffffffff;
  }
  iVar2 = FUN_004d45d7(iVar1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
    DAT_005d6260 = iVar2;
    DAT_005d6268 = iVar2;
  }
  thunk_FUN_004dd020(0);
  thunk_FUN_004dd020(iVar1);
  return uVar3;
}

