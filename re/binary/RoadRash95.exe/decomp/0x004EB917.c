
undefined4 FUN_004eb917(wchar_t *param_1,int param_2)

{
  uint uVar1;
  wchar_t wVar2;
  wchar_t wVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  LPCWSTR lpName;
  LPCWSTR lpValue;
  BOOL BVar9;
  undefined4 uVar10;
  wchar_t *pwVar11;
  int *local_8;
  
  if (param_1 == (wchar_t *)0x0) {
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  pwVar5 = (wchar_t *)thunk_FUN_004fef4b(param_1,0x3d);
  if ((pwVar5 == (wchar_t *)0x0) || (pwVar5 == param_1)) {
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x16;
    thunk_FUN_004dd020(param_1);
    return 0xffffffff;
  }
  wVar2 = pwVar5[1];
  FUN_004ebe2c();
  uVar10 = 0;
  local_8 = DAT_005d6260;
  pwVar11 = param_1;
  if (DAT_005d6260 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_005d625c == 0)) {
      if (wVar2 == L'\0') goto LAB_004ebb62;
      if (DAT_005d625c == 0) {
        DAT_005d625c = FUN_00404958(1,4);
        thunk_FUN_004dd020(0);
        if (DAT_005d625c == 0) goto LAB_004eb9a2;
        local_8 = DAT_005d6260;
        if (DAT_005d6260 != (int *)0x0) goto LAB_004eba16;
      }
      DAT_005d6260 = (int *)FUN_00404958(1,4);
      thunk_FUN_004dd020(0);
      if (DAT_005d6260 != (int *)0x0) goto LAB_004eba12;
    }
    else {
      iVar6 = thunk_FUN_004d42fc();
      if (iVar6 == 0) {
        puVar4 = (undefined4 *)thunk_FUN_004dc155();
        *puVar4 = 0x16;
      }
      else {
        FUN_004ebe2c();
LAB_004eba12:
        local_8 = DAT_005d6260;
        if (DAT_005d6260 != (int *)0x0) goto LAB_004eba16;
      }
    }
  }
  else {
LAB_004eba16:
    uVar7 = (int)pwVar5 - (int)param_1 >> 1;
    DAT_005d6260 = local_8;
    iVar6 = find_in_environment_nolock<wchar_t>(param_1,uVar7);
    if ((-1 < iVar6) && (*local_8 != 0)) {
      thunk_FUN_004dd020(local_8[iVar6]);
      if (wVar2 == L'\0') {
        for (; local_8[iVar6] != 0; iVar6 = iVar6 + 1) {
          local_8[iVar6] = local_8[iVar6 + 1];
        }
        piVar8 = (int *)__recalloc_base(local_8,iVar6,4);
        thunk_FUN_004dd020(0);
        if (piVar8 != (int *)0x0) {
LAB_004ebad7:
          DAT_005d6260 = piVar8;
        }
      }
      else {
        pwVar11 = (wchar_t *)0x0;
        local_8[iVar6] = (int)param_1;
      }
      if (param_2 == 0) {
LAB_004ebb72:
        thunk_FUN_004dd020(pwVar11);
        return 0;
      }
      pwVar5 = param_1;
      do {
        wVar3 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar3 != L'\0');
      iVar6 = ((int)pwVar5 - (int)(param_1 + 1) >> 1) + 2;
      lpName = (LPCWSTR)FUN_00404958(iVar6,2);
      if (lpName == (LPCWSTR)0x0) {
        thunk_FUN_004dd020(0);
      }
      else {
        iVar6 = thunk_FUN_004e6a22(lpName,iVar6,param_1);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        lpName[uVar7] = L'\0';
        lpValue = lpName + uVar7 + 1;
        if (wVar2 == L'\0') {
          lpValue = (LPCWSTR)0x0;
        }
        BVar9 = SetEnvironmentVariableW(lpName,lpValue);
        if (BVar9 != 0) {
          thunk_FUN_004dd020(lpName);
          goto LAB_004ebb72;
        }
        puVar4 = (undefined4 *)thunk_FUN_004dc155();
        *puVar4 = 0x2a;
        thunk_FUN_004dd020(lpName);
        uVar10 = 0xffffffff;
      }
      goto LAB_004ebb62;
    }
    if (wVar2 == L'\0') goto LAB_004ebb62;
    uVar1 = -iVar6 + 2;
    if (((uint)-iVar6 <= uVar1) && (uVar1 < 0x3fffffff)) {
      piVar8 = (int *)__recalloc_base(local_8,uVar1,4);
      thunk_FUN_004dd020(0);
      if (piVar8 != (int *)0x0) {
        piVar8[-iVar6] = (int)param_1;
        piVar8[1 - iVar6] = 0;
        pwVar11 = (wchar_t *)0x0;
        goto LAB_004ebad7;
      }
    }
  }
LAB_004eb9a2:
  uVar10 = 0xffffffff;
LAB_004ebb62:
  thunk_FUN_004dd020(pwVar11);
  return uVar10;
}

