
DName * thunk_FUN_00490f1c(DName *param_1,int *param_2)

{
  char cVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  DNameStatus DVar8;
  DName aDStack_34 [8];
  DName aDStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  int iStack_8;
  
  cVar1 = *DAT_005d56b0;
  pcVar5 = DAT_005d56b0;
  if (cVar1 == '\0') {
LAB_004912ae:
    DAT_005d56b0 = pcVar5;
    operator+(param_1,1,param_2);
    return param_1;
  }
  if ((('5' < cVar1) && (cVar1 < ':')) || (cVar1 == '_')) {
    uVar6 = (int)cVar1 - 0x36;
    pcVar5 = DAT_005d56b0 + 1;
    if (uVar6 == 0x29) {
      if (*pcVar5 == '\0') goto LAB_004912ae;
      uVar6 = (int)*pcVar5 - 0x3d;
      DAT_005d56b0 = DAT_005d56b0 + 2;
      if (((int)uVar6 < 4) || (7 < (int)uVar6)) {
        uVar6 = 0xffffffff;
      }
    }
    else {
      DAT_005d56b0 = pcVar5;
      if (((int)uVar6 < 0) || (3 < (int)uVar6)) goto LAB_004912aa;
    }
    if (uVar6 != 0xffffffff) {
      uStack_14 = 0;
      uStack_10 = 0;
      puStack_c = (undefined *)*param_2;
      iStack_8 = param_2[1];
      if ((uVar6 & 2) != 0) {
        if (*DAT_005d56b0 == '@') {
          DAT_005d56b0 = DAT_005d56b0 + 1;
        }
        else {
          puStack_1c = &DAT_00580e8c;
          iStack_18 = 2;
          pDVar2 = (DName *)DName::DName(aDStack_2c,(StringLiteral *)&puStack_1c);
          DName::operator+(pDVar2,(DName *)&puStack_1c);
          puStack_c = puStack_1c;
          iStack_8 = iStack_18;
          if (*DAT_005d56b0 == '\0') {
            pDVar2 = (DName *)DName::DName(aDStack_34,1);
            DName::operator+(pDVar2,(DName *)&puStack_1c);
            puStack_c = puStack_1c;
            iStack_8 = iStack_18;
          }
          else {
            thunk_FUN_00492a8b(aDStack_2c);
            pDVar2 = (DName *)operator+((char)&puStack_1c,(DName *)0x20);
            puVar3 = (undefined4 *)DName::operator+(pDVar2,aDStack_34);
            puStack_c = (undefined *)*puVar3;
            iStack_8 = puVar3[1];
          }
        }
        if (*DAT_005d56b0 == '\0') {
          pDVar2 = (DName *)DName::DName(aDStack_34,1);
          DName::operator+(pDVar2,param_1);
          return param_1;
        }
        if (*DAT_005d56b0 != '@') goto LAB_004912aa;
        DAT_005d56b0 = DAT_005d56b0 + 1;
        if (((byte)DAT_005d56b8 & 0x60) == 0x60) {
          uVar4 = UnDecorator::getThisType();
          thunk_FUN_0048d817(uVar4);
        }
        else {
          puVar3 = (undefined4 *)UnDecorator::getThisType();
          uStack_14 = *puVar3;
          uStack_10 = puVar3[1];
        }
      }
      if ((uVar6 & 4) != 0) {
        if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
          uVar4 = thunk_FUN_0048ef80(aDStack_34);
          thunk_FUN_0048d817(uVar4);
        }
        else {
          thunk_FUN_0048ef80(aDStack_34);
          pDVar2 = (DName *)operator+((char)aDStack_2c,(DName *)0x20);
          puVar3 = (undefined4 *)DName::operator+(pDVar2,(DName *)&puStack_1c);
          puStack_c = (undefined *)*puVar3;
          iStack_8 = puVar3[1];
        }
      }
      if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
        uVar4 = thunk_FUN_0048f83a(aDStack_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_0048f83a(aDStack_34);
        puVar3 = (undefined4 *)DName::operator+(pDVar2,aDStack_2c);
        puStack_c = (undefined *)*puVar3;
        iStack_8 = puVar3[1];
      }
      if (*param_2 != 0) {
        pDVar2 = (DName *)operator+((char)aDStack_34,(DName *)0x28);
        puVar3 = (undefined4 *)DName::operator+(pDVar2,(char)aDStack_2c);
        puStack_c = (undefined *)*puVar3;
        iStack_8 = puVar3[1];
      }
      puVar3 = (undefined4 *)thunk_FUN_00491536(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      pDVar2 = (DName *)&uStack_24;
      puVar7 = puVar3;
      UnDecorator::getReturnType(pDVar2);
      thunk_FUN_0048eab9(aDStack_34,pDVar2,puVar7);
      pDVar2 = (DName *)operator+((char)aDStack_2c,(DName *)0x28);
      pDVar2 = (DName *)DName::operator+(pDVar2,(char)&puStack_1c);
      DName::operator+=((DName *)&puStack_c,pDVar2);
      if ((((byte)DAT_005d56b8 & 0x60) != 0x60) && ((uVar6 & 2) != 0)) {
        DName::operator+=((DName *)&puStack_c,(DName *)&uStack_14);
      }
      if ((~(DAT_005d56b8 >> 0x13) & 1) == 0) {
        uVar4 = thunk_FUN_004928f2(aDStack_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_004928f2(aDStack_34);
        DName::operator+=((DName *)&puStack_c,pDVar2);
      }
      pDVar2 = (DName *)thunk_FUN_004915e3(aDStack_34);
      DName::operator+=((DName *)&puStack_c,pDVar2);
      if ((~(DAT_005d56b8 >> 8) & 1) == 0) {
        uVar4 = thunk_FUN_00493e95(aDStack_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_00493e95(aDStack_34);
        DName::operator+=((DName *)&puStack_c,pDVar2);
      }
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puStack_c;
        puVar3[1] = iStack_8;
        *(undefined4 *)param_1 = uStack_24;
        *(undefined4 *)(param_1 + 4) = uStack_20;
        return param_1;
      }
      DVar8 = 3;
      goto LAB_004912a0;
    }
  }
LAB_004912aa:
  DVar8 = 2;
LAB_004912a0:
  DName::DName(param_1,DVar8);
  return param_1;
}

