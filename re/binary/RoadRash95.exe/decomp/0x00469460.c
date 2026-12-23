
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00469460(void)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005aa9cc != 0) {
    local_18 = 0;
    local_14 = 0;
    local_c = DAT_005ce350;
    if (DAT_005a292a == '\0') {
      local_10 = 0x140;
      iVar1 = 0xf0;
    }
    else {
      local_10 = 0x280;
      iVar1 = 0x1e0;
    }
    iVar1 = iVar1 - DAT_005ce350;
    thunk_FUN_004351c0();
    thunk_FUN_004351c0();
    (**(code **)(*DAT_005cd4bc + 0x1c))
              (DAT_005cd4bc,DAT_005cd4b4,DAT_005cd4b8 + iVar1,DAT_005cd4d0,&local_18,0x11);
  }
  return;
}

