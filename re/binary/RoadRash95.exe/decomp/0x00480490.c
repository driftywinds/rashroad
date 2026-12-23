
void __fastcall FUN_00480490(int param_1,int *param_2,undefined1 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  uint local_18;
  byte *local_c;
  byte *local_8;
  
  iVar3 = *(int *)(param_1 + 0x19c);
  iVar4 = *(int *)(param_1 + 0x11c);
  iVar5 = *(int *)(iVar3 + 0x10);
  iVar6 = *(int *)(iVar3 + 0x14);
  iVar13 = *(int *)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 0x1c);
  local_8 = *(byte **)(*param_2 + (int)param_3 * 8);
  local_c = *(byte **)(*param_2 + 4 + (int)param_3 * 8);
  pbVar11 = *(byte **)(param_2[1] + (int)param_3 * 4);
  pbVar12 = *(byte **)(param_2[2] + (int)param_3 * 4);
  param_3 = (undefined1 *)*param_4;
  param_4 = (undefined4 *)param_4[1];
  local_18 = *(uint *)(param_1 + 0x5c) >> 1;
  if (local_18 != 0) {
    do {
      bVar1 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      iVar7 = *(int *)(iVar5 + (uint)bVar1 * 4);
      iVar10 = *(int *)(iVar3 + (uint)bVar2 * 4) + *(int *)(iVar13 + (uint)bVar1 * 4) >> 0x10;
      iVar8 = *(int *)(iVar6 + (uint)bVar2 * 4);
      uVar9 = (uint)*local_8;
      *param_3 = *(undefined1 *)(uVar9 + iVar7 + iVar4);
      param_3[1] = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      param_3[2] = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      uVar9 = (uint)local_8[1];
      local_8 = local_8 + 2;
      param_3[3] = *(undefined1 *)(uVar9 + iVar7 + iVar4);
      param_3[4] = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      param_3[5] = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      param_3 = param_3 + 6;
      uVar9 = (uint)*local_c;
      *(undefined1 *)param_4 = *(undefined1 *)(iVar7 + uVar9 + iVar4);
      *(undefined1 *)((int)param_4 + 1) = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      *(undefined1 *)((int)param_4 + 2) = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      uVar9 = (uint)local_c[1];
      local_c = local_c + 2;
      *(undefined1 *)((int)param_4 + 3) = *(undefined1 *)(iVar7 + uVar9 + iVar4);
      *(undefined1 *)((int)param_4 + 4) = *(undefined1 *)(uVar9 + iVar10 + iVar4);
      *(undefined1 *)((int)param_4 + 5) = *(undefined1 *)(uVar9 + iVar8 + iVar4);
      param_4 = (undefined4 *)((int)param_4 + 6);
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    iVar5 = *(int *)(iVar5 + (uint)*pbVar12 * 4);
    iVar13 = *(int *)(iVar3 + (uint)*pbVar11 * 4) + *(int *)(iVar13 + (uint)*pbVar12 * 4) >> 0x10;
    iVar3 = *(int *)(iVar6 + (uint)*pbVar11 * 4);
    uVar9 = (uint)*local_8;
    *param_3 = *(undefined1 *)(uVar9 + iVar5 + iVar4);
    param_3[1] = *(undefined1 *)(uVar9 + iVar13 + iVar4);
    param_3[2] = *(undefined1 *)(uVar9 + iVar3 + iVar4);
    uVar9 = (uint)*local_c;
    *(undefined1 *)param_4 = *(undefined1 *)(iVar5 + uVar9 + iVar4);
    *(undefined1 *)((int)param_4 + 1) = *(undefined1 *)(uVar9 + iVar13 + iVar4);
    *(undefined1 *)((int)param_4 + 2) = *(undefined1 *)(uVar9 + iVar3 + iVar4);
  }
  return;
}

