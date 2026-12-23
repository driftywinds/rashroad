
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00469990(int param_1,int param_2,int param_3)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc != 0) {
    if (DAT_005a292a == '\0') {
      iStack_20 = param_1 * 5 + 0x1f;
      uStack_18 = 0x1f;
      uStack_28 = 0x1f;
      uStack_24 = 0x16;
      uStack_1c = 0x1b;
      uStack_14 = 0x1b;
      uStack_10 = 0x51;
      uStack_c = 0x20;
    }
    else {
      uStack_18 = 0x3e;
      uStack_28 = 0x3e;
      uStack_24 = 0x2c;
      uStack_1c = 0x36;
      iStack_20 = param_1 * 0xb + 0x3e;
      uStack_14 = 0x36;
      uStack_10 = 0xac;
      uStack_c = 0x40;
    }
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    (**(code **)(*DAT_005cd4bc + 0x1c))
              (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&uStack_18,
               0x11);
    if (param_1 != 0) {
      (**(code **)(*DAT_005cd4bc + 0x1c))
                (DAT_005cd4bc,DAT_005cd4b4 + param_2,DAT_005cd4b8 + param_3,DAT_005cd4c0,&uStack_28,
                 0x11);
    }
  }
  return;
}

