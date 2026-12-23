
undefined4 __fastcall FUN_0047a7f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *local_38;
  int local_34;
  int local_2c;
  int local_24;
  int local_20;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x184);
  iVar2 = *(int *)(param_1 + 0x118);
  uVar8 = *(int *)(param_1 + 0x134) - 1;
  local_10 = *(int *)(iVar1 + 0x18);
  if (local_10 < *(int *)(iVar1 + 0x1c)) {
    do {
      local_c = *(uint *)(iVar1 + 0x14);
      if (local_c <= uVar8) {
        do {
          thunk_FUN_00487ed0();
          cVar6 = (**(code **)(*(int *)(param_1 + 0x194) + 4))();
          if (cVar6 == '\0') {
            *(int *)(iVar1 + 0x18) = local_10;
            *(uint *)(iVar1 + 0x14) = local_c;
            return 0;
          }
          local_8 = 0;
          local_24 = 0;
          if (0 < *(int *)(param_1 + 0x120)) {
            local_38 = (int *)(param_1 + 0x124);
            do {
              iVar3 = *local_38;
              if (*(char *)(iVar3 + 0x30) == '\0') {
                local_8 = local_8 + *(int *)(iVar3 + 0x3c);
              }
              else {
                pcVar4 = *(code **)(*(int *)(param_1 + 0x198) + 4 + *(int *)(iVar3 + 4) * 4);
                if (local_c < uVar8) {
                  iVar7 = *(int *)(iVar3 + 0x34);
                }
                else {
                  iVar7 = *(int *)(iVar3 + 0x44);
                }
                iVar9 = *(int *)(iVar3 + 0x24);
                local_20 = 0;
                local_14 = *(int *)(param_2 + local_24 * 4) + iVar9 * local_10 * 4;
                iVar5 = *(int *)(iVar3 + 0x40);
                if (0 < *(int *)(iVar3 + 0x38)) {
                  local_34 = local_8 + 8;
                  do {
                    if (((*(uint *)(param_1 + 0x80) < iVar2 - 1U) ||
                        (local_10 + local_20 < *(int *)(iVar3 + 0x48))) && (0 < iVar7)) {
                      puVar10 = (undefined4 *)(iVar1 + local_34 * 4);
                      iVar11 = iVar5 * local_c;
                      local_2c = iVar7;
                      do {
                        (*pcVar4)(*puVar10,local_14,iVar11);
                        iVar9 = *(int *)(iVar3 + 0x24);
                        puVar10 = puVar10 + 1;
                        iVar11 = iVar11 + iVar9;
                        local_2c = local_2c + -1;
                      } while (local_2c != 0);
                    }
                    local_14 = local_14 + iVar9 * 4;
                    local_20 = local_20 + 1;
                    iVar11 = *(int *)(iVar3 + 0x34);
                    local_34 = local_34 + iVar11;
                    local_8 = local_8 + iVar11;
                  } while (local_20 < *(int *)(iVar3 + 0x38));
                }
              }
              local_24 = local_24 + 1;
              local_38 = local_38 + 1;
            } while (local_24 < *(int *)(param_1 + 0x120));
          }
          local_c = local_c + 1;
        } while (local_c <= uVar8);
      }
      local_10 = local_10 + 1;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    } while (local_10 < *(int *)(iVar1 + 0x1c));
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  if (*(uint *)(param_1 + 0x80) < *(uint *)(param_1 + 0x118)) {
    FUN_0047abd0();
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x18c) + 0xc))();
  return 4;
}

