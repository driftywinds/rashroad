
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_0046e0f0(void)

{
  int iVar1;
  int iVar2;
  tagRECT tStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (DAT_005ce858 != (HWND)0x0) {
    GetClientRect(DAT_005ce858,&tStack_18);
    DAT_005ce8a4 = tStack_18.right - tStack_18.left;
    DAT_005ce8a8 = tStack_18.bottom - tStack_18.top;
    if (DAT_005ce8a4 < 1) {
      DAT_005ce8a4 = 1;
    }
    if (DAT_005ce8a8 < 1) {
      DAT_005ce8a8 = 1;
    }
    if (DAT_005ce85c * DAT_005ce8a8 < DAT_005ce860 * DAT_005ce8a4) {
      iVar2 = (DAT_005ce85c * DAT_005ce8a8) / DAT_005ce860;
      iVar1 = DAT_005ce8a8;
    }
    else {
      iVar1 = (DAT_005ce860 * DAT_005ce8a4) / DAT_005ce85c;
      iVar2 = DAT_005ce8a4;
    }
    DAT_005ce894 = (DAT_005ce8a4 - iVar2) / 2;
    DAT_005ce898 = (DAT_005ce8a8 - iVar1) / 2;
    DAT_005ce89c = DAT_005ce894 + iVar2;
    DAT_005ce8a0 = DAT_005ce898 + iVar1;
  }
  return;
}

