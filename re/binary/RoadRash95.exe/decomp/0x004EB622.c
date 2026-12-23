
undefined4 FUN_004eb622(char *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  
  if (param_1 == (char *)0x0) {
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  pcVar5 = (char *)thunk_FUN_0048ae80(param_1,0x3d);
  if ((pcVar5 == (char *)0x0) || (pcVar5 == param_1)) {
    puVar4 = (undefined4 *)thunk_FUN_004dc155();
    *puVar4 = 0x16;
    thunk_FUN_004dd020(param_1);
    return 0xffffffff;
  }
  cVar2 = pcVar5[1];
  FUN_004ebe0c();
  uVar9 = 0;
  pcVar11 = param_1;
  if (DAT_005d625c == (int *)0x0) {
    if ((param_2 != 0) && (DAT_005d6260 != 0)) {
      iVar6 = thunk_FUN_004d42c5();
      if (iVar6 == 0) {
        puVar4 = (undefined4 *)thunk_FUN_004dc155();
        *puVar4 = 0x16;
        goto LAB_004eb69c;
      }
      FUN_004ebe0c();
      goto LAB_004eb6f7;
    }
    if (cVar2 == '\0') goto LAB_004eb841;
    DAT_005d625c = (int *)FUN_00404958(1,4);
    thunk_FUN_004dd020(0);
    if (DAT_005d625c != (int *)0x0) {
      if (DAT_005d6260 == 0) {
        DAT_005d6260 = FUN_00404958(1,4);
        thunk_FUN_004dd020(0);
        if (DAT_005d6260 == 0) goto LAB_004eb69c;
      }
      goto LAB_004eb6f7;
    }
  }
  else {
LAB_004eb6f7:
    piVar7 = DAT_005d625c;
    if (DAT_005d625c != (int *)0x0) {
      iVar6 = find_in_environment_nolock<char>(param_1,(int)pcVar5 - (int)param_1);
      if ((-1 < iVar6) && (*piVar7 != 0)) {
        thunk_FUN_004dd020(piVar7[iVar6]);
        if (cVar2 == '\0') {
          for (; piVar7[iVar6] != 0; iVar6 = iVar6 + 1) {
            piVar7[iVar6] = piVar7[iVar6 + 1];
          }
          piVar7 = (int *)__recalloc_base(piVar7,iVar6,4);
          thunk_FUN_004dd020(0);
          if (piVar7 != (int *)0x0) {
LAB_004eb7bb:
            DAT_005d625c = piVar7;
          }
        }
        else {
          pcVar11 = (char *)0x0;
          piVar7[iVar6] = (int)param_1;
        }
        if (param_2 == 0) {
LAB_004eb851:
          thunk_FUN_004dd020(pcVar11);
          return 0;
        }
        pcVar10 = param_1;
        do {
          cVar3 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar3 != '\0');
        iVar6 = FUN_00404958(pcVar10 + (2 - (int)(param_1 + 1)),1);
        if (iVar6 == 0) {
          thunk_FUN_004dd020(0);
        }
        else {
          iVar8 = thunk_FUN_004db352(iVar6,pcVar10 + (2 - (int)(param_1 + 1)),param_1);
          if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          pcVar10 = pcVar5 + (iVar6 - (int)param_1) + 1;
          pcVar5[iVar6 - (int)param_1] = '\0';
          if (cVar2 == '\0') {
            pcVar10 = (char *)0x0;
          }
          iVar8 = ___acrt_SetEnvironmentVariableA(iVar6,pcVar10);
          if (iVar8 != 0) {
            thunk_FUN_004dd020(iVar6);
            goto LAB_004eb851;
          }
          puVar4 = (undefined4 *)thunk_FUN_004dc155();
          *puVar4 = 0x2a;
          thunk_FUN_004dd020(iVar6);
          uVar9 = 0xffffffff;
        }
        goto LAB_004eb841;
      }
      if (cVar2 == '\0') goto LAB_004eb841;
      uVar1 = -iVar6 + 2;
      if (((uint)-iVar6 <= uVar1) && (uVar1 < 0x3fffffff)) {
        piVar7 = (int *)__recalloc_base(piVar7,uVar1,4);
        thunk_FUN_004dd020(0);
        if (piVar7 != (int *)0x0) {
          piVar7[-iVar6] = (int)param_1;
          piVar7[1 - iVar6] = 0;
          pcVar11 = (char *)0x0;
          goto LAB_004eb7bb;
        }
      }
    }
  }
LAB_004eb69c:
  uVar9 = 0xffffffff;
LAB_004eb841:
  thunk_FUN_004dd020(pcVar11);
  return uVar9;
}

