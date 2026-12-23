
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

DName * thunk_FUN_004902e3(DName *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  DName *pDVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  DNameStatus DVar7;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  uint uStack_20;
  undefined *puStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  DAT_005d56c8 = DAT_005d56c8 + 1;
  uStack_8 = 0;
  if ((DAT_005d56b8 & 0x2000) == 0) {
    if (*DAT_005d56b0 != '?') {
      if (*DAT_005d56b0 == '\0') {
        DVar7 = 1;
      }
      else {
LAB_004904d6:
        DVar7 = 2;
      }
      DName::DName(param_1,DVar7);
      goto LAB_0049052b;
    }
    pcVar1 = DAT_005d56b0 + 1;
    if ((*pcVar1 != '?') || (DAT_005d56b0[2] != '?')) {
      DAT_005d56b0 = pcVar1;
      UnDecorator::getSymbolName();
      uVar4 = uStack_18;
      puVar5 = puStack_1c;
      if ((puStack_1c == (undefined *)0x0) || ((uStack_18 & 0x200) == 0)) {
        iStack_14 = 0;
      }
      else {
        iStack_14 = 1;
      }
      uVar6 = uStack_18 >> 0xf;
      if ((char)uStack_18 < '\x02') {
        if (((*DAT_005d56b0 != '\0') && (*DAT_005d56b0 != '@')) &&
           (thunk_FUN_00492a8b(&puStack_2c), puStack_2c != (undefined *)0x0)) {
          if (DAT_005d56bc == '\0') {
            puStack_24 = puStack_2c;
            uStack_20 = uStack_28;
            puStack_34 = &DAT_00580e8c;
            uStack_30 = 2;
            DName::operator+=((DName *)&puStack_24,(StringLiteral *)&puStack_34);
            pDVar3 = (DName *)&puStack_2c;
          }
          else {
            DAT_005d56bc = '\0';
            puStack_24 = puVar5;
            uStack_20 = uVar4;
            DName::operator+=((DName *)&puStack_24,(DName *)&puStack_2c);
            puStack_1c = puStack_24;
            uStack_18 = uStack_20;
            uVar4 = uStack_20;
            puVar5 = puStack_24;
            if (*DAT_005d56b0 == '@') goto LAB_00490490;
            puVar2 = (undefined4 *)thunk_FUN_00492a8b(&puStack_34);
            puStack_2c = &DAT_00580e8c;
            uStack_28 = 2;
            puStack_24 = (undefined *)*puVar2;
            uStack_20 = puVar2[1];
            DName::operator+=((DName *)&puStack_24,(StringLiteral *)&puStack_2c);
            pDVar3 = (DName *)&puStack_34;
          }
          puVar2 = (undefined4 *)DName::operator+((DName *)&puStack_24,pDVar3);
          uVar4 = puVar2[1];
          puVar5 = (undefined *)*puVar2;
          puStack_1c = puVar5;
          uStack_18 = uVar4;
        }
LAB_00490490:
        if ((iStack_14 != 0) && (puVar5 != (undefined *)0x0)) {
          uVar4 = uVar4 | 0x200;
          uStack_18 = uVar4;
        }
        if ((uVar6 & 1) != 0) {
          uVar4 = uVar4 | 0x8000;
          uStack_18 = uVar4;
        }
        if ((puVar5 != (undefined *)0x0) && ((uVar4 & 0x1000) == 0)) {
          if (*DAT_005d56b0 != '\0') {
            if (*DAT_005d56b0 != '@') goto LAB_004904d6;
            DAT_005d56b0 = DAT_005d56b0 + 1;
          }
          if ((((DAT_005d56b8 & 0x1000) == 0) || (iStack_14 != 0)) || ((uVar4 & 0x8000) != 0)) {
            thunk_FUN_0048d8f2(param_1,&puStack_1c);
            goto LAB_0049052b;
          }
          puStack_34 = (undefined *)0x0;
          uStack_30 = 0;
          thunk_FUN_0048d8f2(&puStack_2c,&puStack_34);
        }
      }
      *(undefined **)param_1 = puVar5;
      *(uint *)(param_1 + 4) = uVar4;
      goto LAB_0049052b;
    }
    DAT_005d56b0 = pcVar1;
    thunk_FUN_004902e3(&puStack_2c);
    for (; *DAT_005d56b0 != '\0'; DAT_005d56b0 = DAT_005d56b0 + 1) {
    }
  }
  else {
    DAT_005d56b8 = DAT_005d56b8 & 0xffffdfff;
    UnDecorator::getDataType((DName *)&puStack_2c);
    DAT_005d56b8 = DAT_005d56b8 | 0x2000;
  }
  *(undefined **)param_1 = puStack_2c;
  *(uint *)(param_1 + 4) = uStack_28;
LAB_0049052b:
  DAT_005d56c8 = DAT_005d56c8 + -1;
  return param_1;
}

