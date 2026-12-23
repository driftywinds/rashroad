
void __fastcall FUN_00485b90(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  
  iVar5 = *(int *)(param_1 + 0x1a4);
  piVar6 = *(int **)(iVar5 + 0x18);
  iVar7 = *piVar6;
  iVar8 = piVar6[1];
  iVar9 = piVar6[2];
  iVar10 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      pcVar18 = (char *)*param_3;
      iVar11 = *(int *)(iVar5 + 0x30);
      iVar12 = *(int *)(iVar5 + 0x38);
      iVar16 = iVar11 * 0x40;
      iVar13 = *(int *)(iVar5 + 0x34);
      iVar14 = *(int *)(iVar5 + 0x3c);
      uVar17 = 0;
      pbVar15 = *(byte **)((int)param_3 + param_2);
      for (iVar4 = iVar10; iVar4 != 0; iVar4 = iVar4 + -1) {
        iVar1 = uVar17 * 4;
        iVar2 = uVar17 * 4;
        iVar3 = uVar17 * 4;
        uVar17 = uVar17 + 1 & 0xf;
        *pcVar18 = *(char *)((uint)*pbVar15 + *(int *)(iVar13 + iVar16 + iVar1) + iVar7) +
                   *(char *)((uint)pbVar15[1] + *(int *)(iVar12 + iVar16 + iVar2) + iVar8) +
                   *(char *)((uint)pbVar15[2] + *(int *)(iVar14 + iVar16 + iVar3) + iVar9);
        pcVar18 = pcVar18 + 1;
        pbVar15 = pbVar15 + 3;
      }
      param_3 = param_3 + 1;
      *(uint *)(iVar5 + 0x30) = iVar11 + 1U & 0xf;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

