
void __fastcall FUN_00486cc0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_c;
  byte *local_8;
  
  iVar5 = *(int *)(param_1 + 0x1a4);
  iVar6 = *(int *)(param_1 + 0x11c);
  iVar7 = *(int *)(iVar5 + 0x18);
  iVar8 = *(int *)(iVar5 + 0x28);
  iVar9 = *(int *)(param_1 + 0x5c);
  piVar10 = *(int **)(param_1 + 0x74);
  iVar11 = *piVar10;
  iVar12 = piVar10[1];
  iVar13 = piVar10[2];
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      bVar23 = *(char *)(iVar5 + 0x24) == '\0';
      local_8 = *(byte **)((int)param_3 + param_2);
      local_c = (undefined1 *)*param_3;
      psVar19 = *(short **)(iVar5 + 0x20);
      if (bVar23) {
        local_3c = 1;
        local_1c = 3;
      }
      else {
        local_3c = -1;
        local_8 = local_8 + iVar9 * 3 + -3;
        local_1c = -3;
        local_c = local_c + iVar9 + -1;
        psVar19 = psVar19 + (iVar9 + 1) * 3;
      }
      iVar14 = 0;
      *(bool *)(iVar5 + 0x24) = bVar23;
      iVar20 = 0;
      iVar16 = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_28 = 0;
      local_28._0_2_ = 0;
      local_24 = 0;
      local_24._0_2_ = 0;
      local_20 = 0;
      local_20._0_2_ = 0;
      if (iVar9 != 0) {
        psVar18 = psVar19;
        local_44 = iVar9;
        do {
          psVar19 = psVar18 + local_1c;
          bVar2 = *(byte *)(*(int *)(iVar8 + (iVar14 + *psVar19 + 8 >> 4) * 4) + (uint)*local_8 +
                           iVar6);
          bVar3 = *(byte *)(*(int *)(iVar8 + (psVar19[1] + 8 + iVar16 >> 4) * 4) + (uint)local_8[1]
                           + iVar6);
          uVar21 = (uint)(bVar3 >> 2);
          bVar4 = *(byte *)(*(int *)(iVar8 + (iVar20 + 8 + (int)psVar18[local_1c + 2] >> 4) * 4) +
                            (uint)local_8[2] + iVar6);
          uVar15 = (uint)(bVar4 >> 3);
          iVar16 = uVar21 * 0x20 + uVar15;
          iVar14 = *(int *)(iVar7 + (uint)(bVar2 >> 3) * 4);
          if (*(short *)(iVar14 + iVar16 * 2) == 0) {
            FUN_00486200(uVar21,uVar15);
          }
          iVar14 = *(ushort *)(iVar14 + iVar16 * 2) - 1;
          *local_c = (char)iVar14;
          iVar17 = (uint)bVar2 - (uint)*(byte *)(iVar14 + iVar11);
          iVar22 = (uint)bVar3 - (uint)*(byte *)(iVar14 + iVar12);
          iVar1 = (uint)bVar4 - (uint)*(byte *)(iVar14 + iVar13);
          *psVar18 = (short)local_20 + (short)iVar17 * 3;
          local_20 = local_30 + iVar17 * 5;
          iVar14 = iVar17 * 7;
          psVar18[1] = (short)local_24 + (short)iVar22 * 3;
          local_24 = local_34 + iVar22 * 5;
          iVar16 = iVar22 * 7;
          psVar18[2] = (short)local_28 + (short)iVar1 * 3;
          local_28 = local_38 + iVar1 * 5;
          iVar20 = iVar1 * 7;
          local_8 = local_8 + local_1c;
          local_c = local_c + local_3c;
          local_44 = local_44 + -1;
          psVar18 = psVar19;
          local_38 = iVar1;
          local_34 = iVar22;
          local_30 = iVar17;
        } while (local_44 != 0);
      }
      *psVar19 = (short)local_20;
      psVar19[1] = (short)local_24;
      psVar19[2] = (short)local_28;
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

