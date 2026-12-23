
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00420500(HKEY param_1)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_8;
  
  if (param_1[2].unused == 0x17e) {
    _DAT_00590e28 = DAT_00591364;
    _DAT_00590e18 = _DAT_00591354;
    uRam00590e1c = uRam00591358;
    uRam00590e20 = uRam0059135c;
    uRam00590e24 = uRam00591360;
    _DAT_00590e2c = DAT_00591368;
  }
  else if (param_1[2].unused == 0x17f) {
    _DAT_00590e28 = DAT_0059137c;
    _DAT_00590e18 = _DAT_0059136c;
    uRam00590e1c = uRam00591370;
    uRam00590e20 = uRam00591374;
    uRam00590e24 = uRam00591378;
    _DAT_00590e2c = DAT_00591380;
  }
  iVar2 = 0xb;
  local_8 = param_1;
  do {
    FUN_00420bf0();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  thunk_FUN_0043a630();
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"Controls",0,3,&DAT_00590e18,0x16);
    RegCloseKey(local_8);
  }
  return 0;
}

