
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HMODULE FUN_00440180(void)

{
  char cVar1;
  LCID Locale;
  HMODULE pHVar2;
  int iVar3;
  char local_208 [256];
  char local_108 [8];
  char local_100 [4];
  char local_fc;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  FUN_0043f9f0();
  Locale = GetUserDefaultLCID();
  GetLocaleInfoA(Locale,0xd,&DAT_005c4ed0,7);
  GetLocaleInfoA(Locale,0xe,&DAT_005c4ec8,7);
  pHVar2 = (HMODULE)FUN_00440050();
  if (pHVar2 == (HMODULE)0x0) {
    local_100[0] = s_Text_ENU_dll_00505b54[8];
    local_100[1] = s_Text_ENU_dll_00505b54[9];
    local_100[2] = s_Text_ENU_dll_00505b54[10];
    local_100[3] = s_Text_ENU_dll_00505b54[0xb];
    local_fc = s_Text_ENU_dll_00505b54[0xc];
    local_108[0] = s_Text_ENU_dll_00505b54[0];
    local_108[1] = s_Text_ENU_dll_00505b54[1];
    local_108[2] = s_Text_ENU_dll_00505b54[2];
    local_108[3] = s_Text_ENU_dll_00505b54[3];
    local_108[4] = s_Text_ENU_dll_00505b54[4];
    local_108[5] = s_Text_ENU_dll_00505b54[5];
    local_108[6] = s_Text_ENU_dll_00505b54[6];
    local_108[7] = s_Text_ENU_dll_00505b54[7];
    pHVar2 = LoadLibraryA(local_108);
    if (DAT_00595968 == -1) {
      FUN_0043f9f0();
    }
    LoadStringA((HINSTANCE)0x0,DAT_00595968 + (pHVar2 != (HMODULE)0x0) + 6,&DAT_005c4dc8,0x100);
    iVar3 = 0;
    do {
      cVar1 = (&DAT_005c4dc8)[iVar3];
      local_208[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
    if (DAT_00595968 == -1) {
      FUN_0043f9f0();
    }
    LoadStringA((HINSTANCE)0x0,DAT_00595968 + (uint)(pHVar2 != (HMODULE)0x0),&DAT_005c4dc8,0x100);
    thunk_FUN_00458a30(&DAT_005c4dc8,local_208);
  }
  return pHVar2;
}

