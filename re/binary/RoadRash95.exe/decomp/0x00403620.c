
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00460b00(char param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  tagRECT tStack_28;
  BOOL BStack_18;
  BOOL BStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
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
      BVar1 = SystemParametersInfoA(0x30,0,&BStack_18,0);
      if (BVar1 == 0) {
        BStack_18 = BVar1;
        BStack_14 = BVar1;
        iStack_10 = GetSystemMetrics(0);
        iStack_c = GetSystemMetrics(1);
      }
      iVar5 = 1;
      iVar3 = ((iStack_10 - BStack_18) * 0x55) / 100;
      if (0x4ff < iVar3) {
        iVar4 = 0x500;
        iVar2 = 0x3c0;
        do {
          if (((iStack_c - BStack_14) * 0x55) / 100 < iVar2) break;
          iVar4 = iVar4 + 0x280;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x1e0;
        } while (iVar4 <= iVar3);
      }
      SetWindowLongA(DAT_005cd474,-0x10,0x10cf0000);
      tStack_28.left = 0;
      tStack_28.right = iVar5 * 0x280;
      tStack_28.bottom = iVar5 * 0x1e0;
      tStack_28.top = 0;
      AdjustWindowRect(&tStack_28,0x10cf0000,0);
      SetWindowPos(DAT_005cd474,(HWND)0x0,
                   ((iStack_10 - (tStack_28.right - tStack_28.left)) - BStack_18) / 2 + BStack_18,
                   ((iStack_c - (tStack_28.bottom - tStack_28.top)) - BStack_14) / 2 + BStack_14,
                   tStack_28.right - tStack_28.left,tStack_28.bottom - tStack_28.top,0x60);
      thunk_FUN_0046e2d0();
    }
    thunk_FUN_0046e0f0();
    thunk_FUN_0043a320();
    InvalidateRect(DAT_005cd474,(RECT *)0x0,1);
  }
  return;
}

