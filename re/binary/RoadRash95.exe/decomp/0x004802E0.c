
void __fastcall FUN_004802e0(int param_1,int *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  
  iVar3 = *(int *)(param_1 + 0x19c);
  iVar4 = *(int *)(param_1 + 0x11c);
  iVar5 = *(int *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x14);
  iVar7 = *(int *)(iVar3 + 0x18);
  iVar8 = *(int *)(iVar3 + 0x1c);
  uVar11 = *(uint *)(param_1 + 0x5c) >> 1;
  iVar3 = (int)param_3 * 4;
  param_3 = *(byte **)(iVar3 + *param_2);
  pbVar14 = *(byte **)(iVar3 + param_2[1]);
  pbVar13 = *(byte **)(iVar3 + param_2[2]);
  puVar10 = (undefined1 *)*param_4;
  param_4 = (undefined4 *)uVar11;
  if (uVar11 != 0) {
    do {
      bVar1 = *pbVar13;
      pbVar13 = pbVar13 + 1;
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      iVar3 = *(int *)(iVar5 + (uint)bVar1 * 4);
      iVar12 = *(int *)(iVar8 + (uint)bVar2 * 4) + *(int *)(iVar7 + (uint)bVar1 * 4) >> 0x10;
      iVar9 = *(int *)(iVar6 + (uint)bVar2 * 4);
      uVar11 = (uint)*param_3;
      *puVar10 = *(undefined1 *)(uVar11 + iVar3 + iVar4);
      puVar10[1] = *(undefined1 *)(uVar11 + iVar12 + iVar4);
      puVar10[2] = *(undefined1 *)(uVar11 + iVar9 + iVar4);
      uVar11 = (uint)param_3[1];
      param_3 = param_3 + 2;
      puVar10[3] = *(undefined1 *)(iVar3 + uVar11 + iVar4);
      puVar10[4] = *(undefined1 *)(uVar11 + iVar12 + iVar4);
      puVar10[5] = *(undefined1 *)(uVar11 + iVar9 + iVar4);
      puVar10 = puVar10 + 6;
      param_4 = (undefined4 *)((int)param_4 - 1);
    } while (param_4 != (undefined4 *)0x0);
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar3 = *(int *)(iVar7 + (uint)*pbVar13 * 4);
    iVar6 = *(int *)(iVar6 + (uint)*pbVar14 * 4);
    iVar7 = *(int *)(iVar8 + (uint)*pbVar14 * 4);
    uVar11 = (uint)*param_3;
    *puVar10 = *(undefined1 *)(*(int *)(iVar5 + (uint)*pbVar13 * 4) + uVar11 + iVar4);
    puVar10[1] = *(undefined1 *)(uVar11 + (iVar3 + iVar7 >> 0x10) + iVar4);
    puVar10[2] = *(undefined1 *)(uVar11 + iVar6 + iVar4);
  }
  return;
}

