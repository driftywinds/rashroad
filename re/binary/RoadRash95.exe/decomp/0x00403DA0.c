
void __fastcall
thunk_FUN_004643e0(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                  uint param_7)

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
  int iStack_48;
  byte *pbStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  ushort *puStack_28;
  byte bStack_24;
  byte bStack_1c;
  byte bStack_14;
  int *piStack_c;
  
  if (param_1 == 0) {
    DAT_005ce068 = 0;
    return;
  }
  if ((param_3 < 1) || (param_4 < 1)) {
    DAT_005ce068 = 0;
    return;
  }
  iStack_3c = param_2;
  FUN_00463c70(&iStack_48);
  FUN_00463c70(&pbStack_44);
  FUN_00463c70(&iStack_40);
  uVar7 = (1 << ((byte)iStack_48 & 0x1f)) - 1;
  uVar5 = (1 << ((byte)pbStack_44 & 0x1f)) - 1;
  uVar1 = (1 << ((byte)iStack_40 & 0x1f)) - 1;
  if ((0 < (int)uVar7) &&
     (((0 < (int)uVar5 && (0 < (int)uVar1)) && (iStack_48 = DAT_005ce068, 0 < DAT_005ce068)))) {
    piStack_c = &DAT_005ce074;
    iVar9 = DAT_005066e0;
    do {
      iVar2 = *piStack_c + piStack_c[-1] * 0x47;
      pbStack_44 = (&PTR_DAT_00506920)[iVar2];
      uVar3 = (uint)(ushort)(&DAT_005066e8)[iVar2];
      iVar2 = piStack_c[1];
      iStack_38 = piStack_c[2];
      if (((pbStack_44 != (byte *)0x0) && (uVar3 != 0)) && (iStack_34 = 0, 0 < iVar9)) {
        iStack_40 = iStack_38 * iStack_3c + param_1;
        do {
          if ((-1 < iStack_38) && (iStack_38 < param_4)) {
            puStack_28 = (ushort *)(iStack_40 + iVar2 * 2);
            pbVar10 = pbStack_44;
            uStack_30 = uVar3;
            iStack_2c = iVar2;
            do {
              if (((-1 < iStack_2c) && (iStack_2c < param_3)) &&
                 (uVar4 = (uint)pbVar10[3], uVar4 != 0)) {
                if (uVar4 == 0xff) {
                  uVar8 = (uint)pbVar10[2];
                  uVar4 = (uint)pbVar10[1];
                  uVar6 = (uint)*pbVar10;
                }
                else {
                  uVar6 = (uint)*puStack_28;
                  iVar9 = 0xff - uVar4;
                  uVar8 = (((((uVar6 & param_5) >> (bStack_24 & 0x1f)) * 0xff) / uVar7) * iVar9) /
                          0xff + (uint)pbVar10[2];
                  uVar4 = (((((uVar6 & param_6) >> (bStack_1c & 0x1f)) * 0xff) / uVar5) * iVar9) /
                          0xff + (uint)pbVar10[1];
                  uVar6 = (((((uVar6 & param_7) >> (bStack_14 & 0x1f)) * 0xff) / uVar1) * iVar9) /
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
                *puStack_28 = (short)((uVar6 * uVar1 + 0x7f) / 0xff) << (bStack_14 & 0x1f) &
                              (ushort)param_7 |
                              (short)((uVar4 * uVar5 + 0x7f) / 0xff) << (bStack_1c & 0x1f) &
                              (ushort)param_6 |
                              (short)((uVar8 * uVar7 + 0x7f) / 0xff) << (bStack_24 & 0x1f) &
                              (ushort)param_5;
              }
              puStack_28 = puStack_28 + 1;
              iStack_2c = iStack_2c + 1;
              pbVar10 = pbVar10 + 4;
              uStack_30 = uStack_30 - 1;
            } while (uStack_30 != 0);
            iVar9 = DAT_005066e0;
          }
          iStack_40 = iStack_40 + iStack_3c;
          iStack_34 = iStack_34 + 1;
          pbStack_44 = pbStack_44 + uVar3 * 4;
          iStack_38 = iStack_38 + 1;
        } while (iStack_34 < iVar9);
      }
      piStack_c = piStack_c + 4;
      iStack_48 = iStack_48 + -1;
    } while (iStack_48 != 0);
  }
  DAT_005ce068 = 0;
  return;
}

