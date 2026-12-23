
void __fastcall FUN_00487570(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int local_2c;
  ushort *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_2 << 5);
  local_8 = puVar2 + 2;
  *local_8 = 0;
  *puVar2 = 0;
  puVar2[1] = 0x1f;
  puVar2[3] = 0x3f;
  puVar2[4] = 0;
  puVar2[5] = 0x1f;
  FUN_00487960();
  iVar3 = FUN_00486ae0(1,param_2);
  local_c = 0;
  if (0 < iVar3) {
    do {
      iVar8 = *local_8;
      iVar1 = local_8[2];
      local_10 = local_8[-2];
      local_18 = 0;
      local_1c = 0;
      local_20 = 0;
      local_24 = 0;
      iVar6 = 0;
      iVar5 = 0;
      iVar7 = 0;
      if (local_10 <= local_8[-1]) {
        local_14 = local_10 * 8 + 4;
        do {
          if (iVar8 <= local_8[1]) {
            iVar6 = iVar8 * 4 + 2;
            local_28 = (ushort *)
                       (*(int *)(*(int *)(param_1[0x69] + 0x18) + local_10 * 4) +
                       (iVar8 * 0x20 + iVar1) * 2);
            local_2c = (local_8[1] - iVar8) + 1;
            do {
              if (iVar1 <= local_8[3]) {
                iVar5 = iVar1 * 8 + 4;
                iVar7 = (local_8[3] - local_8[2]) + 1;
                puVar9 = local_28;
                do {
                  uVar4 = (uint)*puVar9;
                  puVar9 = puVar9 + 1;
                  if (uVar4 != 0) {
                    local_18 = local_18 + uVar4;
                    local_1c = local_1c + local_14 * uVar4;
                    local_20 = local_20 + iVar6 * uVar4;
                    local_24 = local_24 + iVar5 * uVar4;
                  }
                  iVar5 = iVar5 + 8;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              local_28 = local_28 + 0x20;
              iVar6 = iVar6 + 4;
              local_2c = local_2c + -1;
            } while (local_2c != 0);
          }
          local_10 = local_10 + 1;
          local_14 = local_14 + 8;
        } while (local_10 <= local_8[-1]);
        iVar6 = local_1c;
        iVar5 = local_20;
        iVar7 = local_18;
      }
      iVar8 = iVar7 >> 1;
      *(char *)(local_c + *(int *)param_1[0x1d]) = (char)((iVar6 + iVar8) / iVar7);
      *(char *)(local_c + *(int *)(param_1[0x1d] + 4)) = (char)((iVar8 + iVar5) / iVar7);
      local_8 = local_8 + 8;
      *(char *)(local_c + *(int *)(param_1[0x1d] + 8)) = (char)((local_24 + iVar8) / iVar7);
      local_c = local_c + 1;
    } while (local_c < iVar3);
  }
  param_1[0x1c] = iVar3;
  *(undefined4 *)(*param_1 + 0x14) = 0x5d;
  *(int *)(*param_1 + 0x18) = iVar3;
  (**(code **)(*param_1 + 4))();
  return;
}

