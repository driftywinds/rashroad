
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0046e2d0(int param_1)

{
  tagPOINT tStack_20;
  tagRECT tStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if ((param_1 == 0) || (DAT_005ce858 == (HWND)0x0)) {
    ClipCursor((RECT *)0x0);
    return;
  }
  GetClientRect(DAT_005ce858,&tStack_18);
  tStack_20.x = tStack_18.left;
  tStack_20.y = tStack_18.top;
  ClientToScreen(DAT_005ce858,&tStack_20);
  tStack_18.right = tStack_18.right + (tStack_20.x - tStack_18.left);
  tStack_18.bottom = tStack_18.bottom + (tStack_20.y - tStack_18.top);
  tStack_18.left = tStack_20.x;
  tStack_18.top = tStack_20.y;
  ClipCursor(&tStack_18);
  return;
}

