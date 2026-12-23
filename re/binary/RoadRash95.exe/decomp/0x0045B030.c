
undefined4 __fastcall FUN_0045b030(HKEY param_1)

{
  char *pcVar1;
  LSTATUS LVar2;
  char *pcVar3;
  HKEY local_8;
  
  local_8 = param_1;
  if (param_1[0xd].unused == 0xd) {
    LVar2 = RegCreateKeyExA((HKEY)&DAT_80000001,"SOFTWARE\\Electronic Arts\\RoadRash 95",0,
                            (LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
    if (LVar2 == 0) {
      pcVar1 = &DAT_006041ac;
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      RegSetValueExA(local_8,"Name",0,1,&DAT_006041ac,(DWORD)(pcVar3 + -0x6041ab));
      RegCloseKey(local_8);
    }
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      thunk_FUN_00442010();
    }
    DAT_005cd47e = 1;
  }
  thunk_FUN_0043a390();
  return 0x10;
}

