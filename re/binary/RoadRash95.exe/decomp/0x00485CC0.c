
void __fastcall FUN_00485cc0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  short *local_8;
  
  iVar4 = *(int *)(param_1 + 0x11c);
  iVar5 = *(int *)(param_1 + 0x1a4);
  iVar6 = *(int *)(param_1 + 100);
  iVar7 = *(int *)(param_1 + 0x5c);
  if (0 < param_4) {
    param_2 = param_2 - (int)param_3;
    do {
      thunk_FUN_00487ed0();
      local_28 = 0;
      if (0 < iVar6) {
        do {
          pcVar11 = (char *)*param_3;
          iVar2 = local_28 * 4;
          pbVar9 = (byte *)(*(int *)(param_2 + (int)param_3) + local_28);
          if (*(char *)(iVar5 + 0x54) == '\0') {
            local_8 = *(short **)(iVar5 + 0x44 + iVar2);
            local_10 = 1;
            local_20 = iVar6;
          }
          else {
            local_10 = -1;
            pcVar11 = pcVar11 + iVar7 + -1;
            pbVar9 = pbVar9 + (iVar7 + -1) * iVar6;
            local_8 = (short *)(*(int *)(iVar5 + 0x44 + iVar2) + 2 + iVar7 * 2);
            local_20 = -iVar6;
          }
          iVar8 = *(int *)(iVar2 + *(int *)(iVar5 + 0x18));
          iVar2 = *(int *)(iVar2 + *(int *)(iVar5 + 0x10));
          iVar10 = 0;
          local_14 = 0;
          local_14._0_2_ = 0;
          local_18 = 0;
          if (iVar7 != 0) {
            local_24 = iVar7;
            do {
              psVar1 = local_8 + local_10;
              bVar3 = *pbVar9;
              pbVar9 = pbVar9 + local_20;
              uVar12 = (uint)*(byte *)((uint)bVar3 + (iVar10 + *psVar1 + 8 >> 4) + iVar4);
              bVar3 = *(byte *)(uVar12 + iVar8);
              *pcVar11 = *pcVar11 + bVar3;
              pcVar11 = pcVar11 + local_10;
              iVar13 = uVar12 - *(byte *)((uint)bVar3 + iVar2);
              *local_8 = (short)iVar13 * 3 + (short)local_14;
              iVar10 = iVar13 * 7;
              local_14 = local_18 + iVar13 * 5;
              local_24 = local_24 + -1;
              local_18 = iVar13;
              local_8 = psVar1;
            } while (local_24 != 0);
          }
          *local_8 = (short)local_14;
          local_28 = local_28 + 1;
        } while (local_28 < iVar6);
      }
      *(bool *)(iVar5 + 0x54) = *(char *)(iVar5 + 0x54) == '\0';
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

