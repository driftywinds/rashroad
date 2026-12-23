
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0045fbc0(void)

{
  int iVar1;
  HGDIOBJ h;
  HDC local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  FUN_00460970();
  _memset(&local_74,0,0x6c);
  local_74 = 0x6c;
  local_70 = 0x1007;
  local_c = 0x840;
  local_68 = 0x280;
  local_6c = 0x1e0;
  local_2c = 0x20;
  local_28 = 0x40;
  local_20 = 0x10;
  local_1c = 0xf800;
  local_18 = 0x7e0;
  local_14 = 0x1f;
  iVar1 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4a8,0);
  if (iVar1 == 0) {
    local_70 = 0x1007;
    local_c = 0x840;
    local_68 = 0x280;
    local_6c = 0x1e0;
    thunk_FUN_00436880();
    iVar1 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4a4,0);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd494,0);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4a0,0);
        if (iVar1 == 0) {
          thunk_FUN_00435120();
          if (DAT_005a293f != '\0') {
            thunk_FUN_004361f0();
            DAT_005a293f = '\0';
            ShowCursor(0);
            iVar1 = (**(code **)(*DAT_005cd4a4 + 0x44))(DAT_005cd4a4,&local_78);
            if (iVar1 == 0) {
              h = (HGDIOBJ)FUN_00460d40(0x24,0xf0ffde,0x28);
              FUN_00460d40(0x1e,0xb4b4b4,0x1b8);
              SelectObject(local_78,h);
              (**(code **)(*DAT_005cd4a4 + 0x68))(DAT_005cd4a4,local_78);
            }
          }
          return 1;
        }
      }
    }
    FUN_00460970();
  }
  return 0;
}

