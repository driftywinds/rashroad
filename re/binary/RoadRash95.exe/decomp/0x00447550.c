
int __fastcall FUN_00447550(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    return 0x7fffffff;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
  iVar2 = ((int *)(&DAT_005f3a80)[(int)DAT_00603714 >> 8 & 0x7f])[9];
  iVar3 = piVar1[9];
  iVar4 = (*(int *)(*piVar1 + 0x24) - iVar3) * (uint)*(byte *)(param_1 + 0x1c);
  iVar5 = (*(int *)(*(int *)(&DAT_005f3a80)[(int)DAT_00603714 >> 8 & 0x7f] + 0x24) - iVar2) *
          (DAT_00603714 & 0xff);
  return (((int)(iVar5 + (iVar5 >> 0x1f & 0xffU)) >> 8) +
          ((int)((iVar4 >> 0x1f & 0xffU) + iVar4) >> 8) + iVar2 + iVar3) / 2;
}

