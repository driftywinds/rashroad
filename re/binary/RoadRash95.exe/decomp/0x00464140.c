
void __fastcall FUN_00464140(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint3 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_34;
  uint3 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_18;
  int local_14;
  uint *local_10;
  int *local_8;
  
  if ((param_1 != 0) && (local_34 = DAT_005ce068, 0 < DAT_005ce068)) {
    local_8 = &DAT_005ce074;
    iVar7 = DAT_005066e0;
    do {
      iVar1 = *local_8 + local_8[-1] * 0x47;
      local_2c = (uint3 *)(&PTR_DAT_00506920)[iVar1];
      uVar6 = (uint)(ushort)(&DAT_005066e8)[iVar1];
      iVar1 = local_8[1];
      local_24 = local_8[2];
      if (((local_2c != (uint3 *)0x0) && (uVar6 != 0)) && (local_20 = 0, 0 < iVar7)) {
        local_28 = param_1 + local_24 * param_2 * 4;
        do {
          if ((-1 < local_24) && (local_24 < param_3)) {
            local_10 = (uint *)(local_28 + iVar1 * 4);
            puVar3 = local_2c;
            local_18 = uVar6;
            local_14 = iVar1;
            do {
              if (((-1 < local_14) && (local_14 < param_2)) &&
                 (uVar2 = (uint)*(byte *)((int)puVar3 + 3), uVar2 != 0)) {
                if (uVar2 == 0xff) {
                  *local_10 = (uint)*puVar3;
                }
                else {
                  uVar5 = *local_10;
                  iVar7 = 0xff - uVar2;
                  uVar4 = ((uVar5 >> 0x10 & 0xff) * iVar7) / 0xff + (uint)*(byte *)((int)puVar3 + 2)
                  ;
                  uVar2 = ((uVar5 >> 8 & 0xff) * iVar7) / 0xff + (uint)*(byte *)((int)puVar3 + 1);
                  uVar5 = ((uVar5 & 0xff) * iVar7) / 0xff + (uint)(byte)*puVar3;
                  if (0xff < uVar4) {
                    uVar4 = 0xff;
                  }
                  if (0xff < uVar2) {
                    uVar2 = 0xff;
                  }
                  if (0xff < uVar5) {
                    uVar5 = 0xff;
                  }
                  *local_10 = (uVar4 << 8 | uVar2) << 8 | uVar5;
                }
              }
              local_10 = local_10 + 1;
              local_14 = local_14 + 1;
              puVar3 = puVar3 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
            iVar7 = DAT_005066e0;
          }
          local_28 = local_28 + param_2 * 4;
          local_20 = local_20 + 1;
          local_24 = local_24 + 1;
          local_2c = local_2c + uVar6;
        } while (local_20 < iVar7);
      }
      local_8 = local_8 + 4;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  DAT_005ce068 = 0;
  return;
}

