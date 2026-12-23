
void FUN_00424fe0(void)

{
  int iVar1;
  
  if (DAT_005ab798 != 0) {
    do {
      iVar1 = *(int *)(DAT_005ab798 + 0x1d0);
      thunk_FUN_004dd020(DAT_005ab798);
      DAT_005ab798 = iVar1;
    } while (iVar1 != 0);
    DAT_005ab798 = 0;
  }
  return;
}

