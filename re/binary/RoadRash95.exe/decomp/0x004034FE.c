
DName * thunk_FUN_00492a8b(DName *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  DName *pDVar5;
  undefined4 *puVar6;
  DName *this;
  int *piVar7;
  undefined1 auStack_f4 [8];
  DName aDStack_ec [8];
  DName aDStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined1 auStack_cc [8];
  DName aDStack_c4 [8];
  undefined1 auStack_bc [8];
  DName aDStack_b4 [8];
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [8];
  DName aDStack_8c [8];
  DName aDStack_84 [16];
  undefined1 auStack_74 [8];
  DName aDStack_6c [8];
  DName aDStack_64 [8];
  StringLiteral aSStack_5c [8];
  DName aDStack_54 [8];
  undefined1 auStack_4c [8];
  char *pcStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  bVar3 = false;
  do {
    if ((*DAT_005d56b0 == '\0') || (*DAT_005d56b0 == '@')) break;
    if ((DAT_005d56bc != '\0') && (DAT_005d56bd == '\0')) {
      return param_1;
    }
    if (*(int *)param_1 != 0) {
      puStack_2c = &DAT_00580e8c;
      uStack_28 = 2;
      pDVar5 = (DName *)DName::DName(aDStack_6c,(StringLiteral *)&puStack_2c);
      DName::operator+(pDVar5,(DName *)&uStack_34);
      *(undefined4 *)param_1 = uStack_34;
      *(undefined4 *)(param_1 + 4) = uStack_30;
      if (bVar3) {
        puVar6 = (undefined4 *)operator+((char)auStack_74,(DName *)0x5b);
        bVar3 = false;
        *(undefined4 *)param_1 = *puVar6;
        *(undefined4 *)(param_1 + 4) = puVar6[1];
      }
    }
    if (*DAT_005d56b0 == '?') {
      pcVar1 = DAT_005d56b0 + 1;
      cVar2 = *pcVar1;
      if (cVar2 == '$') {
        this = (DName *)thunk_FUN_004949bd(auStack_f4,1,0);
        pDVar5 = aDStack_54;
        goto LAB_00492dbc;
      }
      if (cVar2 != '%') {
        if (cVar2 == '?') {
          if ((DAT_005d56b0[2] != '_') || (DAT_005d56b0[3] != '?')) {
            DAT_005d56b0 = pcVar1;
            thunk_FUN_004902e3(auStack_cc);
            pDVar5 = (DName *)operator+((char)auStack_d4,(DName *)0x60);
            this = (DName *)DName::operator+(pDVar5,(char)auStack_dc);
            pDVar5 = aDStack_e4;
            goto LAB_00492dbc;
          }
          DAT_005d56b0 = DAT_005d56b0 + 2;
          pDVar5 = (DName *)thunk_FUN_004916ad(auStack_bc,0,0);
          puVar6 = (undefined4 *)DName::operator+(pDVar5,aDStack_c4);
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
            iStack_c = 0;
            DAT_005d56b0 = DAT_005d56b0 + 2;
            iStack_8 = 0;
            do {
              iVar4 = iStack_c;
              thunk_FUN_004949bd(&iStack_24,1,0);
              if ((char)iStack_20 == '\0') {
                if (iVar4 == 0) {
                  iStack_c = iStack_24;
                  iStack_8 = iStack_20;
                }
                else {
                  iStack_1c = iStack_24;
                  iStack_18 = iStack_20;
                  puStack_3c = &DAT_00580e8c;
                  uStack_38 = 2;
                  DName::operator+=((DName *)&iStack_1c,(StringLiteral *)&puStack_3c);
                  piVar7 = (int *)DName::operator+((DName *)&iStack_1c,aDStack_8c);
                  iStack_c = *piVar7;
                  iStack_8 = piVar7[1];
                }
              }
              else {
                iStack_c = 0;
                iStack_8 = 2;
              }
              if ((char)iStack_8 != '\0') {
                *(undefined4 *)(param_1 + 4) = 0;
                *(undefined4 *)param_1 = 0;
                param_1[4] = (DName)0x2;
                goto LAB_00492dd1;
              }
            } while (*DAT_005d56b0 != '@');
            pDVar5 = (DName *)operator+((char)auStack_94,(DName *)0x5b);
            puVar6 = (undefined4 *)DName::operator+(pDVar5,(char)auStack_9c);
            *(undefined4 *)param_1 = *puVar6;
            *(undefined4 *)(param_1 + 4) = puVar6[1];
            goto LAB_00492cef;
          }
          DAT_005d56b0 = pcVar1;
          this = (DName *)UnDecorator::getLexicalFrame();
          pDVar5 = aDStack_84;
          goto LAB_00492dbc;
        }
        DAT_005d56b0 = DAT_005d56b0 + 2;
        pDVar5 = (DName *)thunk_FUN_004949bd(auStack_a4,1,0);
        pDVar5 = (DName *)DName::operator+(pDVar5,(char)auStack_ac);
        puVar6 = (undefined4 *)DName::operator+(pDVar5,aDStack_b4);
        bVar3 = true;
        goto LAB_00492dc5;
      }
LAB_00492d33:
      DAT_005d56b0 = pcVar1;
      thunk_FUN_0048cead(&DAT_005d56b0,0x40);
      pcStack_44 = "`anonymous namespace\'";
      uStack_40 = 0x15;
      pDVar5 = (DName *)DName::DName(aDStack_ec,(StringLiteral *)&pcStack_44);
      DName::operator+(pDVar5,(DName *)&puStack_14);
      *(undefined **)param_1 = puStack_14;
      *(undefined4 *)(param_1 + 4) = uStack_10;
      if (*DAT_005d56a8 != 9) {
        thunk_FUN_0048d7c7(auStack_4c);
      }
    }
    else {
      this = (DName *)thunk_FUN_004949bd(aSStack_5c,1,0);
      pDVar5 = aDStack_64;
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
      pDVar5 = (DName *)DName::DName(aDStack_64,1);
      puStack_14 = &DAT_00580e8c;
      uStack_10 = 2;
      pDVar5 = (DName *)DName::operator+(pDVar5,aSStack_5c);
      puVar6 = (undefined4 *)DName::operator+(pDVar5,aDStack_54);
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

