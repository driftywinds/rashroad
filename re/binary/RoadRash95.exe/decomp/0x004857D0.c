
void __fastcall FUN_004857d0(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_2c;
  int local_28;
  int local_20;
  int local_18;
  int local_14;
  int *local_10;
  
  iVar1 = param_1[0x69];
  iVar5 = param_1[0x19];
  iVar4 = param_1[0x15];
  local_10 = (int *)(iVar1 + 0x20);
  iVar8 = 1;
  do {
    iVar9 = iVar8;
    iVar8 = iVar9 + 1;
    iVar7 = iVar8;
    if (1 < iVar5) {
      iVar3 = iVar5 + -1;
      do {
        iVar7 = iVar7 * iVar8;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  } while (iVar7 <= iVar4);
  if (iVar9 < 2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x35;
    *(int *)(*param_1 + 0x18) = iVar7;
    (**(code **)*param_1)();
  }
  iVar8 = 1;
  local_14 = 1;
  if (0 < iVar5) {
    piVar10 = local_10;
    for (iVar7 = iVar5; iVar3 = iVar5, iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = iVar9;
      piVar10 = piVar10 + 1;
    }
    do {
      iVar8 = iVar8 * iVar9;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_14 = iVar8;
  }
  do {
    iVar8 = 0;
    bVar2 = false;
    if (iVar5 < 1) break;
    while( true ) {
      if (param_1[10] == 2) {
        iVar7 = (&DAT_00570e18)[iVar8];
      }
      else {
        iVar7 = iVar8;
      }
      iVar3 = local_10[iVar7];
      iVar9 = iVar3 + 1;
      iVar3 = (local_14 / iVar3) * iVar9;
      if (iVar4 < iVar3) break;
      iVar8 = iVar8 + 1;
      local_10[iVar7] = iVar9;
      bVar2 = true;
      local_14 = iVar3;
      if (iVar5 <= iVar8) {
        iVar8 = 0;
        bVar2 = false;
      }
    }
  } while (bVar2);
  iVar5 = *param_1;
  if (param_1[0x19] == 3) {
    *(int *)(iVar5 + 0x18) = local_14;
    *(int *)(iVar5 + 0x1c) = *local_10;
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(*param_1 + 0x14) = 0x5b;
    (**(code **)(*param_1 + 4))();
  }
  else {
    *(undefined4 *)(iVar5 + 0x14) = 0x5c;
    *(int *)(*param_1 + 0x18) = local_14;
    (**(code **)(*param_1 + 4))();
  }
  iVar4 = (**(code **)(param_1[1] + 8))(local_14,param_1[0x19]);
  local_20 = 0;
  iVar5 = local_14;
  if (param_1[0x19] < 1) {
    *(int *)(iVar1 + 0x14) = local_14;
    *(int *)(iVar1 + 0x10) = iVar4;
    return;
  }
  do {
    local_18 = *local_10;
    iVar8 = iVar5 / local_18;
    if (0 < local_18) {
      iVar7 = local_18 + -1;
      local_28 = 0;
      local_2c = iVar7 / 2;
      do {
        for (iVar9 = local_28; iVar9 < local_14; iVar9 = iVar9 + iVar5) {
          iVar3 = 0;
          if (0 < iVar8) {
            do {
              iVar6 = *(int *)(iVar4 + local_20 * 4) + iVar3;
              iVar3 = iVar3 + 1;
              *(char *)(iVar6 + iVar9) = (char)(local_2c / iVar7);
            } while (iVar3 < iVar8);
          }
        }
        local_28 = local_28 + iVar8;
        local_18 = local_18 + -1;
        local_2c = local_2c + 0xff;
      } while (local_18 != 0);
    }
    local_20 = local_20 + 1;
    local_10 = local_10 + 1;
    iVar5 = iVar8;
  } while (local_20 < param_1[0x19]);
  *(int *)(iVar1 + 0x14) = local_14;
  *(int *)(iVar1 + 0x10) = iVar4;
  return;
}

