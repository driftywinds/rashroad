
DName * thunk_FUN_0048d8f2(DName *param_1,DName *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  DName *pDVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  char cVar11;
  DName aDStack_78 [8];
  DName aDStack_70 [8];
  undefined1 auStack_68 [8];
  DName aDStack_60 [8];
  undefined1 auStack_58 [8];
  DName aDStack_50 [8];
  char *pcStack_48;
  uint uStack_44;
  char *pcStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  uint uStack_2c;
  char *pcStack_28;
  uint uStack_24;
  int iStack_20;
  char *pcStack_1c;
  uint uStack_18;
  uint uStack_14;
  char *pcStack_10;
  char *pcStack_c;
  int iStack_8;
  
  iStack_20 = DAT_005d56b0 - DAT_005d56b4;
  piVar10 = (int *)0x0;
  pcStack_28 = (char *)0x0;
  uStack_24 = 0;
  uVar2 = thunk_FUN_00493ebb();
  if ((*(int *)param_2 == 0) || (iStack_8 = 1, (*(uint *)(param_2 + 4) & 0x200) == 0)) {
    iStack_8 = 0;
  }
  if (uVar2 == 0xffff) {
    DName::DName(param_1,2);
    return param_1;
  }
  if (uVar2 == 0xfffe) {
    operator+(param_1,1,param_2);
    return param_1;
  }
  if (uVar2 == 0xfffd) {
    *(int *)param_1 = *(int *)param_2;
    uStack_24 = *(uint *)(param_2 + 4);
    goto LAB_0048e49c;
  }
  uStack_18 = uVar2 & 0x8000;
  if (uStack_18 == 0) {
LAB_0048dfdf:
    DName::operator+=((DName *)&pcStack_28,param_2);
    if (uStack_18 == 0) {
      if (((uVar2 & 0x7c00) == 0x6800) || ((uVar2 & 0x7c00) == 0x7000)) {
        thunk_FUN_00494814(param_1,&pcStack_28);
        return param_1;
      }
      if ((uVar2 & 0x7c00) == 0x6000) {
        pcStack_48 = pcStack_28;
        uStack_44 = uStack_24;
        DName::operator+=((DName *)&pcStack_48,'{');
        thunk_FUN_004905cc(&pcStack_40,0);
        pDVar4 = (DName *)DName::operator+((DName *)&pcStack_48,aDStack_78);
        pcStack_48 = "}\'";
        uStack_44 = 2;
        DName::operator+(pDVar4,(StringLiteral *)param_1);
        return param_1;
      }
    }
    if ((uVar2 & 0xfc00) == 0x7c00) {
      UnDecorator::getVdispMapType(param_1);
      return param_1;
    }
    bVar1 = (uVar2 & 0x6000) == 0;
    if ((uVar2 & 0x8000) != 0) {
      bVar1 = (uVar2 & 0x1800) == 0x800;
    }
    uVar7 = (-(uint)bVar1 & 0xfffff400) + 0x1000 & uVar2;
    if (uVar7 == 0) {
LAB_0048e186:
      if (((uVar2 & 0x8000) == 0) && ((uVar2 & 0x7c00) == 0x7800)) goto LAB_0048e491;
      if (uVar7 != 0) goto LAB_0048e1a0;
LAB_0048e1e9:
      piVar10 = (int *)UnDecorator::getExternalDataType(aDStack_78);
    }
    else {
      uVar9 = uVar2 & 0x1b00;
      if (uVar9 == 0x1000 && (uVar2 & 0x8000) != 0) {
        pcStack_48 = "`local static destructor helper\'";
        uStack_44 = 0x20;
        DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&pcStack_48);
LAB_0048e1a0:
        if (((uVar2 & 0x1b00) != 0x1100 || (uVar2 & 0x8000) == 0) &&
           ((uVar2 & 0x1b00) != 0x1200 || (uVar2 & 0x8000) == 0)) goto LAB_0048e1e9;
      }
      else {
        if (uVar9 == 0x1100 && (uVar2 & 0x8000) != 0) {
          pcStack_48 = "`template static data member constructor helper\'";
          uStack_44 = 0x30;
        }
        else {
          if (uVar9 != 0x1200 || (uVar2 & 0x8000) == 0) goto LAB_0048e186;
          pcStack_48 = "`template static data member destructor helper\'";
          uStack_44 = 0x2f;
        }
        DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&pcStack_48);
      }
      piVar10 = (int *)operator+((char)aDStack_78,(DName *)0x20);
    }
LAB_0048e1f8:
    uStack_24 = piVar10[1];
    pcStack_28 = (char *)*piVar10;
LAB_0048e203:
    bVar1 = (uVar2 & 0x6000) != 0;
    if ((uVar2 >> 0xf & 1) != 0) {
      bVar1 = (uVar2 & 0x1800) != 0x800;
    }
    if (!bVar1) {
      if ((~(DAT_005d56b8 >> 9) & 1) != 0) {
        if ((uVar2 >> 0xf & 1) == 0 || (uVar2 & 0x700) == 0x200) {
          pcStack_48 = "static ";
          uStack_44 = 7;
          pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
          DName::operator+(pDVar4,(DName *)&pcStack_48);
          pcStack_28 = pcStack_48;
          uStack_24 = uStack_44;
        }
        if ((((uVar2 >> 0xf & 1) != 0) && ((uVar2 & 0x700) == 0x100)) ||
           (((uVar2 & 0x400) != 0 &&
            ((((uVar2 & 0x700) == 0x500 || ((uVar2 & 0x700) == 0x600)) || ((uVar2 & 0x700) == 0x400)
             ))))) {
          pcStack_48 = "virtual ";
          uStack_44 = 8;
          pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
          DName::operator+(pDVar4,(DName *)&pcStack_48);
          pcStack_28 = pcStack_48;
          uStack_24 = uStack_44;
        }
      }
      if ((~(DAT_005d56b8 >> 7) & 1) != 0) {
        bVar1 = (uVar2 & 0x1800) == 0x800;
        if ((uVar2 >> 0xf & 1) != 0) {
          bVar1 = ((byte)uVar2 & 0xc0) == 0x40;
        }
        if (bVar1) {
          pcStack_48 = "private: ";
          uStack_44 = 9;
        }
        else {
          bVar1 = (uVar2 & 0x1800) == 0x1000;
          if ((uVar2 >> 0xf & 1) != 0) {
            bVar1 = ((byte)uVar2 & 0xc0) == 0x80;
          }
          if (bVar1) {
            pcStack_48 = "protected: ";
            uStack_44 = 0xb;
          }
          else {
            uVar7 = uVar2 & 0x1800;
            if ((uVar2 >> 0xf & 1) != 0) {
              uVar7 = uVar2 & 0xc0;
            }
            if (uVar7 != 0) goto LAB_0048e3dd;
            pcStack_48 = "public: ";
            uStack_44 = 8;
          }
        }
        pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
        DName::operator+(pDVar4,(DName *)&pcStack_48);
        pcStack_28 = pcStack_48;
        uStack_24 = uStack_44;
      }
    }
LAB_0048e3dd:
    bVar1 = (uVar2 & 0x6000) != 0;
    if ((uVar2 >> 0xf & 1) != 0) {
      bVar1 = (uVar2 & 0x1800) != 0x800;
    }
    if (((uVar2 & (-(uint)!bVar1 & 0xfffff400) + 0x1000) != 0) && ((DAT_005d56b8 & 0x1000) == 0)) {
      pcStack_48 = "[thunk]:";
      uStack_44 = 8;
      pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
      DName::operator+(pDVar4,(DName *)&pcStack_48);
      pcStack_28 = pcStack_48;
      uStack_24 = uStack_44;
    }
    if ((uVar2 & 0x10000) != 0) {
      pcStack_48 = "extern \"C\" ";
      uStack_44 = 0xb;
      pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
      DName::operator+(pDVar4,(DName *)&pcStack_48);
      pcStack_28 = pcStack_48;
      uStack_24 = uStack_44;
    }
  }
  else {
    uVar7 = 0x1000;
    if ((uVar2 & 0x1800) == 0x800) {
      uVar7 = 0x400;
    }
    if (((uVar2 & uVar7) != 0) &&
       (((uVar7 = uVar2 & 0x1b00, uVar7 == 0x1000 || (uVar7 == 0x1100)) || (uVar7 == 0x1200))))
    goto LAB_0048dfdf;
    if ((uVar2 & 0x4000) != 0) {
      if ((~((DAT_005d56b8 >> 2 | DAT_005d56b8) >> 1) & 1) == 0) {
        uVar6 = thunk_FUN_0048ef80(&pcStack_48);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        thunk_FUN_0048ef80(&pcStack_48);
        piVar3 = (int *)operator+((char)&pcStack_40,(DName *)0x20);
        pcStack_28 = (char *)*piVar3;
        uStack_24 = piVar3[1];
      }
    }
    uVar7 = 0x1000;
    if ((uVar2 & 0x1800) == 0x800) {
      uVar7 = 0x400;
    }
    if (((uVar2 & uVar7) != 0) && ((uVar2 & 0x1800) == 0x1800)) {
      pDVar4 = (DName *)DName::operator+(param_2,(char)&pcStack_40);
      thunk_FUN_004905cc(&pcStack_48,0);
      pDVar4 = (DName *)DName::operator+(pDVar4,(DName *)&uStack_38);
      DName::operator+=((DName *)&pcStack_28,pDVar4);
      thunk_FUN_00494536(&pcStack_48);
      if ((DAT_005d56b8 & 0x1000) == 0) {
        pDVar4 = (DName *)operator+((char)&pcStack_40,(DName *)0x2c);
        pcStack_48 = "}\' ";
        uStack_44 = 3;
        pDVar4 = (DName *)DName::operator+(pDVar4,(StringLiteral *)&uStack_38);
        DName::operator+=((DName *)&pcStack_28,pDVar4);
      }
      pcStack_48 = "}\'";
      uStack_44 = 2;
      DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&pcStack_48);
      thunk_FUN_0048f83a(&pcStack_48);
      if (((~((DAT_005d56b8 >> 3 | DAT_005d56b8) >> 1) & 1) != 0) && ((DAT_005d56b8 & 0x1000) == 0))
      {
        pDVar4 = (DName *)operator+((char)&pcStack_40,(DName *)0x20);
        pDVar4 = (DName *)DName::operator+(pDVar4,(char)&uStack_38);
        piVar10 = (int *)DName::operator+(pDVar4,(DName *)&pcStack_30);
        goto LAB_0048e1f8;
      }
      thunk_FUN_0048d817(&pcStack_48);
      goto LAB_0048e203;
    }
    pcStack_40 = (char *)0x0;
    uStack_3c = 0;
    pcStack_48 = (char *)0x0;
    uVar7 = 0x1000;
    uStack_44 = 0;
    pcStack_30 = (char *)0x0;
    if ((uVar2 & 0x1800) == 0x800) {
      uVar7 = 0x400;
    }
    uStack_2c = 0;
    pcStack_10 = (char *)0x0;
    uStack_14 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    if ((uVar2 & uVar7) != 0) {
      if ((uVar2 & 0x1800) == 0x800) {
        if ((uVar2 & 0x700) == 0x600) {
          thunk_FUN_004905cc(&pcStack_1c,1);
          pcStack_40 = pcStack_1c;
          uStack_3c = uStack_18;
          thunk_FUN_004905cc(&pcStack_1c,1);
          pcStack_48 = pcStack_1c;
          uStack_44 = uStack_18;
          thunk_FUN_004905cc(&pcStack_1c,1);
        }
        else {
          if ((uVar2 & 0x700) != 0x500) goto LAB_0048dc0f;
          thunk_FUN_004905cc(&pcStack_1c,1);
        }
        pcStack_30 = pcStack_1c;
        uStack_2c = uStack_18;
      }
LAB_0048dc0f:
      thunk_FUN_004905cc(&pcStack_1c,1);
      pcStack_10 = pcStack_1c;
      uStack_14 = uStack_18;
    }
    if (((uVar2 & 0x1800) == 0x800) && ((uVar2 & 0x700) != 0x200)) {
      if (((byte)DAT_005d56b8 & 0x60) == 0x60) {
        uVar6 = UnDecorator::getThisType();
        thunk_FUN_0048d817(uVar6);
      }
      else {
        puVar5 = (undefined4 *)UnDecorator::getThisType();
        uStack_38 = *puVar5;
        uStack_34 = puVar5[1];
      }
    }
    if (((~(DAT_005d56b8 >> 1) & 1) == 0) || ((~(DAT_005d56b8 >> 4) & 1) == 0)) {
      uVar6 = thunk_FUN_0048f83a(aDStack_50);
      thunk_FUN_0048d817(uVar6);
    }
    else {
      pDVar4 = (DName *)thunk_FUN_0048f83a(&pcStack_1c);
      puVar5 = (undefined4 *)DName::operator+(pDVar4,aDStack_50);
      pcStack_28 = (char *)*puVar5;
      uStack_24 = puVar5[1];
    }
    if (*(char **)param_2 != (char *)0x0) {
      if ((pcStack_28 == (char *)0x0) || ((DAT_005d56b8 & 0x1000) != 0)) {
        uStack_24 = *(uint *)(param_2 + 4);
        pcStack_28 = *(char **)param_2;
      }
      else {
        pDVar4 = (DName *)operator+((char)aDStack_50,(DName *)0x20);
        DName::operator+=((DName *)&pcStack_28,pDVar4);
      }
    }
    pcVar8 = (char *)0x0;
    uStack_18 = 0;
    if (iStack_8 == 0) {
      piVar3 = (int *)thunk_FUN_00491536(8);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar10 = piVar3;
      }
      piVar3 = (int *)UnDecorator::getReturnType(aDStack_50);
      pcVar8 = (char *)*piVar3;
      uStack_18 = piVar3[1];
LAB_0048dd6e:
      uVar7 = 0x1000;
      if ((uVar2 & 0x1800) == 0x800) {
        uVar7 = 0x400;
      }
      if ((uVar2 & uVar7) != 0) {
        if ((uVar2 & 0x1800) == 0x800) {
          if ((uVar2 & 0x700) == 0x600) {
            pcStack_c = "`vtordispex{";
            iStack_8 = 0xc;
            pDVar4 = (DName *)DName::DName(aDStack_50,(StringLiteral *)&pcStack_c);
            DName::operator+(pDVar4,(DName *)&pcStack_c);
            pDVar4 = (DName *)DName::operator+((DName *)&pcStack_c,(char)auStack_58);
            pDVar4 = (DName *)DName::operator+(pDVar4,aDStack_60);
            pDVar4 = (DName *)DName::operator+(pDVar4,(char)auStack_68);
            pDVar4 = (DName *)DName::operator+(pDVar4,aDStack_70);
            cVar11 = (char)aDStack_78;
          }
          else {
            if ((uVar2 & 0x700) != 0x500) goto LAB_0048de69;
            pcStack_48 = "`vtordisp{";
            uStack_44 = 10;
            pDVar4 = (DName *)DName::DName(aDStack_78,(StringLiteral *)&pcStack_48);
            DName::operator+(pDVar4,(DName *)&pcStack_48);
            cVar11 = (char)aDStack_70;
            pDVar4 = (DName *)&pcStack_48;
          }
          pDVar4 = (DName *)DName::operator+(pDVar4,cVar11);
          DName::operator+=((DName *)&pcStack_28,pDVar4);
        }
        else {
LAB_0048de69:
          pcStack_48 = "`adjustor{";
          uStack_44 = 10;
          DName::operator+=((DName *)&pcStack_28,(StringLiteral *)&pcStack_48);
        }
        pcStack_48 = pcStack_10;
        uStack_44 = uStack_14;
        pcStack_40 = "}\' ";
        uStack_3c = 3;
        DName::operator+=((DName *)&pcStack_48,(StringLiteral *)&pcStack_40);
        DName::operator+=((DName *)&pcStack_28,(DName *)&pcStack_48);
      }
      if ((DAT_005d56c8 == 1) && (DAT_005d56c4 == 0)) {
        DAT_005d56c4 = iStack_20;
      }
      thunk_FUN_0048eab9(aDStack_78);
      pDVar4 = (DName *)operator+((char)aDStack_70,(DName *)0x28);
      pDVar4 = (DName *)DName::operator+(pDVar4,(char)auStack_68);
      DName::operator+=((DName *)&pcStack_28,pDVar4);
      if (((uVar2 & 0x1800) == 0x800) && ((uVar2 & 0x700) != 0x200)) {
        DName::operator+=((DName *)&pcStack_28,(DName *)&uStack_38);
      }
      if ((~(DAT_005d56b8 >> 0x13) & 1) == 0) {
        uVar6 = thunk_FUN_004928f2(aDStack_78);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        pDVar4 = (DName *)thunk_FUN_004928f2(aDStack_78);
        DName::operator+=((DName *)&pcStack_28,pDVar4);
      }
      pDVar4 = (DName *)thunk_FUN_004915e3(aDStack_78);
      DName::operator+=((DName *)&pcStack_28,pDVar4);
      if ((~(DAT_005d56b8 >> 8) & 1) == 0) {
        uVar6 = thunk_FUN_00493e95(aDStack_78);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        pDVar4 = (DName *)thunk_FUN_00493e95(aDStack_78);
        DName::operator+=((DName *)&pcStack_28,pDVar4);
      }
      uVar6 = thunk_FUN_00490728(aDStack_78);
      thunk_FUN_0048d817(uVar6);
      if (((~(DAT_005d56b8 >> 2) & 1) != 0) && (piVar10 != (int *)0x0)) {
        *piVar10 = (int)pcStack_28;
        piVar10[1] = uStack_24;
        uStack_24 = uStack_18;
        pcStack_28 = pcVar8;
      }
      goto LAB_0048e203;
    }
    UnDecorator::getReturnType(aDStack_50);
    pDVar4 = (DName *)operator+((char)&pcStack_c,(DName *)0x20);
    DName::operator+=((DName *)&pcStack_28,pDVar4);
    if ((DAT_005d56b8 & 0x1000) == 0) goto LAB_0048dd6e;
  }
LAB_0048e491:
  *(char **)param_1 = pcStack_28;
LAB_0048e49c:
  *(uint *)(param_1 + 4) = uStack_24;
  return param_1;
}

