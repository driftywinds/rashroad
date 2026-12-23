
DName * FUN_00490f1c(DName *param_1,int *param_2)

{
  char cVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  DNameStatus DVar8;
  DName local_34 [8];
  DName local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  int local_8;
  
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
      local_14 = 0;
      local_10 = 0;
      local_c = (undefined *)*param_2;
      local_8 = param_2[1];
      if ((uVar6 & 2) != 0) {
        if (*DAT_005d56b0 == '@') {
          DAT_005d56b0 = DAT_005d56b0 + 1;
        }
        else {
          local_1c = &DAT_00580e8c;
          local_18 = 2;
          pDVar2 = (DName *)DName::DName(local_2c,(StringLiteral *)&local_1c);
          DName::operator+(pDVar2,(DName *)&local_1c);
          local_c = local_1c;
          local_8 = local_18;
          if (*DAT_005d56b0 == '\0') {
            pDVar2 = (DName *)DName::DName(local_34,1);
            DName::operator+(pDVar2,(DName *)&local_1c);
            local_c = local_1c;
            local_8 = local_18;
          }
          else {
            thunk_FUN_00492a8b(local_2c);
            pDVar2 = (DName *)operator+((char)&local_1c,(DName *)0x20);
            puVar3 = (undefined4 *)DName::operator+(pDVar2,local_34);
            local_c = (undefined *)*puVar3;
            local_8 = puVar3[1];
          }
        }
        if (*DAT_005d56b0 == '\0') {
          pDVar2 = (DName *)DName::DName(local_34,1);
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
          local_14 = *puVar3;
          local_10 = puVar3[1];
        }
      }
      if ((uVar6 & 4) != 0) {
        if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
          uVar4 = thunk_FUN_0048ef80(local_34);
          thunk_FUN_0048d817(uVar4);
        }
        else {
          thunk_FUN_0048ef80(local_34);
          pDVar2 = (DName *)operator+((char)local_2c,(DName *)0x20);
          puVar3 = (undefined4 *)DName::operator+(pDVar2,(DName *)&local_1c);
          local_c = (undefined *)*puVar3;
          local_8 = puVar3[1];
        }
      }
      if ((~(DAT_005d56b8 >> 1) & 1) == 0) {
        uVar4 = thunk_FUN_0048f83a(local_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_0048f83a(local_34);
        puVar3 = (undefined4 *)DName::operator+(pDVar2,local_2c);
        local_c = (undefined *)*puVar3;
        local_8 = puVar3[1];
      }
      if (*param_2 != 0) {
        pDVar2 = (DName *)operator+((char)local_34,(DName *)0x28);
        puVar3 = (undefined4 *)DName::operator+(pDVar2,(char)local_2c);
        local_c = (undefined *)*puVar3;
        local_8 = puVar3[1];
      }
      puVar3 = (undefined4 *)thunk_FUN_00491536(8);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0;
      }
      pDVar2 = (DName *)&local_24;
      puVar7 = puVar3;
      UnDecorator::getReturnType(pDVar2);
      thunk_FUN_0048eab9(local_34,pDVar2,puVar7);
      pDVar2 = (DName *)operator+((char)local_2c,(DName *)0x28);
      pDVar2 = (DName *)DName::operator+(pDVar2,(char)&local_1c);
      DName::operator+=((DName *)&local_c,pDVar2);
      if ((((byte)DAT_005d56b8 & 0x60) != 0x60) && ((uVar6 & 2) != 0)) {
        DName::operator+=((DName *)&local_c,(DName *)&local_14);
      }
      if ((~(DAT_005d56b8 >> 0x13) & 1) == 0) {
        uVar4 = thunk_FUN_004928f2(local_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_004928f2(local_34);
        DName::operator+=((DName *)&local_c,pDVar2);
      }
      pDVar2 = (DName *)thunk_FUN_004915e3(local_34);
      DName::operator+=((DName *)&local_c,pDVar2);
      if ((~(DAT_005d56b8 >> 8) & 1) == 0) {
        uVar4 = thunk_FUN_00493e95(local_34);
        thunk_FUN_0048d817(uVar4);
      }
      else {
        pDVar2 = (DName *)thunk_FUN_00493e95(local_34);
        DName::operator+=((DName *)&local_c,pDVar2);
      }
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_c;
        puVar3[1] = local_8;
        *(undefined4 *)param_1 = local_24;
        *(undefined4 *)(param_1 + 4) = local_20;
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

