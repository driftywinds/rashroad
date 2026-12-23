
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ef325(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  LCID Locale;
  uint uVar4;
  LCTYPE LCType;
  WCHAR local_f8 [120];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_f8 + 0x7a);
  iVar2 = thunk_FUN_004dccd3();
  iVar3 = thunk_FUN_004dccd3();
  puVar1 = *(uint **)(iVar3 + 0x34c);
  Locale = FUN_004ef9ce(param_1);
  LCType = 0x1002;
  if (*(int *)(iVar2 + 100) != 0) {
    LCType = 7;
  }
  iVar3 = GetLocaleInfoW(Locale,LCType,local_f8,0x78);
  if (iVar3 == 0) {
    *puVar1 = 0;
    uVar4 = 1;
  }
  else {
    iVar2 = __wcsicmp(*(wchar_t **)(iVar2 + 0x54),local_f8);
    if (iVar2 == 0) {
      iVar2 = _TestDefaultCountry(Locale);
      if (iVar2 != 0) {
        *puVar1 = *puVar1 | 4;
        puVar1[2] = Locale;
        puVar1[1] = Locale;
      }
    }
    uVar4 = ~(*puVar1 >> 2) & 1;
  }
  return uVar4;
}

