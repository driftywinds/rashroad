
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0046e2d0(int param_1)

{
  tagPOINT local_20;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if ((param_1 == 0) || (DAT_005ce858 == (HWND)0x0)) {
    ClipCursor((RECT *)0x0);
    return;
  }
  GetClientRect(DAT_005ce858,&local_18);
  local_20.x = local_18.left;
  local_20.y = local_18.top;
  ClientToScreen(DAT_005ce858,&local_20);
  local_18.right = local_18.right + (local_20.x - local_18.left);
  local_18.bottom = local_18.bottom + (local_20.y - local_18.top);
  local_18.left = local_20.x;
  local_18.top = local_20.y;
  ClipCursor(&local_18);
  return;
}

