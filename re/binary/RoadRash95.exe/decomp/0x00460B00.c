
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00460b00(char param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  tagRECT local_28;
  BOOL local_18;
  BOOL local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  DAT_005cd47a = param_1;
  if (DAT_005cd474 != (HWND)0x0) {
    if (param_1 == '\0') {
      iVar3 = GetSystemMetrics(0);
      iVar5 = GetSystemMetrics(1);
      SetWindowLongA(DAT_005cd474,-0x10,-0x70000000);
      SetWindowPos(DAT_005cd474,(HWND)0x0,0,0,iVar3,iVar5,0x60);
      thunk_FUN_0046e2d0();
    }
    else {
      BVar1 = SystemParametersInfoA(0x30,0,&local_18,0);
      if (BVar1 == 0) {
        local_18 = BVar1;
        local_14 = BVar1;
        local_10 = GetSystemMetrics(0);
        local_c = GetSystemMetrics(1);
      }
      iVar5 = 1;
      iVar3 = ((local_10 - local_18) * 0x55) / 100;
      if (0x4ff < iVar3) {
        iVar4 = 0x500;
        iVar2 = 0x3c0;
        do {
          if (((local_c - local_14) * 0x55) / 100 < iVar2) break;
          iVar4 = iVar4 + 0x280;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x1e0;
        } while (iVar4 <= iVar3);
      }
      SetWindowLongA(DAT_005cd474,-0x10,0x10cf0000);
      local_28.left = 0;
      local_28.right = iVar5 * 0x280;
      local_28.bottom = iVar5 * 0x1e0;
      local_28.top = 0;
      AdjustWindowRect(&local_28,0x10cf0000,0);
      SetWindowPos(DAT_005cd474,(HWND)0x0,
                   ((local_10 - (local_28.right - local_28.left)) - local_18) / 2 + local_18,
                   ((local_c - (local_28.bottom - local_28.top)) - local_14) / 2 + local_14,
                   local_28.right - local_28.left,local_28.bottom - local_28.top,0x60);
      thunk_FUN_0046e2d0();
    }
    thunk_FUN_0046e0f0();
    thunk_FUN_0043a320();
    InvalidateRect(DAT_005cd474,(RECT *)0x0,1);
  }
  return;
}

