
undefined4 FUN_00412020(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_005a6950 = 1;
  if (DAT_005a695c != 0) {
    DAT_005a695c = 0;
    timeKillEvent(DAT_005a696c);
  }
  (**(code **)(*DAT_005a690c + 0x48))(DAT_005a690c);
  DAT_005a6960 = 1;
  thunk_FUN_00428d20();
  uVar1 = 0;
  if (DAT_005a690c != (int *)0x0) {
    (**(code **)(*DAT_005a690c + 8))(DAT_005a690c);
    DAT_005a690c = (int *)0x0;
    uVar1 = DAT_005a690c;
  }
  while (DAT_005a690c = (int *)uVar1, DAT_005cd47b != '\0') {
    Sleep(0);
    uVar1 = DAT_005a690c;
  }
  iVar2 = FUN_00411d80();
  if (iVar2 == 0) {
    FUN_00411a50();
    return 0;
  }
  DAT_005a6960 = 1;
  DAT_005a6909 = 0;
  return 1;
}

