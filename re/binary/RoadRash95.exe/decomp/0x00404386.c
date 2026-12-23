
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

MMRESULT __fastcall thunk_FUN_00462a00(UINT_PTR param_1,LPJOYCAPSA param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  MMRESULT MVar3;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_18 + 0x14);
  if (((param_1 != 0) || (param_2 == (LPJOYCAPSA)0x0)) || (param_3 < 0x194)) {
LAB_00462aa9:
    MVar3 = joyGetDevCapsA(param_1,param_2,param_3);
    return MVar3;
  }
  iVar2 = XInputGetState(0,auStack_18);
  if (iVar2 != 0) {
    cVar1 = FUN_00463920();
    if (cVar1 == '\0') goto LAB_00462aa9;
  }
  _memset(param_2,0,0x194);
  param_2->wXmax = 0xffff;
  param_2->wYmax = 0xffff;
  param_2->wZmax = 0xffff;
  param_2->wRmax = 0xffff;
  param_2->wNumButtons = 0xc;
  param_2->wMaxButtons = 0xc;
  param_2->wMaxAxes = 4;
  param_2->wNumAxes = 4;
  param_2->wCaps = 0x33;
  return 0;
}

