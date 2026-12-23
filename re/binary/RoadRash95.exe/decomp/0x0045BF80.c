
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0045bf80(HWND param_1,int param_2)

{
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (param_2 == 0x46) {
    DAT_00606200 = GetParent(param_1);
    GetWindowRect(DAT_00606200,&local_18);
    thunk_FUN_00438ca0(local_18.bottom - local_18.top);
  }
  return 0;
}

