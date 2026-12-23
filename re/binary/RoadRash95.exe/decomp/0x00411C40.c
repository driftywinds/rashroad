
undefined4 FUN_00411c40(void)

{
  int iVar1;
  
  if (DAT_005a6958 == 0) {
    iVar1 = (**(code **)(*DAT_005a690c + 0x30))(DAT_005a690c,0,0,1);
    if (iVar1 == 0) {
      DAT_005a696c = timeSetEvent(0x32,10,&LAB_0040317a,0,1);
      if (DAT_005a696c != 0) {
        DAT_005a695c = 1;
        DAT_005a6958 = 1;
        DAT_005a6960 = 0;
        return 0;
      }
    }
  }
  DAT_005a6960 = 0;
  return 1;
}

