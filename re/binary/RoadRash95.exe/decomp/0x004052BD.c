
void thunk_FUN_0046c330(void)

{
  char *pcVar1;
  
  thunk_FUN_00462c50();
  thunk_FUN_004649d0();
  pcVar1 = &DAT_00590e18;
  do {
    if (*pcVar1 != '\0') {
      DAT_005a43d8 = 1;
      DAT_005ce83c = 0x13;
      return;
    }
    pcVar1 = pcVar1 + 2;
  } while ((int)pcVar1 < 0x590e2e);
  DAT_005a43d8 = thunk_FUN_00462cc0();
  if (DAT_005a43d8 == '\0') {
    DAT_005ce83c = 0xf;
    return;
  }
  DAT_005ce83c = 0x13;
  DAT_005a43d8 = 1;
  return;
}

