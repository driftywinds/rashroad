
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00469990(int param_1,int param_2,int param_3)

{
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc != 0) {
    if (DAT_005a292a == '\0') {
      local_20 = param_1 * 5 + 0x1f;
      local_18 = 0x1f;
      local_28 = 0x1f;
      local_24 = 0x16;
      local_1c = 0x1b;
      local_14 = 0x1b;
      local_10 = 0x51;
      local_c = 0x20;
    }
    else {
      local_18 = 0x3e;
      local_28 = 0x3e;
      local_24 = 0x2c;
      local_1c = 0x36;
      local_20 = param_1 * 0xb + 0x3e;
      local_14 = 0x36;
      local_10 = 0xac;
      local_c = 0x40;
    }
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    (**(code **)(*DAT_005cd4bc + 0x1c))
              (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&local_18,
               0x11);
    if (param_1 != 0) {
      (**(code **)(*DAT_005cd4bc + 0x1c))
                (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&local_28,
                 0x11);
    }
  }
  return;
}

