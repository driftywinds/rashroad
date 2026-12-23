
DName * thunk_FUN_0048f936(DName *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  StringLiteral *pSVar5;
  DName *pDVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  DNameStatus DVar11;
  StringLiteral aSStack_8c [8];
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  StringLiteral aSStack_5c [8];
  int iStack_54;
  uint uStack_50;
  char *pcStack_4c;
  uint uStack_48;
  char *pcStack_44;
  uint uStack_40;
  char *pcStack_3c;
  uint uStack_38;
  StringLiteral aSStack_34 [8];
  uint uStack_2c;
  char *pcStack_28;
  uint uStack_24;
  char cStack_1d;
  undefined8 uStack_1c;
  char cStack_11;
  char *pcStack_10;
  uint uStack_c;
  char cStack_5;
  
  iVar1 = param_5;
  uVar8 = 0;
  cStack_1d = '\0';
  if (*DAT_005d56b0 == '\0') {
    uStack_7c = CONCAT44(uStack_7c._4_4_,(undefined4)uStack_7c);
    uStack_74 = CONCAT44(uStack_74._4_4_,(undefined4)uStack_74);
    uStack_6c = CONCAT44(uStack_6c._4_4_,(undefined4)uStack_6c);
    uStack_64 = CONCAT44(uStack_64._4_4_,(undefined4)uStack_64);
    uStack_1c = CONCAT44(uStack_1c._4_4_,(char *)uStack_1c);
    uStack_84 = CONCAT44(uStack_84._4_4_,(undefined4)uStack_84);
    if (param_5 != 0) {
LAB_0048ffde:
      DVar11 = 1;
LAB_0048ffe0:
      DName::DName(param_1,DVar11);
      return param_1;
    }
    if (*param_2 == 0) {
      uStack_7c = CONCAT44(uStack_7c._4_4_,(undefined4)uStack_7c);
      uStack_74 = CONCAT44(uStack_74._4_4_,(undefined4)uStack_74);
      uStack_6c = CONCAT44(uStack_6c._4_4_,(undefined4)uStack_6c);
      uStack_64 = CONCAT44(uStack_64._4_4_,(undefined4)uStack_64);
      uStack_1c = CONCAT44(uStack_1c._4_4_,(char *)uStack_1c);
      uStack_84 = CONCAT44(uStack_84._4_4_,(undefined4)uStack_84);
      if (*param_4 == 0) goto LAB_0048ffde;
      param_2 = param_4;
    }
    else if (((param_2[1] & 0x100U) == 0) && (*param_4 != 0)) {
      pDVar6 = (DName *)DName::DName((DName *)aSStack_34,1);
      DName::operator+(pDVar6,(DName *)&iStack_54);
      pDVar6 = (DName *)DName::operator+((DName *)&iStack_54,(char)aSStack_5c);
      DName::operator+(pDVar6,param_1);
      return param_1;
    }
    operator+(param_1,1,param_2);
    return param_1;
  }
  if ((*DAT_005d56b0 != '$') ||
     (thunk_FUN_00490b28(&pcStack_28,&param_3,&cStack_1d,param_5), pcStack_28 == (char *)0x0)) {
    pcVar9 = (char *)0x0;
    pcStack_3c = (char *)0x0;
    uStack_38 = 0;
    iVar3 = 0x16;
    if ('@' < *DAT_005d56b0) {
      iVar3 = 0x41;
    }
    uStack_2c = *DAT_005d56b0 - iVar3;
    uStack_40 = 0;
    pcStack_44 = (char *)0x0;
    cStack_5 = '\0';
    cStack_11 = '\0';
    do {
      if (uStack_2c == 4) {
        if ((~((DAT_005d56b8 >> 0x10 | DAT_005d56b8) >> 1) & 1) != 0) {
          if (pcVar9 == (char *)0x0) {
            uVar10 = UnDecorator::UScore(0xc);
            pSVar5 = (StringLiteral *)&uStack_1c;
LAB_0048fb39:
            uStack_1c = uVar10;
            DName::operator=((DName *)&pcStack_3c,pSVar5);
            uVar8 = uStack_38;
            pcVar9 = pcStack_3c;
          }
          else {
            pcStack_4c = pcVar9;
            uStack_48 = uVar8;
            DName::operator+=((DName *)&pcStack_4c,' ');
            uVar10 = UnDecorator::UScore(0xc);
            pSVar5 = aSStack_34;
            pDVar6 = (DName *)&pcStack_4c;
LAB_0048fa26:
            uStack_84 = uVar10;
            puVar4 = (undefined4 *)DName::operator+(pDVar6,pSVar5);
            pcStack_3c = (char *)*puVar4;
            uStack_38 = puVar4[1];
            uVar8 = uStack_38;
            pcVar9 = pcStack_3c;
          }
        }
      }
      else if (uStack_2c == 5) {
        if ((~(DAT_005d56b8 >> 1) & 1) != 0) {
          if (pcStack_44 == (char *)0x0) {
            uVar10 = UnDecorator::UScore(0xe);
            uStack_7c = uVar10;
            DName::operator=((DName *)&pcStack_44,(StringLiteral *)&uStack_7c);
          }
          else {
            uStack_c = uStack_40;
            pcStack_10 = pcStack_44;
            DName::operator+=((DName *)&pcStack_10,' ');
            uVar10 = UnDecorator::UScore(0xe);
            uStack_74 = uVar10;
            puVar4 = (undefined4 *)DName::operator+((DName *)&pcStack_10,aSStack_5c);
            pcStack_44 = (char *)*puVar4;
            uStack_40 = puVar4[1];
          }
        }
      }
      else if (uStack_2c == 6) {
        if (iVar1 == 0) goto LAB_0048ff66;
        cStack_5 = '\x01';
      }
      else if (uStack_2c == 7) {
        if (iVar1 == 0) goto LAB_0048ff66;
        cStack_11 = '\x01';
      }
      else {
        if (uStack_2c != 8) {
          if (*DAT_005d56b0 != '\0') {
            DAT_005d56b0 = DAT_005d56b0 + 1;
          }
          if (uStack_2c < 0x20) {
            uStack_1c._0_4_ = (&PTR_DAT_00580680)[param_3 * 2];
            uStack_48 = *(uint *)(&DAT_00580684 + param_3 * 8);
            uStack_1c._4_4_ = uStack_48;
            DName::DName((DName *)&pcStack_10,(StringLiteral *)&uStack_1c);
            pcStack_28 = (char *)0x0;
            uStack_24 = 0;
            DName::operator+=((DName *)&pcStack_28,(DName *)&pcStack_10);
            pcStack_10 = pcStack_28;
            uStack_c = uStack_24;
            if (pcVar9 != (char *)0x0) {
              DName::operator+=((DName *)&pcStack_28,' ');
              puVar4 = (undefined4 *)DName::operator+((DName *)&pcStack_28,(DName *)aSStack_34);
              pcStack_10 = (char *)*puVar4;
              uStack_c = puVar4[1];
            }
            if (pcStack_44 != (char *)0x0) {
              pcStack_28 = pcStack_44;
              uStack_24 = uStack_40;
              DName::operator+=((DName *)&pcStack_28,' ');
              puVar4 = (undefined4 *)DName::operator+((DName *)&pcStack_28,(DName *)aSStack_34);
              pcStack_10 = (char *)*puVar4;
              uStack_c = puVar4[1];
            }
            uVar8 = uStack_c;
            if ((uStack_2c & 0x10) != 0) {
              if (iVar1 != 0) goto LAB_0048ff66;
              if ((int)uStack_48 < 1) {
                if (*DAT_005d56b0 != '\0') {
                  uVar7 = thunk_FUN_00492a8b(aSStack_34);
                  thunk_FUN_0048d817(uVar7);
                }
              }
              else {
                uStack_1c._0_4_ = "::";
                uStack_1c._4_4_ = 2;
                pDVar6 = (DName *)DName::DName((DName *)aSStack_34,(StringLiteral *)&uStack_1c);
                DName::operator+(pDVar6,(DName *)&uStack_1c);
                pcStack_10 = (char *)uStack_1c;
                uStack_c = uStack_1c._4_4_;
                if (*DAT_005d56b0 == '\0') {
                  pDVar6 = (DName *)DName::DName((DName *)aSStack_34,1);
                  DName::operator+(pDVar6,(DName *)&uStack_1c);
                  pcStack_10 = (char *)uStack_1c;
                  uStack_c = uStack_1c._4_4_;
                }
                else {
                  pDVar6 = (DName *)thunk_FUN_00492a8b(aSStack_34);
                  puVar4 = (undefined4 *)DName::operator+(pDVar6,(DName *)aSStack_5c);
                  pcStack_10 = (char *)*puVar4;
                  uStack_c = puVar4[1];
                }
              }
              uVar8 = uStack_c;
              cVar2 = thunk_FUN_00494c5c();
              if (cVar2 == '\0') {
                if ((char)uVar8 < '\x02') {
                  if (pcStack_10 == (char *)0x0) {
                    DName::operator=((DName *)&pcStack_10,1);
                    uVar8 = uStack_c;
                  }
                  else {
                    DName::append<DNameStatusNode>
                              ((DName *)&pcStack_10,(DNameStatusNode *)&PTR_vftable_00581520);
                    uVar8 = uStack_c;
                  }
                }
              }
              else if (cVar2 != '@') goto LAB_0048ff66;
            }
            if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
              if ((uStack_2c & 0xc) == 0xc) {
                uVar7 = thunk_FUN_0048ef80(aSStack_34);
                thunk_FUN_0048d817(uVar7);
                uVar8 = uStack_c;
              }
            }
            else if ((uStack_2c & 0xc) == 0xc) {
              if (iVar1 != 0) goto LAB_0048ff66;
              pDVar6 = (DName *)thunk_FUN_0048ef80(aSStack_34);
              puVar4 = (undefined4 *)DName::operator+(pDVar6,(DName *)aSStack_5c);
              pcStack_10 = (char *)*puVar4;
              uStack_c = puVar4[1];
              uVar8 = uStack_c;
            }
            if ((uStack_2c & 2) != 0) {
              uStack_1c._0_4_ = "volatile ";
              uStack_1c._4_4_ = 9;
              pDVar6 = (DName *)DName::DName((DName *)aSStack_34,(StringLiteral *)&uStack_1c);
              DName::operator+(pDVar6,(DName *)&uStack_1c);
              pcStack_10 = (char *)uStack_1c;
              uStack_c = uStack_1c._4_4_;
              uVar8 = uStack_1c._4_4_;
            }
            if ((uStack_2c & 1) != 0) {
              uStack_1c._0_4_ = "const ";
              uStack_1c._4_4_ = 6;
              pDVar6 = (DName *)DName::DName((DName *)aSStack_34,(StringLiteral *)&uStack_1c);
              DName::operator+(pDVar6,(DName *)&uStack_1c);
              pcStack_10 = (char *)uStack_1c;
              uStack_c = uStack_1c._4_4_;
              uVar8 = uStack_1c._4_4_;
            }
            if (cStack_5 != '\0') {
              pcStack_28 = pcStack_10;
              uStack_1c._0_4_ = "& ";
              uStack_1c._4_4_ = 2;
              uStack_24 = uVar8;
              DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&uStack_1c);
              pcStack_10 = pcStack_28;
              uStack_c = uStack_24;
              uVar8 = uStack_24;
            }
            if (cStack_11 != '\0') {
              pcStack_28 = pcStack_10;
              uStack_1c._0_4_ = "&& ";
              uStack_1c._4_4_ = 3;
              uStack_24 = uVar8;
              DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&uStack_1c);
              pcStack_10 = pcStack_28;
              uStack_c = uStack_24;
              uVar8 = uStack_24;
            }
            if (iVar1 != 0) goto LAB_0048ff2f;
            if ((char *)*param_2 == (char *)0x0) {
              if (*param_4 == 0) goto LAB_0048ff2f;
LAB_0048ff15:
              pDVar6 = (DName *)operator+((char)aSStack_34,(DName *)0x20);
            }
            else {
              uVar8 = param_2[1];
              if (((uVar8 & 0x100) != 0) || (*param_4 == 0)) {
                if ((uVar8 & 0x800) != 0) {
                  pcStack_10 = (char *)*param_2;
                  goto LAB_0048ff2f;
                }
                goto LAB_0048ff15;
              }
              pDVar6 = (DName *)operator+((char)aSStack_34,(DName *)0x20);
              pDVar6 = (DName *)DName::operator+(pDVar6,(char)aSStack_5c);
              pDVar6 = (DName *)DName::operator+(pDVar6,(DName *)aSStack_8c);
            }
            DName::operator+=((DName *)&pcStack_10,pDVar6);
            uVar8 = uStack_c;
LAB_0048ff2f:
            if (cStack_1d != '\0') {
              pcStack_10 = (char *)0x0;
              uStack_c = 0;
              DName::doPchar((DName *)&pcStack_10,'>');
              uVar8 = uStack_c | 0x2000;
            }
            *(char **)param_1 = pcStack_10;
            *(uint *)(param_1 + 4) = uVar8 | 0x100;
            return param_1;
          }
LAB_0048ff66:
          DVar11 = 2;
          goto LAB_0048ffe0;
        }
        if ((~(DAT_005d56b8 >> 1) & 1) != 0) {
          if (pcVar9 == (char *)0x0) {
            uVar10 = UnDecorator::UScore(0xd);
            pSVar5 = (StringLiteral *)&uStack_6c;
            uStack_6c = uVar10;
            uVar10 = uStack_1c;
            goto LAB_0048fb39;
          }
          pcStack_28 = pcVar9;
          uStack_24 = uVar8;
          DName::operator+=((DName *)&pcStack_28,' ');
          uVar10 = UnDecorator::UScore(0xd);
          pSVar5 = aSStack_8c;
          pDVar6 = (DName *)&pcStack_28;
          uStack_64 = uVar10;
          uVar10 = uStack_84;
          goto LAB_0048fa26;
        }
      }
      DAT_005d56b0 = DAT_005d56b0 + 1;
      if (*DAT_005d56b0 == '\0') goto LAB_0048ffde;
      if (*DAT_005d56b0 == '$') {
        thunk_FUN_00490b28(&iStack_54,&param_3,&cStack_1d,iVar1);
        if (iStack_54 != 0) goto LAB_0048ff6a;
      }
      iVar3 = 0x16;
      if ('@' < *DAT_005d56b0) {
        iVar3 = 0x41;
      }
      uStack_2c = *DAT_005d56b0 - iVar3;
    } while( true );
  }
  *(char **)param_1 = pcStack_28;
  goto LAB_0048f981;
LAB_0048ff6a:
  *(int *)param_1 = iStack_54;
  uStack_24 = uStack_50;
LAB_0048f981:
  *(uint *)(param_1 + 4) = uStack_24;
  return param_1;
}

