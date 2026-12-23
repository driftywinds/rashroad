
void __fastcall thunk_FUN_00462d20(undefined4 param_1,int param_2)

{
  DWORD DVar1;
  undefined4 uStack_8;
  
  if (DAT_005a29d4 != '\0') {
    if (DAT_005cd9e4 != '\0') {
      XInputSetState(0,&uStack_8);
      DVar1 = GetTickCount();
      DAT_005cd9e8 = DVar1 + param_2;
      return;
    }
    if (DAT_005cd9e5 != '\0') {
      if (DAT_005cd9e5 != '\0') {
        FUN_00463aa0();
      }
      DVar1 = GetTickCount();
      DAT_005cd9e8 = DVar1 + param_2;
    }
  }
  return;
}

