
void thunk_FUN_00462e00(void)

{
  DWORD DVar1;
  undefined4 uStack_8;
  
  if (DAT_005cd9e8 != 0) {
    DVar1 = GetTickCount();
    if ((DAT_005cd9e8 <= DVar1) && (DAT_005cd9e8 = 0, DAT_005a29d4 != '\0')) {
      if (DAT_005cd9e4 != '\0') {
        uStack_8 = 0;
        XInputSetState(0,&uStack_8);
        return;
      }
      if (DAT_005cd9e5 != '\0') {
        FUN_00463aa0();
      }
    }
  }
  return;
}

