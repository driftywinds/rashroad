
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HMODULE thunk_FUN_00440180(void)

{
  char cVar1;
  LCID Locale;
  HMODULE pHVar2;
  int iVar3;
  char acStack_208 [256];
  char acStack_108 [8];
  char acStack_100 [4];
  char cStack_fc;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  FUN_0043f9f0();
  Locale = GetUserDefaultLCID();
  GetLocaleInfoA(Locale,0xd,&DAT_005c4ed0,7);
  GetLocaleInfoA(Locale,0xe,&DAT_005c4ec8,7);
  pHVar2 = (HMODULE)FUN_00440050();
  if (pHVar2 == (HMODULE)0x0) {
    acStack_100[0] = s_Text_ENU_dll_00505b54[8];
    acStack_100[1] = s_Text_ENU_dll_00505b54[9];
    acStack_100[2] = s_Text_ENU_dll_00505b54[10];
    acStack_100[3] = s_Text_ENU_dll_00505b54[0xb];
    cStack_fc = s_Text_ENU_dll_00505b54[0xc];
    acStack_108[0] = s_Text_ENU_dll_00505b54[0];
    acStack_108[1] = s_Text_ENU_dll_00505b54[1];
    acStack_108[2] = s_Text_ENU_dll_00505b54[2];
    acStack_108[3] = s_Text_ENU_dll_00505b54[3];
    acStack_108[4] = s_Text_ENU_dll_00505b54[4];
    acStack_108[5] = s_Text_ENU_dll_00505b54[5];
    acStack_108[6] = s_Text_ENU_dll_00505b54[6];
    acStack_108[7] = s_Text_ENU_dll_00505b54[7];
    pHVar2 = LoadLibraryA(acStack_108);
    if (DAT_00595968 == -1) {
      FUN_0043f9f0();
    }
    LoadStringA((HINSTANCE)0x0,DAT_00595968 + (pHVar2 != (HMODULE)0x0) + 6,&DAT_005c4dc8,0x100);
    iVar3 = 0;
    do {
      cVar1 = (&DAT_005c4dc8)[iVar3];
      acStack_208[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
    if (DAT_00595968 == -1) {
      FUN_0043f9f0();
    }
    LoadStringA((HINSTANCE)0x0,DAT_00595968 + (uint)(pHVar2 != (HMODULE)0x0),&DAT_005c4dc8,0x100);
    thunk_FUN_00458a30(&DAT_005c4dc8,acStack_208);
  }
  return pHVar2;
}

