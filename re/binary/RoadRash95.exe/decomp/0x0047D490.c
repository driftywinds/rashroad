
void __fastcall FUN_0047d490(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *local_10;
  int local_c;
  
  iVar1 = param_1[0x60];
  if (param_2 == 0) {
    if (*(char *)(param_1[0x67] + 8) == '\0') {
      *(code **)(iVar1 + 4) = FUN_0047d400;
      *(undefined1 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_0047d050;
    iVar2 = param_1[0x60];
    iVar3 = param_1[0x45];
    local_c = 0;
    if (0 < param_1[8]) {
      local_10 = (int *)(param_1[0x31] + 0xc);
      do {
        iVar7 = (local_10[6] * *local_10) / param_1[0x45];
        puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x38) + local_c * 4);
        puVar8 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_c * 4);
        iVar5 = *(int *)(iVar2 + 8 + local_c * 4);
        iVar10 = (iVar3 + 2) * iVar7;
        if (0 < iVar10) {
          puVar9 = puVar8;
          do {
            uVar6 = *(undefined4 *)((iVar5 - (int)puVar8) + (int)puVar9);
            *puVar9 = uVar6;
            *(undefined4 *)((int)puVar4 + (-4 - (int)puVar8) + (int)(puVar9 + 1)) = uVar6;
            iVar10 = iVar10 + -1;
            puVar9 = puVar9 + 1;
          } while (iVar10 != 0);
        }
        iVar10 = iVar7 * 2;
        if (0 < iVar10) {
          puVar9 = puVar8 + iVar7 * iVar3;
          puVar11 = (undefined4 *)(iVar5 + (iVar3 + -2) * iVar7 * 4);
          do {
            *(undefined4 *)((int)puVar8 + (-4 - iVar5) + (int)(puVar11 + 1)) =
                 *(undefined4 *)((iVar5 - (int)puVar8) + (int)puVar9);
            *puVar9 = *puVar11;
            iVar10 = iVar10 + -1;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          } while (iVar10 != 0);
        }
        if (0 < iVar7) {
          puVar8 = puVar4 + -iVar7;
          do {
            *puVar8 = *puVar4;
            iVar7 = iVar7 + -1;
            puVar8 = puVar8 + 1;
          } while (iVar7 != 0);
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x15;
      } while (local_c < param_1[8]);
    }
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return;
  }
  if (param_2 == 2) {
    *(code **)(iVar1 + 4) = FUN_0047d3d0;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 4;
  (**(code **)*param_1)();
  return;
}

