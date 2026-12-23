
undefined4 FUN_00411a50(void)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0x18;
  if (DAT_005a6908 != '\0') {
    iVar2 = 0x60;
  }
  iVar2 = *(int *)((int)&DAT_0058e010 + iVar2);
  lVar1 = (longlong)DAT_0058e010;
  (**(code **)(*DAT_005a690c + 0x34))(DAT_005a690c,0);
  (**(code **)(*DAT_005a6940 + 0x34))(DAT_005a6940,0);
  (**(code **)(*DAT_005a690c + 0x3c))
            (DAT_005a690c,
             -*(int *)(&DAT_0058e7fc +
                      (((int)((iVar2 * lVar1 & 0xffffffffU) / 100) << 7) / 100) * -4));
  iVar2 = (**(code **)(*DAT_005a690c + 0x30))(DAT_005a690c,0,0,1);
  if (iVar2 != 0) {
    return 1;
  }
  DAT_005a696c = timeSetEvent(0x32,10,&LAB_0040317a,0,1);
  if (DAT_005a696c != 0) {
    DAT_005a695c = 1;
    DAT_005a6958 = 1;
  }
  return 0;
}

