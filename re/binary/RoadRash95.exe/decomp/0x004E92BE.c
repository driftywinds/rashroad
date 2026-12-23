
int FUN_004e92be(short *param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  
  psVar4 = param_1;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar5 = ((int)psVar4 - (int)(param_1 + 1) >> 1) + 1;
  if (~param_3 < uVar5) {
    iVar6 = 0xc;
  }
  else {
    iVar6 = param_3 + 1 + uVar5;
    iVar2 = FUN_00404958(iVar6,2);
    if (param_3 != 0) {
      iVar3 = thunk_FUN_004e8a5b(iVar2,iVar6,param_2,param_3);
      if (iVar3 != 0) goto LAB_004e9365;
    }
    iVar6 = thunk_FUN_004e8a5b(iVar2 + param_3 * 2,iVar6 - param_3,param_1,uVar5);
    if (iVar6 != 0) {
LAB_004e9365:
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    iVar6 = expand_if_necessary();
    if (iVar6 == 0) {
      **(int **)(param_4 + 4) = iVar2;
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 4;
      iVar6 = 0;
    }
    else {
      thunk_FUN_004dd020(iVar2);
    }
    thunk_FUN_004dd020(0);
  }
  return iVar6;
}

