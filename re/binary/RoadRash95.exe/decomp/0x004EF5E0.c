
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004ef5e0(undefined4 param_1)

{
  short *psVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  LCID Locale;
  LCTYPE LVar7;
  short *psVar8;
  undefined8 uVar9;
  WCHAR local_f8 [120];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_f8 + 0x7a);
  iVar5 = thunk_FUN_004dccd3();
  iVar6 = thunk_FUN_004dccd3();
  puVar3 = *(uint **)(iVar6 + 0x34c);
  Locale = FUN_004ef9ce(param_1);
  LVar7 = 0x1002;
  if (*(int *)(iVar5 + 100) != 0) {
    LVar7 = 7;
  }
  iVar6 = GetLocaleInfoW(Locale,LVar7,local_f8,0x78);
  if (iVar6 == 0) goto LAB_004ef81e;
  iVar6 = __wcsicmp(*(wchar_t **)(iVar5 + 0x54),local_f8);
  if (iVar6 == 0) {
    LVar7 = 0x1001;
    if (*(int *)(iVar5 + 0x60) != 0) {
      LVar7 = 3;
    }
    iVar6 = GetLocaleInfoW(Locale,LVar7,local_f8,0x78);
    if (iVar6 == 0) goto LAB_004ef81e;
    iVar6 = __wcsicmp(*(wchar_t **)(iVar5 + 0x50),local_f8);
    if (iVar6 == 0) {
      puVar3[1] = Locale;
      *puVar3 = *puVar3 | 0x304;
LAB_004ef716:
      puVar3[2] = Locale;
    }
    else if ((*puVar3 & 2) == 0) {
      if ((*(int *)(iVar5 + 0x5c) == 0) ||
         (iVar6 = __wcsnicmp(*(wchar_t **)(iVar5 + 0x50),local_f8,*(size_t *)(iVar5 + 0x5c)),
         iVar6 != 0)) {
        if ((*puVar3 & 1) == 0) {
          uVar9 = _TestDefaultCountry(Locale);
          if ((int)uVar9 != 0) {
            *puVar3 = (uint)((ulonglong)uVar9 >> 0x20) | 1;
            goto LAB_004ef716;
          }
        }
      }
      else {
        *puVar3 = *puVar3 | 2;
        puVar3[2] = Locale;
        psVar8 = *(short **)(iVar5 + 0x50);
        psVar1 = psVar8 + 1;
        do {
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        if ((int)psVar8 - (int)psVar1 >> 1 == *(int *)(iVar5 + 0x5c)) {
          puVar3[1] = Locale;
        }
      }
    }
  }
  if ((*puVar3 & 0x300) == 0x300) goto LAB_004ef812;
  LVar7 = 0x1001;
  if (*(int *)(iVar5 + 0x60) != 0) {
    LVar7 = 3;
  }
  iVar6 = GetLocaleInfoW(Locale,LVar7,local_f8,0x78);
  if (iVar6 == 0) {
LAB_004ef81e:
    *puVar3 = 0;
    return 1;
  }
  iVar6 = __wcsicmp(*(wchar_t **)(iVar5 + 0x50),local_f8);
  if (iVar6 == 0) {
    uVar4 = *puVar3;
    *puVar3 = uVar4 | 0x200;
    if ((*(int *)(iVar5 + 0x60) == 0) && (*(int *)(iVar5 + 0x5c) != 0)) {
      psVar8 = *(short **)(iVar5 + 0x50);
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      if ((int)psVar8 - (int)psVar1 >> 1 != *(int *)(iVar5 + 0x5c)) goto LAB_004ef777;
      iVar5 = FUN_004efb7e(Locale,1,puVar3);
      if (iVar5 == 0) goto LAB_004ef812;
      *puVar3 = *puVar3 | 0x100;
    }
    else {
LAB_004ef777:
      *puVar3 = uVar4 | 0x300;
    }
    uVar4 = puVar3[1];
  }
  else {
    if ((((*(int *)(iVar5 + 0x60) != 0) || (*(int *)(iVar5 + 0x5c) == 0)) ||
        (iVar5 = __wcsicmp(*(wchar_t **)(iVar5 + 0x50),local_f8), iVar5 != 0)) ||
       (iVar5 = FUN_004efb7e(Locale,0,puVar3), iVar5 == 0)) goto LAB_004ef812;
    *puVar3 = *puVar3 | 0x100;
    uVar4 = puVar3[1];
  }
  if (uVar4 == 0) {
    puVar3[1] = Locale;
  }
LAB_004ef812:
  return ~(*puVar3 >> 2) & 1;
}

