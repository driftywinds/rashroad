
void __fastcall FUN_0041c5f0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *param_3 = iVar1 + 0xc;
  iVar5 = *(int *)(param_1 + 0x14) + 0xc;
  param_3[1] = iVar5;
  piVar2 = *(int **)(param_2 * 4 + *(int *)(param_1 + 4));
  if (*piVar2 != 0x52504454) {
    *param_3 = 0;
    return;
  }
  param_3[2] = (int)(piVar2 + 4);
  if (*(int *)(param_1 + 8) == 0) {
    param_3[3] = 0;
    param_3[4] = 0;
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 8) + param_2 * 4);
    iVar4 = piVar3[1];
    param_3[3] = *piVar3;
    param_3[4] = iVar4;
  }
  param_3[5] = 0;
  param_3[0xe] = 0;
  *(int *)(iVar1 + 0x18) = iVar5;
  *(int *)(*param_3 + 8) = param_3[2];
  *(undefined4 *)(*param_3 + 0x3c) = *(undefined4 *)(&DAT_00602660 + piVar2[2] * 4);
  *(undefined4 *)(*param_3 + 0x40) = *(undefined4 *)(&DAT_00602660 + piVar2[3] * 4);
  return;
}

