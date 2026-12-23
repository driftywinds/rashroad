
undefined4 FUN_004d47c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (DAT_005d6260 == (int *)0x0) {
LAB_004d483c:
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *DAT_005d6260;
    piVar4 = DAT_005d6260;
    while (iVar1 != 0) {
      iVar1 = thunk_FUN_004eb3bb(0,0,iVar1,0xffffffff,0,0,0,0);
      if (iVar1 == 0) goto LAB_004d483c;
      iVar2 = FUN_00404958(iVar1,1);
      iVar5 = 0;
      if (iVar2 == 0) {
LAB_004d4836:
        thunk_FUN_004dd020(iVar5);
        goto LAB_004d483c;
      }
      iVar1 = thunk_FUN_004eb3bb(0,0,*piVar4,0xffffffff,iVar2,iVar1,0,0);
      if (iVar1 == 0) {
        iVar5 = iVar2;
        goto LAB_004d4836;
      }
      thunk_FUN_004ec102(iVar2,0);
      thunk_FUN_004dd020(0);
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    uVar3 = 0;
  }
  return uVar3;
}

