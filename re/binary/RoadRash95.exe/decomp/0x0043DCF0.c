
undefined4 FUN_0043dcf0(HKEY param_1,undefined4 param_2,undefined4 param_3)

{
  LSTATUS LVar1;
  
  if (param_1 != DAT_0061af88) {
    return 1;
  }
  DAT_005cd490 = param_2;
  DAT_005cd498 = param_3;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&param_1,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(param_1,"Group",0,3,(BYTE *)&DAT_005cd490,4);
    RegSetValueExA(param_1,"Track",0,3,(BYTE *)&DAT_005cd498,4);
    RegCloseKey(param_1);
  }
  if ((DAT_005c4030 != 0) && ((*(uint *)(DAT_005c4030 + 0x24) & 0x400) != 0)) {
    FUN_0043c350();
  }
  return 0;
}

