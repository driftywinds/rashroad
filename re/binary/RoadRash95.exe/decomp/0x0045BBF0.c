
void __fastcall FUN_0045bbf0(HKEY param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  DAT_005a292b = (char)param_1 + -1;
  local_8 = param_1;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"HiResBikers",0,3,(BYTE *)&DAT_005a292b,1);
    RegCloseKey(local_8);
  }
  return;
}

