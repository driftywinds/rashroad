
void __fastcall FUN_004854c0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  
  iVar2 = *(int *)(param_1 + 0x5c);
  piVar3 = *(int **)(*(int *)(param_1 + 0x1a4) + 0x18);
  iVar4 = *piVar3;
  iVar5 = piVar3[1];
  iVar6 = piVar3[2];
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      pbVar7 = *(byte **)((int)param_3 + param_2);
      pcVar8 = (char *)*param_3;
      for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar8 = *(char *)((uint)*pbVar7 + iVar4) + *(char *)((uint)pbVar7[1] + iVar5) +
                  *(char *)((uint)pbVar7[2] + iVar6);
        pbVar7 = pbVar7 + 3;
        pcVar8 = pcVar8 + 1;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

