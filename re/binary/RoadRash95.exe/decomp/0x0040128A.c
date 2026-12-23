
void thunk_FUN_00464c50(void)

{
  int iVar1;
  
  DAT_005ce250 = 0;
  SetEvent(DAT_005ce24c);
  iVar1 = 0;
  if (0 < DAT_005a29e0) {
    do {
      thunk_FUN_0042ac50();
      (&DAT_005ce204)[iVar1] = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_005a29e0);
  }
  if (DAT_005ce304 == 0) {
    thunk_FUN_0042ac50();
    DAT_005ce2e4 = 0;
    thunk_FUN_0042ac50();
    DAT_005ce2f4 = 0;
  }
  return;
}

