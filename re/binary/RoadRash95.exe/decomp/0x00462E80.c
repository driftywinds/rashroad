
void __fastcall FUN_00462e80(undefined4 param_1,undefined2 param_2)

{
  undefined4 local_8;
  
  if (DAT_005a29d4 != '\0') {
    if (DAT_005cd9e4 != '\0') {
      local_8 = CONCAT22(param_2,(short)param_1);
      XInputSetState(0,&local_8);
      return;
    }
    if (DAT_005cd9e5 != '\0') {
      local_8 = param_1;
      FUN_00463aa0();
    }
  }
  return;
}

