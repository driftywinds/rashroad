
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00458a30(LPCSTR param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  uint *puVar2;
  HWND hWnd;
  CHAR local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  puVar2 = (uint *)thunk_FUN_00411340(local_108,0xffffffff,param_2,0,&param_3);
  thunk_FUN_004b9eda(*puVar2 | 1,puVar2[1]);
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    cVar1 = thunk_FUN_0043a100();
    if (cVar1 != '\0') {
      thunk_FUN_00442ef0(local_108);
      return;
    }
  }
  hWnd = GetFocus();
  if (param_1 == (LPCSTR)0x0) {
    param_1 = *(LPCSTR *)(DAT_005cd49c + 0x5cc);
  }
  thunk_FUN_0043cd40();
  MessageBoxA(DAT_005cd474,local_108,param_1,0x30);
  thunk_FUN_004398f0();
  SetFocus(hWnd);
  return;
}

