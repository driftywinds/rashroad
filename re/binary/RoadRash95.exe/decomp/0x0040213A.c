
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_00469460(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_c = DAT_005ce350;
    if (DAT_005a292a == '\0') {
      uStack_10 = 0x140;
      iVar1 = 0xf0;
    }
    else {
      uStack_10 = 0x280;
      iVar1 = 0x1e0;
    }
    iVar1 = iVar1 - DAT_005ce350;
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    (**(code **)(*DAT_005cd4bc + 0x1c))
              (DAT_005cd4bc,DAT_005cd4b4,DAT_005cd4b8 + iVar1,DAT_005cd4d0,&uStack_18,0x11);
  }
  return;
}

