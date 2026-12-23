
void __fastcall FUN_0045bd20(HKEY param_1)

{
  LSTATUS LVar1;
  HKEY local_8;
  
  if (param_1 != (HKEY)0x1) {
    if (param_1 == (HKEY)0x2) {
      DAT_005a292a = 0;
      DAT_005cd47c = 1;
      goto LAB_0045bd41;
    }
    if (param_1 != (HKEY)0x3) goto LAB_0045bd41;
  }
  DAT_005a292a = 1;
  DAT_005cd47c = 0;
LAB_0045bd41:
  local_8 = param_1;
  LVar1 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,(LPSTR)0x0,
                          0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar1 == 0) {
    RegSetValueExA(local_8,"HiRes",0,3,&DAT_005a292a,1);
    RegSetValueExA(local_8,"Inset",0,3,&DAT_005cd47c,1);
    RegCloseKey(local_8);
  }
  return;
}

