
void __fastcall FUN_0045bf10(HKEY param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  DAT_005a2930 = (undefined1 *)((int)&param_1[-1].unused + 3);
  local_8 = param_1;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"VideoMode",0,3,(BYTE *)&DAT_005a2930,4);
    RegCloseKey(local_8);
  }
  return;
}

