
void __fastcall thunk_FUN_00462db0(undefined4 param_1)

{
  undefined4 uStack_8;
  
  DAT_005cd9e8 = 0;
  uStack_8 = param_1;
  if (DAT_005cd9e4 != '\0') {
    uStack_8 = 0;
    XInputSetState(0,&uStack_8);
  }
  if (DAT_005cd9e5 != '\0') {
    FUN_00463aa0();
  }
  return;
}

