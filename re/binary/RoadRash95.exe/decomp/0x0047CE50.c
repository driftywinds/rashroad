
void __fastcall FUN_0047ce50(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (undefined4 *)(**(code **)param_1[1])(0x50);
  param_1[0x60] = (int)local_10;
  *local_10 = FUN_0047d490;
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  local_c = (int *)param_1[0x45];
  if (*(char *)(param_1[0x67] + 8) != '\0') {
    if ((int)local_c < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)();
    }
    iVar1 = param_1[0x45];
    iVar2 = param_1[0x60];
    iVar3 = (**(code **)param_1[1])(param_1[8] << 3);
    *(int *)(iVar2 + 0x38) = iVar3;
    local_8 = 0;
    *(int *)(iVar2 + 0x3c) = iVar3 + param_1[8] * 4;
    if (0 < param_1[8]) {
      local_c = (int *)(param_1[0x31] + 0xc);
      do {
        iVar4 = (local_c[6] * *local_c) / param_1[0x45];
        iVar5 = (iVar1 + 4) * iVar4;
        iVar3 = (**(code **)param_1[1])(iVar5 * 8);
        iVar3 = iVar3 + iVar4 * 4;
        *(int *)(*(int *)(iVar2 + 0x38) + local_8 * 4) = iVar3;
        *(int *)(*(int *)(iVar2 + 0x3c) + local_8 * 4) = iVar3 + iVar5 * 4;
        local_8 = local_8 + 1;
        local_c = local_c + 0x15;
      } while (local_8 < param_1[8]);
    }
    local_c = (int *)(param_1[0x45] + 2);
  }
  local_8 = 0;
  if (0 < param_1[8]) {
    local_10 = local_10 + 2;
    piVar7 = (int *)(param_1[0x31] + 0xc);
    do {
      uVar6 = (**(code **)(param_1[1] + 8))
                        (piVar7[4] * piVar7[6],
                         ((*piVar7 * piVar7[6]) / param_1[0x45]) * (int)local_c);
      piVar7 = piVar7 + 0x15;
      *local_10 = uVar6;
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < param_1[8]);
  }
  return;
}

