
DName * FUN_0048f936(DName *param_1,int *param_2,int param_3,int *param_4,int param_5)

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
  StringLiteral local_8c [8];
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  StringLiteral local_5c [8];
  int local_54;
  uint local_50;
  char *local_4c;
  uint local_48;
  char *local_44;
  uint local_40;
  char *local_3c;
  uint local_38;
  StringLiteral local_34 [8];
  uint local_2c;
  char *local_28;
  uint local_24;
  char local_1d;
  undefined8 local_1c;
  char local_11;
  char *local_10;
  uint local_c;
  char local_5;
  
  iVar1 = param_5;
  uVar8 = 0;
  local_1d = '\0';
  if (*DAT_005d56b0 == '\0') {
    local_7c = CONCAT44(local_7c._4_4_,(undefined4)local_7c);
    local_74 = CONCAT44(local_74._4_4_,(undefined4)local_74);
    local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
    local_64 = CONCAT44(local_64._4_4_,(undefined4)local_64);
    local_1c = CONCAT44(local_1c._4_4_,(char *)local_1c);
    local_84 = CONCAT44(local_84._4_4_,(undefined4)local_84);
    if (param_5 != 0) {
LAB_0048ffde:
      DVar11 = 1;
LAB_0048ffe0:
      DName::DName(param_1,DVar11);
      return param_1;
    }
    if (*param_2 == 0) {
      local_7c = CONCAT44(local_7c._4_4_,(undefined4)local_7c);
      local_74 = CONCAT44(local_74._4_4_,(undefined4)local_74);
      local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
      local_64 = CONCAT44(local_64._4_4_,(undefined4)local_64);
      local_1c = CONCAT44(local_1c._4_4_,(char *)local_1c);
      local_84 = CONCAT44(local_84._4_4_,(undefined4)local_84);
      if (*param_4 == 0) goto LAB_0048ffde;
      param_2 = param_4;
    }
    else if (((param_2[1] & 0x100U) == 0) && (*param_4 != 0)) {
      pDVar6 = (DName *)DName::DName((DName *)local_34,1);
      DName::operator+(pDVar6,(DName *)&local_54);
      pDVar6 = (DName *)DName::operator+((DName *)&local_54,(char)local_5c);
      DName::operator+(pDVar6,param_1);
      return param_1;
    }
    operator+(param_1,1,param_2);
    return param_1;
  }
  if ((*DAT_005d56b0 != '$') ||
     (thunk_FUN_00490b28(&local_28,&param_3,&local_1d,param_5), local_28 == (char *)0x0)) {
    pcVar9 = (char *)0x0;
    local_3c = (char *)0x0;
    local_38 = 0;
    iVar3 = 0x16;
    if ('@' < *DAT_005d56b0) {
      iVar3 = 0x41;
    }
    local_2c = *DAT_005d56b0 - iVar3;
    local_40 = 0;
    local_44 = (char *)0x0;
    local_5 = '\0';
    local_11 = '\0';
    do {
      if (local_2c == 4) {
        if ((~((DAT_005d56b8 >> 0x10 | DAT_005d56b8) >> 1) & 1) != 0) {
          if (pcVar9 == (char *)0x0) {
            uVar10 = UnDecorator::UScore(0xc);
            pSVar5 = (StringLiteral *)&local_1c;
LAB_0048fb39:
            local_1c = uVar10;
            DName::operator=((DName *)&local_3c,pSVar5);
            uVar8 = local_38;
            pcVar9 = local_3c;
          }
          else {
            local_4c = pcVar9;
            local_48 = uVar8;
            DName::operator+=((DName *)&local_4c,' ');
            uVar10 = UnDecorator::UScore(0xc);
            pSVar5 = local_34;
            pDVar6 = (DName *)&local_4c;
LAB_0048fa26:
            local_84 = uVar10;
            puVar4 = (undefined4 *)DName::operator+(pDVar6,pSVar5);
            local_3c = (char *)*puVar4;
            local_38 = puVar4[1];
            uVar8 = local_38;
            pcVar9 = local_3c;
          }
        }
      }
      else if (local_2c == 5) {
        if ((~(DAT_005d56b8 >> 1) & 1) != 0) {
          if (local_44 == (char *)0x0) {
            uVar10 = UnDecorator::UScore(0xe);
            local_7c = uVar10;
            DName::operator=((DName *)&local_44,(StringLiteral *)&local_7c);
          }
          else {
            local_c = local_40;
            local_10 = local_44;
            DName::operator+=((DName *)&local_10,' ');
            uVar10 = UnDecorator::UScore(0xe);
            local_74 = uVar10;
            puVar4 = (undefined4 *)DName::operator+((DName *)&local_10,local_5c);
            local_44 = (char *)*puVar4;
            local_40 = puVar4[1];
          }
        }
      }
      else if (local_2c == 6) {
        if (iVar1 == 0) goto LAB_0048ff66;
        local_5 = '\x01';
      }
      else if (local_2c == 7) {
        if (iVar1 == 0) goto LAB_0048ff66;
        local_11 = '\x01';
      }
      else {
        if (local_2c != 8) {
          if (*DAT_005d56b0 != '\0') {
            DAT_005d56b0 = DAT_005d56b0 + 1;
          }
          if (local_2c < 0x20) {
            local_1c._0_4_ = (&PTR_DAT_00580680)[param_3 * 2];
            local_48 = *(uint *)(&DAT_00580684 + param_3 * 8);
            local_1c._4_4_ = local_48;
            DName::DName((DName *)&local_10,(StringLiteral *)&local_1c);
            local_28 = (char *)0x0;
            local_24 = 0;
            DName::operator+=((DName *)&local_28,(DName *)&local_10);
            local_10 = local_28;
            local_c = local_24;
            if (pcVar9 != (char *)0x0) {
              DName::operator+=((DName *)&local_28,' ');
              puVar4 = (undefined4 *)DName::operator+((DName *)&local_28,(DName *)local_34);
              local_10 = (char *)*puVar4;
              local_c = puVar4[1];
            }
            if (local_44 != (char *)0x0) {
              local_28 = local_44;
              local_24 = local_40;
              DName::operator+=((DName *)&local_28,' ');
              puVar4 = (undefined4 *)DName::operator+((DName *)&local_28,(DName *)local_34);
              local_10 = (char *)*puVar4;
              local_c = puVar4[1];
            }
            uVar8 = local_c;
            if ((local_2c & 0x10) != 0) {
              if (iVar1 != 0) goto LAB_0048ff66;
              if ((int)local_48 < 1) {
                if (*DAT_005d56b0 != '\0') {
                  uVar7 = thunk_FUN_00492a8b(local_34);
                  thunk_FUN_0048d817(uVar7);
                }
              }
              else {
                local_1c._0_4_ = "::";
                local_1c._4_4_ = 2;
                pDVar6 = (DName *)DName::DName((DName *)local_34,(StringLiteral *)&local_1c);
                DName::operator+(pDVar6,(DName *)&local_1c);
                local_10 = (char *)local_1c;
                local_c = local_1c._4_4_;
                if (*DAT_005d56b0 == '\0') {
                  pDVar6 = (DName *)DName::DName((DName *)local_34,1);
                  DName::operator+(pDVar6,(DName *)&local_1c);
                  local_10 = (char *)local_1c;
                  local_c = local_1c._4_4_;
                }
                else {
                  pDVar6 = (DName *)thunk_FUN_00492a8b(local_34);
                  puVar4 = (undefined4 *)DName::operator+(pDVar6,(DName *)local_5c);
                  local_10 = (char *)*puVar4;
                  local_c = puVar4[1];
                }
              }
              uVar8 = local_c;
              cVar2 = thunk_FUN_00494c5c();
              if (cVar2 == '\0') {
                if ((char)uVar8 < '\x02') {
                  if (local_10 == (char *)0x0) {
                    DName::operator=((DName *)&local_10,1);
                    uVar8 = local_c;
                  }
                  else {
                    DName::append<DNameStatusNode>
                              ((DName *)&local_10,(DNameStatusNode *)&PTR_vftable_00581520);
                    uVar8 = local_c;
                  }
                }
              }
              else if (cVar2 != '@') goto LAB_0048ff66;
            }
            if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
              if ((local_2c & 0xc) == 0xc) {
                uVar7 = thunk_FUN_0048ef80(local_34);
                thunk_FUN_0048d817(uVar7);
                uVar8 = local_c;
              }
            }
            else if ((local_2c & 0xc) == 0xc) {
              if (iVar1 != 0) goto LAB_0048ff66;
              pDVar6 = (DName *)thunk_FUN_0048ef80(local_34);
              puVar4 = (undefined4 *)DName::operator+(pDVar6,(DName *)local_5c);
              local_10 = (char *)*puVar4;
              local_c = puVar4[1];
              uVar8 = local_c;
            }
            if ((local_2c & 2) != 0) {
              local_1c._0_4_ = "volatile ";
              local_1c._4_4_ = 9;
              pDVar6 = (DName *)DName::DName((DName *)local_34,(StringLiteral *)&local_1c);
              DName::operator+(pDVar6,(DName *)&local_1c);
              local_10 = (char *)local_1c;
              local_c = local_1c._4_4_;
              uVar8 = local_1c._4_4_;
            }
            if ((local_2c & 1) != 0) {
              local_1c._0_4_ = "const ";
              local_1c._4_4_ = 6;
              pDVar6 = (DName *)DName::DName((DName *)local_34,(StringLiteral *)&local_1c);
              DName::operator+(pDVar6,(DName *)&local_1c);
              local_10 = (char *)local_1c;
              local_c = local_1c._4_4_;
              uVar8 = local_1c._4_4_;
            }
            if (local_5 != '\0') {
              local_28 = local_10;
              local_1c._0_4_ = "& ";
              local_1c._4_4_ = 2;
              local_24 = uVar8;
              DName::operator+=((DName *)&local_28,(StringLiteral *)&local_1c);
              local_10 = local_28;
              local_c = local_24;
              uVar8 = local_24;
            }
            if (local_11 != '\0') {
              local_28 = local_10;
              local_1c._0_4_ = "&& ";
              local_1c._4_4_ = 3;
              local_24 = uVar8;
              DName::operator+=((DName *)&local_28,(StringLiteral *)&local_1c);
              local_10 = local_28;
              local_c = local_24;
              uVar8 = local_24;
            }
            if (iVar1 != 0) goto LAB_0048ff2f;
            if ((char *)*param_2 == (char *)0x0) {
              if (*param_4 == 0) goto LAB_0048ff2f;
LAB_0048ff15:
              pDVar6 = (DName *)operator+((char)local_34,(DName *)0x20);
            }
            else {
              uVar8 = param_2[1];
              if (((uVar8 & 0x100) != 0) || (*param_4 == 0)) {
                if ((uVar8 & 0x800) != 0) {
                  local_10 = (char *)*param_2;
                  goto LAB_0048ff2f;
                }
                goto LAB_0048ff15;
              }
              pDVar6 = (DName *)operator+((char)local_34,(DName *)0x20);
              pDVar6 = (DName *)DName::operator+(pDVar6,(char)local_5c);
              pDVar6 = (DName *)DName::operator+(pDVar6,(DName *)local_8c);
            }
            DName::operator+=((DName *)&local_10,pDVar6);
            uVar8 = local_c;
LAB_0048ff2f:
            if (local_1d != '\0') {
              local_10 = (char *)0x0;
              local_c = 0;
              DName::doPchar((DName *)&local_10,'>');
              uVar8 = local_c | 0x2000;
            }
            *(char **)param_1 = local_10;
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
            pSVar5 = (StringLiteral *)&local_6c;
            local_6c = uVar10;
            uVar10 = local_1c;
            goto LAB_0048fb39;
          }
          local_28 = pcVar9;
          local_24 = uVar8;
          DName::operator+=((DName *)&local_28,' ');
          uVar10 = UnDecorator::UScore(0xd);
          pSVar5 = local_8c;
          pDVar6 = (DName *)&local_28;
          local_64 = uVar10;
          uVar10 = local_84;
          goto LAB_0048fa26;
        }
      }
      DAT_005d56b0 = DAT_005d56b0 + 1;
      if (*DAT_005d56b0 == '\0') goto LAB_0048ffde;
      if (*DAT_005d56b0 == '$') {
        thunk_FUN_00490b28(&local_54,&param_3,&local_1d,iVar1);
        if (local_54 != 0) goto LAB_0048ff6a;
      }
      iVar3 = 0x16;
      if ('@' < *DAT_005d56b0) {
        iVar3 = 0x41;
      }
      local_2c = *DAT_005d56b0 - iVar3;
    } while( true );
  }
  *(char **)param_1 = local_28;
  goto LAB_0048f981;
LAB_0048ff6a:
  *(int *)param_1 = local_54;
  local_24 = local_50;
LAB_0048f981:
  *(uint *)(param_1 + 4) = local_24;
  return param_1;
}

