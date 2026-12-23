
int thunk_FUN_004d42fc(void)

{
  int iVar1;
  
  iVar1 = DAT_005d6260;
  if (DAT_005d6260 == 0) {
    if (DAT_005d625c != 0) {
      iVar1 = FUN_004d43a3();
      if (iVar1 == 0) {
        return DAT_005d6260;
      }
      iVar1 = FUN_004d4863();
      if (iVar1 == 0) {
        return DAT_005d6260;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

