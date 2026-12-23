
int thunk_FUN_004d42c5(void)

{
  int iVar1;
  
  iVar1 = DAT_005d625c;
  if (DAT_005d625c == 0) {
    if (DAT_005d6260 != 0) {
      iVar1 = FUN_004d4333();
      if (iVar1 == 0) {
        return DAT_005d625c;
      }
      iVar1 = FUN_004d47c0();
      if (iVar1 == 0) {
        return DAT_005d625c;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

