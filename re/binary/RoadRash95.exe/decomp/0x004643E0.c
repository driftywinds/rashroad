
void __fastcall
FUN_004643e0(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int local_48;
  byte *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  ushort *local_28;
  byte local_24;
  byte local_1c;
  byte local_14;
  int *local_c;
  
  if (param_1 == 0) {
    DAT_005ce068 = 0;
    return;
  }
  if ((param_3 < 1) || (param_4 < 1)) {
    DAT_005ce068 = 0;
    return;
  }
  local_3c = param_2;
  FUN_00463c70(&local_48);
  FUN_00463c70(&local_44);
  FUN_00463c70(&local_40);
  uVar7 = (1 << ((byte)local_48 & 0x1f)) - 1;
  uVar5 = (1 << ((byte)local_44 & 0x1f)) - 1;
  uVar1 = (1 << ((byte)local_40 & 0x1f)) - 1;
  if ((0 < (int)uVar7) &&
     (((0 < (int)uVar5 && (0 < (int)uVar1)) && (local_48 = DAT_005ce068, 0 < DAT_005ce068)))) {
    local_c = &DAT_005ce074;
    iVar9 = DAT_005066e0;
    do {
      iVar2 = *local_c + local_c[-1] * 0x47;
      local_44 = (&PTR_DAT_00506920)[iVar2];
      uVar3 = (uint)(ushort)(&DAT_005066e8)[iVar2];
      iVar2 = local_c[1];
      local_38 = local_c[2];
      if (((local_44 != (byte *)0x0) && (uVar3 != 0)) && (local_34 = 0, 0 < iVar9)) {
        local_40 = local_38 * local_3c + param_1;
        do {
          if ((-1 < local_38) && (local_38 < param_4)) {
            local_28 = (ushort *)(local_40 + iVar2 * 2);
            pbVar10 = local_44;
            local_30 = uVar3;
            local_2c = iVar2;
            do {
              if (((-1 < local_2c) && (local_2c < param_3)) &&
                 (uVar4 = (uint)pbVar10[3], uVar4 != 0)) {
                if (uVar4 == 0xff) {
                  uVar8 = (uint)pbVar10[2];
                  uVar4 = (uint)pbVar10[1];
                  uVar6 = (uint)*pbVar10;
                }
                else {
                  uVar6 = (uint)*local_28;
                  iVar9 = 0xff - uVar4;
                  uVar8 = (((((uVar6 & param_5) >> (local_24 & 0x1f)) * 0xff) / uVar7) * iVar9) /
                          0xff + (uint)pbVar10[2];
                  uVar4 = (((((uVar6 & param_6) >> (local_1c & 0x1f)) * 0xff) / uVar5) * iVar9) /
                          0xff + (uint)pbVar10[1];
                  uVar6 = (((((uVar6 & param_7) >> (local_14 & 0x1f)) * 0xff) / uVar1) * iVar9) /
                          0xff + (uint)*pbVar10;
                  if (0xff < uVar8) {
                    uVar8 = 0xff;
                  }
                  if (0xff < uVar4) {
                    uVar4 = 0xff;
                  }
                  if (0xff < uVar6) {
                    uVar6 = 0xff;
                  }
                }
                *local_28 = (short)((uVar6 * uVar1 + 0x7f) / 0xff) << (local_14 & 0x1f) &
                            (ushort)param_7 |
                            (short)((uVar4 * uVar5 + 0x7f) / 0xff) << (local_1c & 0x1f) &
                            (ushort)param_6 |
                            (short)((uVar8 * uVar7 + 0x7f) / 0xff) << (local_24 & 0x1f) &
                            (ushort)param_5;
              }
              local_28 = local_28 + 1;
              local_2c = local_2c + 1;
              pbVar10 = pbVar10 + 4;
              local_30 = local_30 - 1;
            } while (local_30 != 0);
            iVar9 = DAT_005066e0;
          }
          local_40 = local_40 + local_3c;
          local_34 = local_34 + 1;
          local_44 = local_44 + uVar3 * 4;
          local_38 = local_38 + 1;
        } while (local_34 < iVar9);
      }
      local_c = local_c + 4;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  DAT_005ce068 = 0;
  return;
}

