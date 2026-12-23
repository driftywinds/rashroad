
undefined4 thunk_FUN_0042bc30(void)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY pHStack_8;
  
  thunk_FUN_00446300();
  thunk_FUN_004581f0();
  thunk_FUN_00439950();
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&pHStack_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(pHStack_8,"ChatState",0,3,&DAT_005a24e8,1);
    RegSetValueExA(pHStack_8,"MiniDash",0,3,&DAT_005ac1d0,1);
    RegSetValueExA(pHStack_8,"OpponentList",0,3,&DAT_005a292e,1);
    RegCloseKey(pHStack_8);
  }
  if (DAT_006185a8 != '\0') {
    DAT_006041a5 = 0;
    thunk_FUN_00440610();
    DAT_006185a8 = 0;
    return 0xb;
  }
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    DAT_006041a6 = DAT_006185b8;
  }
  else {
    DAT_006041a5 = 0;
    if (((DAT_005959e4 == 0x184) || (DAT_00618059 != '\0')) &&
       (iVar2 = thunk_FUN_00477310(), iVar2 != 0)) {
      return 0xb;
    }
  }
  if (DAT_005cd4cc == 0) {
    return 9;
  }
  switch(DAT_006185bc) {
  case 2:
    return 0x1f;
  case 3:
    return 0x20;
  case 4:
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      thunk_FUN_0043b080(2,0xffffffff,1);
    }
    break;
  default:
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      thunk_FUN_0043b080(1,0xffffffff,1);
    }
    return 0x1d;
  }
  return 0x1e;
}

