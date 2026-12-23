
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ef8c9(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  LCID Locale;
  LCTYPE LCType;
  undefined4 uVar4;
  WCHAR local_f8 [120];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_f8 + 0x7a);
  iVar2 = thunk_FUN_004dccd3();
  iVar3 = thunk_FUN_004dccd3();
  puVar1 = *(uint **)(iVar3 + 0x34c);
  Locale = FUN_004ef9ce(param_1);
  LCType = 0x1001;
  if (*(int *)(iVar2 + 0x60) != 0) {
    LCType = 3;
  }
  iVar3 = GetLocaleInfoW(Locale,LCType,local_f8,0x78);
  if (iVar3 == 0) {
    *puVar1 = 0;
    return 1;
  }
  iVar3 = __wcsicmp(*(wchar_t **)(iVar2 + 0x50),local_f8);
  if (iVar3 == 0) {
    if (*(int *)(iVar2 + 0x60) == 0) {
      uVar4 = 1;
      goto LAB_004ef969;
    }
  }
  else {
    if (((*(int *)(iVar2 + 0x60) != 0) || (*(int *)(iVar2 + 0x5c) == 0)) ||
       (iVar2 = __wcsicmp(*(wchar_t **)(iVar2 + 0x50),local_f8), iVar2 != 0)) goto LAB_004ef97f;
    uVar4 = 0;
LAB_004ef969:
    iVar2 = FUN_004efb7e(Locale,uVar4,puVar1);
    if (iVar2 == 0) goto LAB_004ef97f;
  }
  *puVar1 = *puVar1 | 4;
  puVar1[1] = Locale;
  puVar1[2] = Locale;
LAB_004ef97f:
  return ~(*puVar1 >> 2) & 1;
}

