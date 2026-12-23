
void __fastcall FUN_0047d050(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 0x180);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x184) + 0xc))();
    if (iVar2 == 0) {
      return;
    }
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
    *(undefined1 *)(iVar1 + 0x30) = 1;
  }
  iVar2 = *(int *)(iVar1 + 0x44);
  if (iVar2 != 0) {
    if (iVar2 == 1) goto LAB_0047d1df;
    if (iVar2 != 2) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x188) + 4))
              ((uint *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x48),param_2,param_3,param_4);
    if (*(uint *)(iVar1 + 0x34) < *(uint *)(iVar1 + 0x48)) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
    if (param_4 <= *param_3) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(int *)(iVar1 + 0x48) = *(int *)(param_1 + 0x114) + -1;
  if (*(int *)(iVar1 + 0x4c) == *(int *)(param_1 + 0x118)) {
    iVar2 = *(int *)(param_1 + 0x180);
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      piVar9 = (int *)(*(int *)(param_1 + 0xc4) + 0xc);
      do {
        uVar5 = piVar9[6] * *piVar9;
        iVar3 = (int)uVar5 / *(int *)(param_1 + 0x114);
        uVar4 = (uint)piVar9[8] % uVar5;
        if ((uint)piVar9[8] % uVar5 == 0) {
          uVar4 = uVar5;
        }
        if (local_10 == 0) {
          *(int *)(iVar2 + 0x48) = (int)(uVar4 - 1) / iVar3 + 1;
        }
        iVar3 = iVar3 * 2;
        if (0 < iVar3) {
          puVar7 = (undefined4 *)
                   (*(int *)(*(int *)(iVar2 + 0x38 + *(int *)(iVar2 + 0x40) * 4) + local_10 * 4) +
                   uVar4 * 4);
          puVar6 = puVar7;
          do {
            *puVar6 = puVar7[-1];
            iVar3 = iVar3 + -1;
            puVar6 = puVar6 + 1;
          } while (iVar3 != 0);
        }
        local_10 = local_10 + 1;
        piVar9 = piVar9 + 0x15;
      } while (local_10 < *(int *)(param_1 + 0x20));
    }
  }
  *(undefined4 *)(iVar1 + 0x44) = 1;
LAB_0047d1df:
  local_8 = (int *)(param_1 + 0x180);
  (**(code **)(*(int *)(param_1 + 0x188) + 4))
            ((uint *)(iVar1 + 0x34),*(undefined4 *)(iVar1 + 0x48),param_2,param_3,param_4);
  if (*(uint *)(iVar1 + 0x48) <= *(uint *)(iVar1 + 0x34)) {
    if (*(int *)(iVar1 + 0x4c) == 1) {
      local_10 = 0;
      iVar2 = *local_8;
      iVar3 = *(int *)(param_1 + 0x114);
      if (0 < *(int *)(param_1 + 0x20)) {
        local_c = (int *)(*(int *)(param_1 + 0xc4) + 0xc);
        param_4 = iVar3;
        do {
          local_14 = (local_c[6] * *local_c) / (int)param_4;
          puVar7 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_10 * 4);
          if (0 < local_14) {
            iVar8 = *(int *)(*(int *)(iVar2 + 0x38) + local_10 * 4) - (int)puVar7;
            puVar6 = puVar7 + (iVar3 + 1) * local_14;
            puVar10 = puVar7 + -local_14;
            puVar11 = puVar7 + (iVar3 + 2) * local_14;
            do {
              local_14 = local_14 + -1;
              *(undefined4 *)((int)puVar10 + iVar8) = *(undefined4 *)((int)puVar6 + iVar8);
              *puVar10 = *puVar6;
              *(undefined4 *)((int)puVar11 + iVar8) = *(undefined4 *)((int)puVar7 + iVar8);
              *puVar11 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar6 = puVar6 + 1;
              puVar10 = puVar10 + 1;
              puVar11 = puVar11 + 1;
            } while (local_14 != 0);
            param_4 = *(int *)(param_1 + 0x114);
          }
          local_10 = local_10 + 1;
          local_c = local_c + 0x15;
        } while (local_10 < *(int *)(param_1 + 0x20));
      }
    }
    *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) ^ 1;
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(int *)(iVar1 + 0x34) = *(int *)(param_1 + 0x114) + 1;
    iVar2 = *(int *)(param_1 + 0x114);
    *(undefined4 *)(iVar1 + 0x44) = 2;
    *(int *)(iVar1 + 0x48) = iVar2 + 2;
  }
  return;
}

