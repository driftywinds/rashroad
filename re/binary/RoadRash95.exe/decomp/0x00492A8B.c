
DName * FUN_00492a8b(DName *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  DName *pDVar5;
  undefined4 *puVar6;
  DName *this;
  int *piVar7;
  undefined1 local_f4 [8];
  DName local_ec [8];
  DName local_e4 [8];
  undefined1 local_dc [8];
  undefined1 local_d4 [8];
  undefined1 local_cc [8];
  DName local_c4 [8];
  undefined1 local_bc [8];
  DName local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  DName local_8c [8];
  DName local_84 [16];
  undefined1 local_74 [8];
  DName local_6c [8];
  DName local_64 [8];
  StringLiteral local_5c [8];
  DName local_54 [8];
  undefined1 local_4c [8];
  char *local_44;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined *local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  bVar3 = false;
  do {
    if ((*DAT_005d56b0 == '\0') || (*DAT_005d56b0 == '@')) break;
    if ((DAT_005d56bc != '\0') && (DAT_005d56bd == '\0')) {
      return param_1;
    }
    if (*(int *)param_1 != 0) {
      local_2c = &DAT_00580e8c;
      local_28 = 2;
      pDVar5 = (DName *)DName::DName(local_6c,(StringLiteral *)&local_2c);
      DName::operator+(pDVar5,(DName *)&local_34);
      *(undefined4 *)param_1 = local_34;
      *(undefined4 *)(param_1 + 4) = local_30;
      if (bVar3) {
        puVar6 = (undefined4 *)operator+((char)local_74,(DName *)0x5b);
        bVar3 = false;
        *(undefined4 *)param_1 = *puVar6;
        *(undefined4 *)(param_1 + 4) = puVar6[1];
      }
    }
    if (*DAT_005d56b0 == '?') {
      pcVar1 = DAT_005d56b0 + 1;
      cVar2 = *pcVar1;
      if (cVar2 == '$') {
        this = (DName *)thunk_FUN_004949bd(local_f4,1,0);
        pDVar5 = local_54;
        goto LAB_00492dbc;
      }
      if (cVar2 != '%') {
        if (cVar2 == '?') {
          if ((DAT_005d56b0[2] != '_') || (DAT_005d56b0[3] != '?')) {
            DAT_005d56b0 = pcVar1;
            thunk_FUN_004902e3(local_cc);
            pDVar5 = (DName *)operator+((char)local_d4,(DName *)0x60);
            this = (DName *)DName::operator+(pDVar5,(char)local_dc);
            pDVar5 = local_e4;
            goto LAB_00492dbc;
          }
          DAT_005d56b0 = DAT_005d56b0 + 2;
          pDVar5 = (DName *)thunk_FUN_004916ad(local_bc,0,0);
          puVar6 = (undefined4 *)DName::operator+(pDVar5,local_c4);
          *(undefined4 *)param_1 = *puVar6;
          *(undefined4 *)(param_1 + 4) = puVar6[1];
          if (*DAT_005d56b0 == '@') {
LAB_00492cef:
            DAT_005d56b0 = DAT_005d56b0 + 1;
          }
          goto LAB_00492dd1;
        }
        if (cVar2 == 'A') goto LAB_00492d33;
        if (cVar2 != 'I') {
          if (cVar2 == 'Q') {
            local_c = 0;
            DAT_005d56b0 = DAT_005d56b0 + 2;
            local_8 = 0;
            do {
              iVar4 = local_c;
              thunk_FUN_004949bd(&local_24,1,0);
              if ((char)local_20 == '\0') {
                if (iVar4 == 0) {
                  local_c = local_24;
                  local_8 = local_20;
                }
                else {
                  local_1c = local_24;
                  local_18 = local_20;
                  local_3c = &DAT_00580e8c;
                  local_38 = 2;
                  DName::operator+=((DName *)&local_1c,(StringLiteral *)&local_3c);
                  piVar7 = (int *)DName::operator+((DName *)&local_1c,local_8c);
                  local_c = *piVar7;
                  local_8 = piVar7[1];
                }
              }
              else {
                local_c = 0;
                local_8 = 2;
              }
              if ((char)local_8 != '\0') {
                *(undefined4 *)(param_1 + 4) = 0;
                *(undefined4 *)param_1 = 0;
                param_1[4] = (DName)0x2;
                goto LAB_00492dd1;
              }
            } while (*DAT_005d56b0 != '@');
            pDVar5 = (DName *)operator+((char)local_94,(DName *)0x5b);
            puVar6 = (undefined4 *)DName::operator+(pDVar5,(char)local_9c);
            *(undefined4 *)param_1 = *puVar6;
            *(undefined4 *)(param_1 + 4) = puVar6[1];
            goto LAB_00492cef;
          }
          DAT_005d56b0 = pcVar1;
          this = (DName *)UnDecorator::getLexicalFrame();
          pDVar5 = local_84;
          goto LAB_00492dbc;
        }
        DAT_005d56b0 = DAT_005d56b0 + 2;
        pDVar5 = (DName *)thunk_FUN_004949bd(local_a4,1,0);
        pDVar5 = (DName *)DName::operator+(pDVar5,(char)local_ac);
        puVar6 = (undefined4 *)DName::operator+(pDVar5,local_b4);
        bVar3 = true;
        goto LAB_00492dc5;
      }
LAB_00492d33:
      DAT_005d56b0 = pcVar1;
      thunk_FUN_0048cead(&DAT_005d56b0,0x40);
      local_44 = "`anonymous namespace\'";
      local_40 = 0x15;
      pDVar5 = (DName *)DName::DName(local_ec,(StringLiteral *)&local_44);
      DName::operator+(pDVar5,(DName *)&local_14);
      *(undefined **)param_1 = local_14;
      *(undefined4 *)(param_1 + 4) = local_10;
      if (*DAT_005d56a8 != 9) {
        thunk_FUN_0048d7c7(local_4c);
      }
    }
    else {
      this = (DName *)thunk_FUN_004949bd(local_5c,1,0);
      pDVar5 = local_64;
LAB_00492dbc:
      puVar6 = (undefined4 *)DName::operator+(this,pDVar5);
LAB_00492dc5:
      *(undefined4 *)param_1 = *puVar6;
      *(undefined4 *)(param_1 + 4) = puVar6[1];
    }
LAB_00492dd1:
  } while (param_1[4] == (DName)0x0);
  if (*DAT_005d56b0 == '\0') {
    if (*(int *)param_1 == 0) {
      DName::operator=(param_1,1);
    }
    else {
      pDVar5 = (DName *)DName::DName(local_64,1);
      local_14 = &DAT_00580e8c;
      local_10 = 2;
      pDVar5 = (DName *)DName::operator+(pDVar5,local_5c);
      puVar6 = (undefined4 *)DName::operator+(pDVar5,local_54);
      *(undefined4 *)param_1 = *puVar6;
      *(undefined4 *)(param_1 + 4) = puVar6[1];
    }
  }
  else if (*DAT_005d56b0 != '@') {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)param_1 = 0;
    param_1[4] = (DName)0x2;
  }
  return param_1;
}

