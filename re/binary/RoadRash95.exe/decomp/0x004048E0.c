
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_004efc90(int param_1,uint *param_2,LPWSTR param_3)

{
  int *piVar1;
  short *psVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint _Val;
  BOOL BVar7;
  undefined4 uVar8;
  int iStack_14;
  LCID LStack_10;
  LCID LStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar4 = thunk_FUN_004dccd3();
  piVar5 = (int *)(iVar4 + 0x50);
  iStack_14 = 0;
  LStack_10 = 0;
  LStack_c = 0;
  iVar6 = thunk_FUN_004dccd3();
  *(int **)(iVar6 + 0x34c) = &iStack_14;
  psVar2 = (short *)(param_1 + 0x80);
  *piVar5 = param_1;
  piVar1 = (int *)(iVar4 + 0x54);
  *piVar1 = (int)psVar2;
  if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
    FUN_004efc10(&PTR_u_america_00585a68,DAT_00585bb4 + -1,piVar1);
  }
  iStack_14 = 0;
  if (((short *)*piVar5 == (short *)0x0) || (*(short *)*piVar5 == 0)) {
    if (((short *)*piVar1 == (short *)0x0) || (*(short *)*piVar1 == 0)) {
      iStack_14 = 0x104;
      LStack_10 = GetUserDefaultLCID();
      LStack_c = LStack_10;
    }
    else {
      _GetLcidFromCountry(&iStack_14);
    }
  }
  else {
    if (((short *)*piVar1 == (short *)0x0) || (*(short *)*piVar1 == 0)) {
      _GetLcidFromLanguage(&iStack_14);
    }
    else {
      _GetLcidFromLangCountry(&iStack_14);
    }
    if ((iStack_14 == 0) &&
       (cVar3 = FUN_004efc10(&PTR_u_american_005856b8,DAT_00585a60 + -1,piVar5), cVar3 != '\0')) {
      if (((short *)*piVar1 == (short *)0x0) || (*(short *)*piVar1 == 0)) {
        _GetLcidFromLanguage(&iStack_14);
      }
      else {
        _GetLcidFromLangCountry(&iStack_14);
      }
    }
  }
  if ((((iStack_14 == 0) ||
       (_Val = _ProcessCodePage(-(uint)(param_1 != 0) & param_1 + 0x100U,&iStack_14), _Val == 0)) ||
      (BVar7 = IsValidCodePage(_Val & 0xffff), BVar7 == 0)) ||
     (BVar7 = IsValidLocale(LStack_10,1), BVar7 == 0)) {
LAB_004efe6f:
    uVar8 = 0;
  }
  else {
    if (param_2 != (uint *)0x0) {
      *param_2 = _Val;
    }
    ___acrt_LCIDToLocaleName_16(LStack_10,iVar4 + 0x2a0,0x55,0);
    if (param_3 != (LPWSTR)0x0) {
      ___acrt_LCIDToLocaleName_16(LStack_10,param_3 + 0x90,0x55,0);
      iVar4 = GetLocaleInfoW(LStack_10,0x1001,param_3,0x40);
      if ((iVar4 == 0) || (iVar4 = GetLocaleInfoW(LStack_c,0x1002,param_3 + 0x40,0x40), iVar4 == 0))
      goto LAB_004efe6f;
      FID_conflict___itow_s(_Val,param_3 + 0x80,0x10,10);
    }
    uVar8 = 1;
  }
  return uVar8;
}

