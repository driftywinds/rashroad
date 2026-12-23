
undefined4 __fastcall FUN_00420600(HKEY param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  DAT_005a29d4 = DAT_005a29d4 == '\0';
  param_1[2].unused = ((byte)DAT_005a29d4 ^ 1) + 0x3dc;
  local_8 = param_1;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"Vibration",0,3,(BYTE *)&DAT_005a29d4,1);
    RegCloseKey(local_8);
  }
  if (DAT_005a29d4 != '\0') {
    thunk_FUN_00462d20();
  }
  thunk_FUN_00439160();
  return 0;
}

