
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

DName * FUN_004902e3(DName *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  DName *pDVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  DNameStatus DVar7;
  undefined *local_34;
  undefined4 local_30;
  undefined *local_2c;
  uint local_28;
  undefined *local_24;
  uint local_20;
  undefined *local_1c;
  uint local_18;
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  DAT_005d56c8 = DAT_005d56c8 + 1;
  local_8 = 0;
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
      uVar4 = local_18;
      puVar5 = local_1c;
      if ((local_1c == (undefined *)0x0) || ((local_18 & 0x200) == 0)) {
        local_14 = 0;
      }
      else {
        local_14 = 1;
      }
      uVar6 = local_18 >> 0xf;
      if ((char)local_18 < '\x02') {
        if (((*DAT_005d56b0 != '\0') && (*DAT_005d56b0 != '@')) &&
           (thunk_FUN_00492a8b(&local_2c), local_2c != (undefined *)0x0)) {
          if (DAT_005d56bc == '\0') {
            local_24 = local_2c;
            local_20 = local_28;
            local_34 = &DAT_00580e8c;
            local_30 = 2;
            DName::operator+=((DName *)&local_24,(StringLiteral *)&local_34);
            pDVar3 = (DName *)&local_2c;
          }
          else {
            DAT_005d56bc = '\0';
            local_24 = puVar5;
            local_20 = uVar4;
            DName::operator+=((DName *)&local_24,(DName *)&local_2c);
            local_1c = local_24;
            local_18 = local_20;
            uVar4 = local_20;
            puVar5 = local_24;
            if (*DAT_005d56b0 == '@') goto LAB_00490490;
            puVar2 = (undefined4 *)thunk_FUN_00492a8b(&local_34);
            local_2c = &DAT_00580e8c;
            local_28 = 2;
            local_24 = (undefined *)*puVar2;
            local_20 = puVar2[1];
            DName::operator+=((DName *)&local_24,(StringLiteral *)&local_2c);
            pDVar3 = (DName *)&local_34;
          }
          puVar2 = (undefined4 *)DName::operator+((DName *)&local_24,pDVar3);
          uVar4 = puVar2[1];
          puVar5 = (undefined *)*puVar2;
          local_1c = puVar5;
          local_18 = uVar4;
        }
LAB_00490490:
        if ((local_14 != 0) && (puVar5 != (undefined *)0x0)) {
          uVar4 = uVar4 | 0x200;
          local_18 = uVar4;
        }
        if ((uVar6 & 1) != 0) {
          uVar4 = uVar4 | 0x8000;
          local_18 = uVar4;
        }
        if ((puVar5 != (undefined *)0x0) && ((uVar4 & 0x1000) == 0)) {
          if (*DAT_005d56b0 != '\0') {
            if (*DAT_005d56b0 != '@') goto LAB_004904d6;
            DAT_005d56b0 = DAT_005d56b0 + 1;
          }
          if ((((DAT_005d56b8 & 0x1000) == 0) || (local_14 != 0)) || ((uVar4 & 0x8000) != 0)) {
            thunk_FUN_0048d8f2(param_1,&local_1c);
            goto LAB_0049052b;
          }
          local_34 = (undefined *)0x0;
          local_30 = 0;
          thunk_FUN_0048d8f2(&local_2c,&local_34);
        }
      }
      *(undefined **)param_1 = puVar5;
      *(uint *)(param_1 + 4) = uVar4;
      goto LAB_0049052b;
    }
    DAT_005d56b0 = pcVar1;
    thunk_FUN_004902e3(&local_2c);
    for (; *DAT_005d56b0 != '\0'; DAT_005d56b0 = DAT_005d56b0 + 1) {
    }
  }
  else {
    DAT_005d56b8 = DAT_005d56b8 & 0xffffdfff;
    UnDecorator::getDataType((DName *)&local_2c);
    DAT_005d56b8 = DAT_005d56b8 | 0x2000;
  }
  *(undefined **)param_1 = local_2c;
  *(uint *)(param_1 + 4) = local_28;
LAB_0049052b:
  DAT_005d56c8 = DAT_005d56c8 + -1;
  return param_1;
}

