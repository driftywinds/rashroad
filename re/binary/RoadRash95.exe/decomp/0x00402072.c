
DName * thunk_FUN_004928f2(DName *param_1)

{
  char cVar1;
  StringLiteral *pSVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == '_') {
    cVar1 = DAT_005d56b0[1];
    if ((cVar1 != '\0') && (cVar1 < 'E')) {
      uVar6 = (int)DAT_005d56b0[1] - 0x41;
      DAT_005d56b0 = DAT_005d56b0 + 2;
      if (3 < uVar6) {
LAB_004929ed:
        DName::DName(param_1,2);
        return param_1;
      }
      uStack_c = 0;
      uStack_8 = 0;
      uVar3 = 0;
      uVar4 = 0;
      if ((~(DAT_005d56b8 >> 1) & 1) != 0) {
        DName::operator+=((DName *)&uStack_c,' ');
        uStack_14 = UnDecorator::UScore(0xf);
        DName::operator+=((DName *)&uStack_c,(StringLiteral *)&uStack_14);
        if (uVar6 != 0) {
          while( true ) {
            uVar5 = -uVar6 & uVar6;
            if (uVar5 == 1) {
              puStack_1c = &DAT_0058119c;
              pSVar2 = (StringLiteral *)&puStack_1c;
              uStack_18 = 3;
            }
            else {
              if (uVar5 != 2) goto LAB_004929ed;
              pSVar2 = (StringLiteral *)&uStack_14;
              uStack_14 = 0x3005811a0;
            }
            DName::operator+=((DName *)&uStack_c,pSVar2);
            uVar6 = uVar6 & ~uVar5;
            if (uVar6 == 0) break;
            puStack_24 = &DAT_005811a4;
            uStack_20 = 2;
            DName::operator+=((DName *)&uStack_c,(StringLiteral *)&puStack_24);
          }
        }
        DName::operator+=((DName *)&uStack_c,')');
        uVar3 = uStack_c;
        uVar4 = uStack_8;
      }
      *(undefined4 *)(param_1 + 4) = uVar4;
      goto LAB_00492a04;
    }
  }
  uVar3 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
LAB_00492a04:
  *(undefined4 *)param_1 = uVar3;
  return param_1;
}

