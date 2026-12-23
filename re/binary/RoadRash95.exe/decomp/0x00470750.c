
void __fastcall FUN_00470750(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_8;
  
  local_24 = 0;
  local_2c = (int *)(param_1 + 0x44);
  local_28 = (int *)(param_1 + 0xc4);
  do {
    local_1c = 0;
    local_20 = local_2c;
    local_8 = local_28;
    do {
      if ((local_20[8] <= param_2) || (param_2 <= *local_20)) {
        pbVar4 = (byte *)((int)local_8 + (-0xb8 - param_1) + *(int *)(param_1 + 0x40));
        bVar1 = pbVar4[6];
        bVar2 = pbVar4[7];
        uVar5 = thunk_FUN_00456330();
        piVar3 = *(int **)(param_1 + 0x40);
        iVar9 = (uint)bVar1 + uVar5 % (((uint)bVar2 - (uint)bVar1) + 1);
        if (param_3 < 1) {
          iVar8 = *piVar3;
          iVar7 = *piVar3;
          local_20[8] = param_2;
          iVar8 = iVar8 - param_2;
          if (iVar7 <= -iVar9 + param_2) {
            iVar8 = -iVar9;
          }
          *local_20 = iVar8 + param_2;
        }
        else {
          iVar8 = piVar3[1];
          iVar7 = piVar3[1];
          *local_20 = param_2;
          iVar8 = iVar8 - param_2;
          if (iVar9 + param_2 <= iVar7) {
            iVar8 = iVar9;
          }
          local_20[8] = iVar8 + param_2;
        }
        if (iVar8 == 0) {
          return;
        }
        bVar1 = pbVar4[2];
        uVar5 = thunk_FUN_00456330();
        iVar7 = uVar5 % ((uint)bVar1 * 0x10 + 1) + (uint)bVar1 * -8;
        iVar9 = local_8[-0x10];
        iVar6 = iVar7 * iVar8 + iVar9;
        if (iVar6 < (int)((uint)*pbVar4 * 0x20)) {
          iVar9 = (uint)*pbVar4 * 0x20 - iVar9;
LAB_0047085e:
          iVar7 = iVar9 / iVar8;
        }
        else if ((int)((uint)pbVar4[1] * 0x20) < iVar6) {
          iVar9 = (uint)pbVar4[1] * 0x20 - iVar9;
          goto LAB_0047085e;
        }
        *local_8 = iVar7;
        bVar1 = pbVar4[5];
        uVar5 = thunk_FUN_00456330();
        iVar7 = uVar5 % ((uint)bVar1 * 0x10 + 1) + (uint)bVar1 * -8;
        iVar9 = local_8[-0xf];
        iVar6 = iVar7 * iVar8 + iVar9;
        if (iVar6 < (char)pbVar4[3] * 0x10) {
          iVar9 = (char)pbVar4[3] * 0x10 - iVar9;
LAB_004708b7:
          iVar7 = iVar9 / iVar8;
        }
        else if ((char)pbVar4[4] * 0x10 < iVar6) {
          iVar9 = (char)pbVar4[4] * 0x10 - iVar9;
          goto LAB_004708b7;
        }
        local_8[1] = iVar7;
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + 1;
      local_8 = local_8 + 2;
    } while (local_1c < 4);
    local_24 = local_24 + 1;
    local_28 = local_28 + 8;
    local_2c = local_2c + 4;
    if (1 < local_24) {
      return;
    }
  } while( true );
}

