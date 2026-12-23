
void __fastcall FUN_00487960(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *local_28;
  int local_24;
  int local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1a4) + 0x18);
  local_10 = *param_2;
  local_14 = param_2[1];
  local_c = param_2[2];
  local_20 = param_2[3];
  local_8 = param_2[4];
  iVar7 = param_2[5];
  if (local_10 < local_14) {
    local_24 = local_10;
    do {
      if (local_c <= local_20) {
        psVar3 = (short *)(*(int *)(iVar2 + local_24 * 4) + (local_c * 0x20 + local_8) * 2);
        iVar5 = local_8;
        local_28 = psVar3;
        iVar8 = local_c;
        do {
          for (; iVar5 <= iVar7; iVar5 = iVar5 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              local_10 = local_24;
              *param_2 = local_24;
              if (local_24 < local_14) goto LAB_00487a18;
              goto LAB_00487a8e;
            }
          }
          iVar8 = iVar8 + 1;
          psVar3 = local_28 + 0x20;
          iVar5 = local_8;
          local_28 = psVar3;
        } while (iVar8 <= local_20);
      }
      local_24 = local_24 + 1;
    } while (local_24 <= local_14);
LAB_00487a18:
    local_24 = local_14;
    do {
      if (local_c <= local_20) {
        psVar3 = (short *)(*(int *)(iVar2 + local_24 * 4) + (local_c * 0x20 + local_8) * 2);
        iVar5 = local_8;
        local_28 = psVar3;
        iVar8 = local_c;
        do {
          for (; iVar5 <= iVar7; iVar5 = iVar5 + 1) {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            if (sVar1 != 0) {
              local_14 = local_24;
              param_2[1] = local_24;
              goto LAB_00487a8e;
            }
          }
          iVar8 = iVar8 + 1;
          psVar3 = local_28 + 0x20;
          iVar5 = local_8;
          local_28 = psVar3;
        } while (iVar8 <= local_20);
      }
      local_24 = local_24 + -1;
    } while (local_10 <= local_24);
  }
LAB_00487a8e:
  if (local_c < local_20) {
    local_28 = (short *)((local_c * 0x20 + local_8) * 2);
    iVar5 = local_10;
    local_24 = local_c;
    do {
      for (; iVar5 <= local_14; iVar5 = iVar5 + 1) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (int)local_28);
        for (iVar8 = local_8; iVar8 <= iVar7; iVar8 = iVar8 + 1) {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
          if (sVar1 != 0) {
            local_c = local_24;
            param_2[2] = local_24;
            if (local_24 < local_20) goto LAB_00487b04;
            goto LAB_00487b73;
          }
        }
      }
      local_24 = local_24 + 1;
      local_28 = (short *)((int)local_28 + 0x40);
      iVar5 = local_10;
    } while (local_24 <= local_20);
LAB_00487b04:
    local_28 = (short *)((local_20 * 0x20 + local_8) * 2);
    iVar5 = local_10;
    local_24 = local_20;
    do {
      for (; iVar5 <= local_14; iVar5 = iVar5 + 1) {
        psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (int)local_28);
        for (iVar8 = local_8; iVar8 <= iVar7; iVar8 = iVar8 + 1) {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
          if (sVar1 != 0) {
            local_20 = local_24;
            param_2[3] = local_24;
            goto LAB_00487b73;
          }
        }
      }
      local_24 = local_24 + -1;
      local_28 = (short *)((int)local_28 + -0x40);
      iVar5 = local_10;
    } while (local_c <= local_24);
  }
LAB_00487b73:
  if (local_8 < iVar7) {
    local_24 = local_8;
    do {
      if (local_10 <= local_14) {
        iVar5 = local_10;
        do {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_c * 0x20 + local_24) * 2);
          for (iVar8 = local_c; iVar8 <= local_20; iVar8 = iVar8 + 1) {
            if (*psVar3 != 0) {
              local_8 = local_24;
              param_2[4] = local_24;
              if (local_24 < iVar7) goto LAB_00487bee;
              goto LAB_00487c55;
            }
            psVar3 = psVar3 + 0x20;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= local_14);
      }
      local_24 = local_24 + 1;
    } while (local_24 <= iVar7);
LAB_00487bee:
    local_24 = iVar7;
    do {
      if (local_10 <= local_14) {
        iVar5 = local_10;
        do {
          psVar3 = (short *)(*(int *)(iVar2 + iVar5 * 4) + (local_c * 0x20 + local_24) * 2);
          for (iVar8 = local_c; iVar8 <= local_20; iVar8 = iVar8 + 1) {
            if (*psVar3 != 0) {
              param_2[5] = local_24;
              iVar7 = local_24;
              goto LAB_00487c55;
            }
            psVar3 = psVar3 + 0x20;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= local_14);
      }
      local_24 = local_24 + -1;
    } while (local_8 <= local_24);
  }
LAB_00487c55:
  iVar6 = (local_14 - local_10) * 0x10;
  iVar4 = (local_20 - local_c) * 0xc;
  iVar8 = (iVar7 - local_8) * 8;
  iVar5 = 0;
  param_2[6] = iVar8 * iVar8 + iVar4 * iVar4 + iVar6 * iVar6;
  if (local_14 < local_10) {
    param_2[7] = 0;
    return;
  }
  do {
    if (local_c <= local_20) {
      local_24 = (local_20 - local_c) + 1;
      local_28 = (short *)(*(int *)(iVar2 + local_10 * 4) + (local_c * 0x20 + local_8) * 2);
      do {
        if (local_8 <= iVar7) {
          iVar8 = (iVar7 - local_8) + 1;
          psVar3 = local_28;
          iVar4 = iVar5;
          do {
            sVar1 = *psVar3;
            psVar3 = psVar3 + 1;
            iVar5 = iVar4 + 1;
            if (sVar1 == 0) {
              iVar5 = iVar4;
            }
            iVar8 = iVar8 + -1;
            iVar4 = iVar5;
          } while (iVar8 != 0);
        }
        local_28 = local_28 + 0x20;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    local_10 = local_10 + 1;
  } while (local_10 <= local_14);
  param_2[7] = iVar5;
  return;
}

