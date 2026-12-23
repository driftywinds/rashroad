
int FUN_004ebc43(int *param_1)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar7 = 0;
    iVar4 = *param_1;
    piVar3 = param_1;
    while (iVar4 != 0) {
      piVar3 = piVar3 + 1;
      iVar7 = iVar7 + 1;
      iVar4 = *piVar3;
    }
    iVar4 = FUN_00404958(iVar7 + 1,4);
    if (iVar4 == 0) {
LAB_004ebce1:
                    /* WARNING: Subroutine does not return */
      FUN_00404804();
    }
    pcVar8 = (char *)*param_1;
    if (pcVar8 != (char *)0x0) {
      iVar7 = iVar4 - (int)param_1;
      do {
        pcVar1 = pcVar8 + 1;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        uVar5 = FUN_00404958(pcVar8 + (1 - (int)pcVar1),1);
        *(undefined4 *)(iVar7 + (int)param_1) = uVar5;
        thunk_FUN_004dd020(0);
        if (*(int *)(iVar7 + (int)param_1) == 0) goto LAB_004ebce1;
        iVar6 = thunk_FUN_004db352(*(undefined4 *)(iVar7 + (int)param_1),pcVar8 + (1 - (int)pcVar1),
                                   *param_1);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        param_1 = param_1 + 1;
        pcVar8 = (char *)*param_1;
      } while (pcVar8 != (char *)0x0);
    }
    thunk_FUN_004dd020(0);
  }
  return iVar4;
}

