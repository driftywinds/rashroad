
void __fastcall thunk_FUN_00464140(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint3 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iStack_34;
  uint3 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_18;
  int iStack_14;
  uint *puStack_10;
  int *piStack_8;
  
  if ((param_1 != 0) && (iStack_34 = DAT_005ce068, 0 < DAT_005ce068)) {
    piStack_8 = &DAT_005ce074;
    iVar7 = DAT_005066e0;
    do {
      iVar1 = *piStack_8 + piStack_8[-1] * 0x47;
      puStack_2c = (uint3 *)(&PTR_DAT_00506920)[iVar1];
      uVar6 = (uint)(ushort)(&DAT_005066e8)[iVar1];
      iVar1 = piStack_8[1];
      iStack_24 = piStack_8[2];
      if (((puStack_2c != (uint3 *)0x0) && (uVar6 != 0)) && (iStack_20 = 0, 0 < iVar7)) {
        iStack_28 = param_1 + iStack_24 * param_2 * 4;
        do {
          if ((-1 < iStack_24) && (iStack_24 < param_3)) {
            puStack_10 = (uint *)(iStack_28 + iVar1 * 4);
            puVar3 = puStack_2c;
            uStack_18 = uVar6;
            iStack_14 = iVar1;
            do {
              if (((-1 < iStack_14) && (iStack_14 < param_2)) &&
                 (uVar2 = (uint)*(byte *)((int)puVar3 + 3), uVar2 != 0)) {
                if (uVar2 == 0xff) {
                  *puStack_10 = (uint)*puVar3;
                }
                else {
                  uVar5 = *puStack_10;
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
                  *puStack_10 = (uVar4 << 8 | uVar2) << 8 | uVar5;
                }
              }
              puStack_10 = puStack_10 + 1;
              iStack_14 = iStack_14 + 1;
              puVar3 = puVar3 + 1;
              uStack_18 = uStack_18 - 1;
            } while (uStack_18 != 0);
            iVar7 = DAT_005066e0;
          }
          iStack_28 = iStack_28 + param_2 * 4;
          iStack_20 = iStack_20 + 1;
          iStack_24 = iStack_24 + 1;
          puStack_2c = puStack_2c + uVar6;
        } while (iStack_20 < iVar7);
      }
      piStack_8 = piStack_8 + 4;
      iStack_34 = iStack_34 + -1;
    } while (iStack_34 != 0);
  }
  DAT_005ce068 = 0;
  return;
}

