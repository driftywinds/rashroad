
MMRESULT __fastcall thunk_FUN_00462b00(UINT param_1,LPJOYINFOEX param_2)

{
  char cVar1;
  MMRESULT MVar2;
  
  if ((param_1 == 0) && (param_2 != (LPJOYINFOEX)0x0)) {
    cVar1 = FUN_00462f50();
    if (cVar1 != '\0') {
      DAT_005cd9e4 = 1;
      DAT_005cd9e5 = 0;
      DAT_005cd9e0 = 1;
      return 0;
    }
    cVar1 = FUN_00463920();
    if (cVar1 != '\0') {
      param_2->dwXpos = DAT_005cdad0;
      param_2->dwYpos = DAT_005cdad4;
      param_2->dwZpos = DAT_005cdad8;
      param_2->dwRpos = DAT_005cdadc;
      param_2->dwUpos = DAT_005cdae0;
      param_2->dwVpos = DAT_005cdae4;
      param_2->dwButtons = DAT_005cdae8;
      param_2->dwButtonNumber = DAT_005cdaec;
      param_2->dwPOV = DAT_005cdaf0;
      DAT_005cd9e4 = 0;
      DAT_005cd9e5 = 1;
      DAT_005cd9e0 = (DAT_005cda24 != 1) + 2;
      return 0;
    }
    MVar2 = joyGetPosEx(0,param_2);
  }
  else {
    MVar2 = joyGetPosEx(param_1,param_2);
    if (param_1 != 0) {
      return MVar2;
    }
  }
  DAT_005cd9e0 = 0;
  if (MVar2 == 0) {
    DAT_005cd9e0 = 6;
  }
  DAT_005cd9e5 = 0;
  DAT_005cd9e4 = 0;
  return MVar2;
}

