
int __fastcall FUN_004335e0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xfc) + (param_2 + param_4 * 2) * 4;
  if (*(int *)(iVar4 + 4) == 0) {
    iVar1 = thunk_FUN_00465850(param_4);
    *(int *)(iVar4 + 4) = iVar1;
    if (iVar1 == 0) {
      return DAT_00602300;
    }
  }
  iVar1 = param_3[4] - param_3[2];
  iVar4 = param_3[2] - param_3[4];
  if (-1 < iVar1) {
    iVar4 = iVar1;
  }
  iVar2 = param_3[5] - param_3[3];
  iVar1 = param_3[3] - param_3[5];
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = iVar1;
  if (iVar4 < iVar1) {
    iVar2 = iVar4;
  }
  iVar4 = (iVar1 - iVar2 / 2) + iVar4;
  iVar2 = param_3[6] - *param_3;
  iVar1 = *param_3 - param_3[6];
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar3 = param_3[7] - param_3[1];
  iVar2 = param_3[1] - param_3[7];
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar3 = iVar2;
  if (iVar1 < iVar2) {
    iVar3 = iVar1;
  }
  iVar1 = (iVar2 - iVar3 / 2) + iVar1;
  if (iVar4 < iVar1) {
    iVar4 = iVar1;
  }
  iVar4 = thunk_FUN_004655b0(iVar4);
  if (iVar4 == 0) {
    iVar4 = DAT_00602300;
  }
  return iVar4;
}

