
undefined4 FUN_004d4863(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (DAT_005d625c == (int *)0x0) {
LAB_004d48d9:
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = *DAT_005d625c;
    piVar4 = DAT_005d625c;
    while (iVar1 != 0) {
      iVar1 = thunk_FUN_004eb2d3(0,0,iVar1,0xffffffff,0,0);
      if (iVar1 == 0) goto LAB_004d48d9;
      iVar2 = FUN_00404958(iVar1,2);
      if (iVar2 == 0) {
        iVar2 = 0;
LAB_004d48d3:
        thunk_FUN_004dd020(iVar2);
        goto LAB_004d48d9;
      }
      iVar1 = thunk_FUN_004eb2d3(0,0,*piVar4,0xffffffff,iVar2,iVar1);
      if (iVar1 == 0) goto LAB_004d48d3;
      thunk_FUN_004ec10f(iVar2,0);
      thunk_FUN_004dd020(0);
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    uVar3 = 0;
  }
  return uVar3;
}

