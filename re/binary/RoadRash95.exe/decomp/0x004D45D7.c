
int * FUN_004d45d7(short *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int *local_c;
  
  sVar5 = *param_1;
  iVar8 = 0;
  if (sVar5 != 0) {
    iVar3 = iVar8;
    psVar7 = param_1;
    do {
      iVar8 = iVar3 + 1;
      if (sVar5 == 0x3d) {
        iVar8 = iVar3;
      }
      psVar6 = psVar7;
      do {
        sVar5 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar5 != 0);
      psVar7 = psVar7 + ((int)psVar6 - (int)(psVar7 + 1) >> 1) + 1;
      sVar5 = *psVar7;
      iVar3 = iVar8;
    } while (sVar5 != 0);
  }
  piVar2 = (int *)FUN_00404958(iVar8 + 1,4);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_004dd020(0);
    piVar2 = (int *)0x0;
  }
  else {
    sVar5 = *param_1;
    if (sVar5 != 0) {
      local_c = piVar2;
      do {
        psVar7 = param_1;
        do {
          sVar1 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar1 != 0);
        iVar8 = ((int)psVar7 - (int)(param_1 + 1) >> 1) + 1;
        if (sVar5 != 0x3d) {
          iVar3 = FUN_00404958(iVar8,2);
          if (iVar3 == 0) {
            free_environment<>(piVar2);
            thunk_FUN_004dd020(0);
            thunk_FUN_004dd020(0);
            return (int *)0x0;
          }
          iVar4 = thunk_FUN_004e6a22(iVar3,iVar8,param_1);
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          *local_c = iVar3;
          local_c = local_c + 1;
          thunk_FUN_004dd020(0);
        }
        param_1 = param_1 + iVar8;
        sVar5 = *param_1;
      } while (sVar5 != 0);
    }
    thunk_FUN_004dd020(0);
  }
  return piVar2;
}

