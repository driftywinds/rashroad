
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004108df) */
/* WARNING: Removing unreachable block (ram,0x00410991) */

undefined4 FUN_00410800(void)

{
  MCIERROR MVar1;
  int iVar2;
  int iVar3;
  MCIERROR local_8c;
  HWND local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  MCIDEVICEID local_78;
  char *local_74;
  undefined4 local_6c;
  undefined4 local_68;
  HWND local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  tagRECT local_24;
  HWND local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_4c + 0x48);
  local_64 = DAT_005a68e4;
  local_7c = 0;
  local_78 = 0;
  local_74 = "avivideo";
  local_6c = 0;
  local_68 = 0x40000000;
  local_8c = mciSendCommandA(0,0x803,0x32200,(DWORD_PTR)&local_7c);
  if (local_8c == 0) {
    local_88 = DAT_005a68e4;
    DAT_005a68fc = local_78;
    local_84 = 1;
    local_80 = 0;
    mciSendCommandA(local_78,0x841,0x50000,(DWORD_PTR)&local_8c);
    GetClientRect(DAT_005a68e4,&local_24);
    iVar3 = local_24.bottom - local_24.top;
    iVar2 = local_24.right - local_24.left;
    local_58 = (int)((longlong)iVar3 * 0x280);
    local_54 = iVar2;
    local_50 = iVar3;
    if ((longlong)iVar3 * 0x280 < (longlong)iVar2 * 0x1e0) {
      iVar2 = __alldiv((longlong)iVar3 * 0x280,0x1e0,0);
    }
    else {
      iVar3 = __alldiv((longlong)iVar2 * 0x1e0,0x280,0);
    }
    local_38 = 0;
    local_5c = (local_54 - iVar2) / 2;
    local_60 = (local_50 - iVar3) / 2;
    local_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    mciSendCommandA(DAT_005a68fc,0x843,0x30000,(DWORD_PTR)&local_38);
    local_54 = iStack_2c;
    local_58 = iStack_28;
    if ((iStack_2c < 1) || (iStack_28 < 1)) {
      local_54 = 0x140;
      local_58 = 0xc0;
    }
    if ((longlong)local_54 * (longlong)iVar3 < (longlong)local_58 * (longlong)iVar2) {
      local_50 = iVar3;
      local_40 = __alldiv((longlong)local_54 * (longlong)iVar3,local_58,local_58 >> 0x1f);
      local_3c = iVar3;
    }
    else {
      local_50 = iVar2;
      local_3c = __alldiv((longlong)local_58 * (longlong)iVar2,local_54,local_54 >> 0x1f);
      local_40 = iVar2;
    }
    local_48 = (iVar2 - local_40) / 2 + local_5c;
    local_44 = (iVar3 - local_3c) / 2 + local_60;
    mciSendCommandA(DAT_005a68fc,0x842,0x50000,(DWORD_PTR)local_4c);
    local_14 = DAT_005a68e4;
    local_10 = 0;
    local_c = 0;
    MVar1 = mciSendCommandA(DAT_005a68fc,0x806,1,(DWORD_PTR)&local_14);
    if (MVar1 == 0) {
      return 0;
    }
    mciSendCommandA(DAT_005a68fc,0x804,0,0);
    DAT_005a68fc = 0;
  }
  return 1;
}

