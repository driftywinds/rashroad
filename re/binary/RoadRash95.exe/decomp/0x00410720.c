
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00410720(int *param_1)

{
  int iVar1;
  tagPOINT local_20;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if ((DAT_005cd47a == '\0') || (DAT_005cd474 == (HWND)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    iVar1 = GetSystemMetrics(0);
    param_1[2] = iVar1;
    iVar1 = GetSystemMetrics(1);
    param_1[3] = iVar1;
    return;
  }
  local_20.x = 0;
  local_20.y = 0;
  GetClientRect(DAT_005cd474,&local_18);
  ClientToScreen(DAT_005cd474,&local_20);
  param_1[2] = (local_18.right - local_18.left) + local_20.x;
  *param_1 = local_20.x;
  param_1[1] = local_20.y;
  param_1[3] = (local_18.bottom - local_18.top) + local_20.y;
  return;
}

