
int __fastcall FUN_00429490(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar1 = *param_1;
  iVar3 = param_1[1];
  if (0 < iVar1) {
    piVar4 = (int *)(iVar3 + 0x38);
    do {
      if (*piVar4 == 1) break;
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0xf;
    } while (iVar2 < iVar1);
  }
  if (iVar2 != iVar1) {
LAB_00429534:
    iVar3 = iVar3 + iVar2 * 0x3c;
    *param_2 = iVar3;
    return iVar3;
  }
  iVar3 = thunk_FUN_0042af00();
  if (iVar3 != 0) {
    DAT_006185dc = 0;
    *(undefined4 *)(param_1[1] + 0x38 + (*param_1 * 0x10 - *param_1) * 4) = 1;
    *param_1 = *param_1 + 1;
    iVar1 = *param_1;
    if (DAT_006185dc == 0) {
      iVar3 = param_1[1];
      iVar2 = 0;
      if (0 < iVar1) {
        piVar4 = (int *)(iVar3 + 0x38);
        do {
          if (*piVar4 == 1) break;
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 0xf;
        } while (iVar2 < iVar1);
      }
      if (iVar2 != iVar1) goto LAB_00429534;
      DAT_006185dc = 6;
    }
  }
  return 0;
}

