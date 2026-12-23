
DName * FUN_0048d8f2(DName *param_1,DName *param_2)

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
  DName local_78 [8];
  DName local_70 [8];
  undefined1 local_68 [8];
  DName local_60 [8];
  undefined1 local_58 [8];
  DName local_50 [8];
  char *local_48;
  uint local_44;
  char *local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  uint local_2c;
  char *local_28;
  uint local_24;
  int local_20;
  char *local_1c;
  uint local_18;
  uint local_14;
  char *local_10;
  char *local_c;
  int local_8;
  
  local_20 = DAT_005d56b0 - DAT_005d56b4;
  piVar10 = (int *)0x0;
  local_28 = (char *)0x0;
  local_24 = 0;
  uVar2 = thunk_FUN_00493ebb();
  if ((*(int *)param_2 == 0) || (local_8 = 1, (*(uint *)(param_2 + 4) & 0x200) == 0)) {
    local_8 = 0;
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
    local_24 = *(uint *)(param_2 + 4);
    goto LAB_0048e49c;
  }
  local_18 = uVar2 & 0x8000;
  if (local_18 == 0) {
LAB_0048dfdf:
    DName::operator+=((DName *)&local_28,param_2);
    if (local_18 == 0) {
      if (((uVar2 & 0x7c00) == 0x6800) || ((uVar2 & 0x7c00) == 0x7000)) {
        thunk_FUN_00494814(param_1,&local_28);
        return param_1;
      }
      if ((uVar2 & 0x7c00) == 0x6000) {
        local_48 = local_28;
        local_44 = local_24;
        DName::operator+=((DName *)&local_48,'{');
        thunk_FUN_004905cc(&local_40,0);
        pDVar4 = (DName *)DName::operator+((DName *)&local_48,local_78);
        local_48 = "}\'";
        local_44 = 2;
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
      piVar10 = (int *)UnDecorator::getExternalDataType(local_78);
    }
    else {
      uVar9 = uVar2 & 0x1b00;
      if (uVar9 == 0x1000 && (uVar2 & 0x8000) != 0) {
        local_48 = "`local static destructor helper\'";
        local_44 = 0x20;
        DName::operator+=((DName *)&local_28,(StringLiteral *)&local_48);
LAB_0048e1a0:
        if (((uVar2 & 0x1b00) != 0x1100 || (uVar2 & 0x8000) == 0) &&
           ((uVar2 & 0x1b00) != 0x1200 || (uVar2 & 0x8000) == 0)) goto LAB_0048e1e9;
      }
      else {
        if (uVar9 == 0x1100 && (uVar2 & 0x8000) != 0) {
          local_48 = "`template static data member constructor helper\'";
          local_44 = 0x30;
        }
        else {
          if (uVar9 != 0x1200 || (uVar2 & 0x8000) == 0) goto LAB_0048e186;
          local_48 = "`template static data member destructor helper\'";
          local_44 = 0x2f;
        }
        DName::operator+=((DName *)&local_28,(StringLiteral *)&local_48);
      }
      piVar10 = (int *)operator+((char)local_78,(DName *)0x20);
    }
LAB_0048e1f8:
    local_24 = piVar10[1];
    local_28 = (char *)*piVar10;
LAB_0048e203:
    bVar1 = (uVar2 & 0x6000) != 0;
    if ((uVar2 >> 0xf & 1) != 0) {
      bVar1 = (uVar2 & 0x1800) != 0x800;
    }
    if (!bVar1) {
      if ((~(DAT_005d56b8 >> 9) & 1) != 0) {
        if ((uVar2 >> 0xf & 1) == 0 || (uVar2 & 0x700) == 0x200) {
          local_48 = "static ";
          local_44 = 7;
          pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
          DName::operator+(pDVar4,(DName *)&local_48);
          local_28 = local_48;
          local_24 = local_44;
        }
        if ((((uVar2 >> 0xf & 1) != 0) && ((uVar2 & 0x700) == 0x100)) ||
           (((uVar2 & 0x400) != 0 &&
            ((((uVar2 & 0x700) == 0x500 || ((uVar2 & 0x700) == 0x600)) || ((uVar2 & 0x700) == 0x400)
             ))))) {
          local_48 = "virtual ";
          local_44 = 8;
          pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
          DName::operator+(pDVar4,(DName *)&local_48);
          local_28 = local_48;
          local_24 = local_44;
        }
      }
      if ((~(DAT_005d56b8 >> 7) & 1) != 0) {
        bVar1 = (uVar2 & 0x1800) == 0x800;
        if ((uVar2 >> 0xf & 1) != 0) {
          bVar1 = ((byte)uVar2 & 0xc0) == 0x40;
        }
        if (bVar1) {
          local_48 = "private: ";
          local_44 = 9;
        }
        else {
          bVar1 = (uVar2 & 0x1800) == 0x1000;
          if ((uVar2 >> 0xf & 1) != 0) {
            bVar1 = ((byte)uVar2 & 0xc0) == 0x80;
          }
          if (bVar1) {
            local_48 = "protected: ";
            local_44 = 0xb;
          }
          else {
            uVar7 = uVar2 & 0x1800;
            if ((uVar2 >> 0xf & 1) != 0) {
              uVar7 = uVar2 & 0xc0;
            }
            if (uVar7 != 0) goto LAB_0048e3dd;
            local_48 = "public: ";
            local_44 = 8;
          }
        }
        pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
        DName::operator+(pDVar4,(DName *)&local_48);
        local_28 = local_48;
        local_24 = local_44;
      }
    }
LAB_0048e3dd:
    bVar1 = (uVar2 & 0x6000) != 0;
    if ((uVar2 >> 0xf & 1) != 0) {
      bVar1 = (uVar2 & 0x1800) != 0x800;
    }
    if (((uVar2 & (-(uint)!bVar1 & 0xfffff400) + 0x1000) != 0) && ((DAT_005d56b8 & 0x1000) == 0)) {
      local_48 = "[thunk]:";
      local_44 = 8;
      pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
      DName::operator+(pDVar4,(DName *)&local_48);
      local_28 = local_48;
      local_24 = local_44;
    }
    if ((uVar2 & 0x10000) != 0) {
      local_48 = "extern \"C\" ";
      local_44 = 0xb;
      pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
      DName::operator+(pDVar4,(DName *)&local_48);
      local_28 = local_48;
      local_24 = local_44;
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
        uVar6 = thunk_FUN_0048ef80(&local_48);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        thunk_FUN_0048ef80(&local_48);
        piVar3 = (int *)operator+((char)&local_40,(DName *)0x20);
        local_28 = (char *)*piVar3;
        local_24 = piVar3[1];
      }
    }
    uVar7 = 0x1000;
    if ((uVar2 & 0x1800) == 0x800) {
      uVar7 = 0x400;
    }
    if (((uVar2 & uVar7) != 0) && ((uVar2 & 0x1800) == 0x1800)) {
      pDVar4 = (DName *)DName::operator+(param_2,(char)&local_40);
      thunk_FUN_004905cc(&local_48,0);
      pDVar4 = (DName *)DName::operator+(pDVar4,(DName *)&local_38);
      DName::operator+=((DName *)&local_28,pDVar4);
      thunk_FUN_00494536(&local_48);
      if ((DAT_005d56b8 & 0x1000) == 0) {
        pDVar4 = (DName *)operator+((char)&local_40,(DName *)0x2c);
        local_48 = "}\' ";
        local_44 = 3;
        pDVar4 = (DName *)DName::operator+(pDVar4,(StringLiteral *)&local_38);
        DName::operator+=((DName *)&local_28,pDVar4);
      }
      local_48 = "}\'";
      local_44 = 2;
      DName::operator+=((DName *)&local_28,(StringLiteral *)&local_48);
      thunk_FUN_0048f83a(&local_48);
      if (((~((DAT_005d56b8 >> 3 | DAT_005d56b8) >> 1) & 1) != 0) && ((DAT_005d56b8 & 0x1000) == 0))
      {
        pDVar4 = (DName *)operator+((char)&local_40,(DName *)0x20);
        pDVar4 = (DName *)DName::operator+(pDVar4,(char)&local_38);
        piVar10 = (int *)DName::operator+(pDVar4,(DName *)&local_30);
        goto LAB_0048e1f8;
      }
      thunk_FUN_0048d817(&local_48);
      goto LAB_0048e203;
    }
    local_40 = (char *)0x0;
    local_3c = 0;
    local_48 = (char *)0x0;
    uVar7 = 0x1000;
    local_44 = 0;
    local_30 = (char *)0x0;
    if ((uVar2 & 0x1800) == 0x800) {
      uVar7 = 0x400;
    }
    local_2c = 0;
    local_10 = (char *)0x0;
    local_14 = 0;
    local_38 = 0;
    local_34 = 0;
    if ((uVar2 & uVar7) != 0) {
      if ((uVar2 & 0x1800) == 0x800) {
        if ((uVar2 & 0x700) == 0x600) {
          thunk_FUN_004905cc(&local_1c,1);
          local_40 = local_1c;
          local_3c = local_18;
          thunk_FUN_004905cc(&local_1c,1);
          local_48 = local_1c;
          local_44 = local_18;
          thunk_FUN_004905cc(&local_1c,1);
        }
        else {
          if ((uVar2 & 0x700) != 0x500) goto LAB_0048dc0f;
          thunk_FUN_004905cc(&local_1c,1);
        }
        local_30 = local_1c;
        local_2c = local_18;
      }
LAB_0048dc0f:
      thunk_FUN_004905cc(&local_1c,1);
      local_10 = local_1c;
      local_14 = local_18;
    }
    if (((uVar2 & 0x1800) == 0x800) && ((uVar2 & 0x700) != 0x200)) {
      if (((byte)DAT_005d56b8 & 0x60) == 0x60) {
        uVar6 = UnDecorator::getThisType();
        thunk_FUN_0048d817(uVar6);
      }
      else {
        puVar5 = (undefined4 *)UnDecorator::getThisType();
        local_38 = *puVar5;
        local_34 = puVar5[1];
      }
    }
    if (((~(DAT_005d56b8 >> 1) & 1) == 0) || ((~(DAT_005d56b8 >> 4) & 1) == 0)) {
      uVar6 = thunk_FUN_0048f83a(local_50);
      thunk_FUN_0048d817(uVar6);
    }
    else {
      pDVar4 = (DName *)thunk_FUN_0048f83a(&local_1c);
      puVar5 = (undefined4 *)DName::operator+(pDVar4,local_50);
      local_28 = (char *)*puVar5;
      local_24 = puVar5[1];
    }
    if (*(char **)param_2 != (char *)0x0) {
      if ((local_28 == (char *)0x0) || ((DAT_005d56b8 & 0x1000) != 0)) {
        local_24 = *(uint *)(param_2 + 4);
        local_28 = *(char **)param_2;
      }
      else {
        pDVar4 = (DName *)operator+((char)local_50,(DName *)0x20);
        DName::operator+=((DName *)&local_28,pDVar4);
      }
    }
    pcVar8 = (char *)0x0;
    local_18 = 0;
    if (local_8 == 0) {
      piVar3 = (int *)thunk_FUN_00491536(8);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar10 = piVar3;
      }
      piVar3 = (int *)UnDecorator::getReturnType(local_50);
      pcVar8 = (char *)*piVar3;
      local_18 = piVar3[1];
LAB_0048dd6e:
      uVar7 = 0x1000;
      if ((uVar2 & 0x1800) == 0x800) {
        uVar7 = 0x400;
      }
      if ((uVar2 & uVar7) != 0) {
        if ((uVar2 & 0x1800) == 0x800) {
          if ((uVar2 & 0x700) == 0x600) {
            local_c = "`vtordispex{";
            local_8 = 0xc;
            pDVar4 = (DName *)DName::DName(local_50,(StringLiteral *)&local_c);
            DName::operator+(pDVar4,(DName *)&local_c);
            pDVar4 = (DName *)DName::operator+((DName *)&local_c,(char)local_58);
            pDVar4 = (DName *)DName::operator+(pDVar4,local_60);
            pDVar4 = (DName *)DName::operator+(pDVar4,(char)local_68);
            pDVar4 = (DName *)DName::operator+(pDVar4,local_70);
            cVar11 = (char)local_78;
          }
          else {
            if ((uVar2 & 0x700) != 0x500) goto LAB_0048de69;
            local_48 = "`vtordisp{";
            local_44 = 10;
            pDVar4 = (DName *)DName::DName(local_78,(StringLiteral *)&local_48);
            DName::operator+(pDVar4,(DName *)&local_48);
            cVar11 = (char)local_70;
            pDVar4 = (DName *)&local_48;
          }
          pDVar4 = (DName *)DName::operator+(pDVar4,cVar11);
          DName::operator+=((DName *)&local_28,pDVar4);
        }
        else {
LAB_0048de69:
          local_48 = "`adjustor{";
          local_44 = 10;
          DName::operator+=((DName *)&local_28,(StringLiteral *)&local_48);
        }
        local_48 = local_10;
        local_44 = local_14;
        local_40 = "}\' ";
        local_3c = 3;
        DName::operator+=((DName *)&local_48,(StringLiteral *)&local_40);
        DName::operator+=((DName *)&local_28,(DName *)&local_48);
      }
      if ((DAT_005d56c8 == 1) && (DAT_005d56c4 == 0)) {
        DAT_005d56c4 = local_20;
      }
      thunk_FUN_0048eab9(local_78);
      pDVar4 = (DName *)operator+((char)local_70,(DName *)0x28);
      pDVar4 = (DName *)DName::operator+(pDVar4,(char)local_68);
      DName::operator+=((DName *)&local_28,pDVar4);
      if (((uVar2 & 0x1800) == 0x800) && ((uVar2 & 0x700) != 0x200)) {
        DName::operator+=((DName *)&local_28,(DName *)&local_38);
      }
      if ((~(DAT_005d56b8 >> 0x13) & 1) == 0) {
        uVar6 = thunk_FUN_004928f2(local_78);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        pDVar4 = (DName *)thunk_FUN_004928f2(local_78);
        DName::operator+=((DName *)&local_28,pDVar4);
      }
      pDVar4 = (DName *)thunk_FUN_004915e3(local_78);
      DName::operator+=((DName *)&local_28,pDVar4);
      if ((~(DAT_005d56b8 >> 8) & 1) == 0) {
        uVar6 = thunk_FUN_00493e95(local_78);
        thunk_FUN_0048d817(uVar6);
      }
      else {
        pDVar4 = (DName *)thunk_FUN_00493e95(local_78);
        DName::operator+=((DName *)&local_28,pDVar4);
      }
      uVar6 = thunk_FUN_00490728(local_78);
      thunk_FUN_0048d817(uVar6);
      if (((~(DAT_005d56b8 >> 2) & 1) != 0) && (piVar10 != (int *)0x0)) {
        *piVar10 = (int)local_28;
        piVar10[1] = local_24;
        local_24 = local_18;
        local_28 = pcVar8;
      }
      goto LAB_0048e203;
    }
    UnDecorator::getReturnType(local_50);
    pDVar4 = (DName *)operator+((char)&local_c,(DName *)0x20);
    DName::operator+=((DName *)&local_28,pDVar4);
    if ((DAT_005d56b8 & 0x1000) == 0) goto LAB_0048dd6e;
  }
LAB_0048e491:
  *(char **)param_1 = local_28;
LAB_0048e49c:
  *(uint *)(param_1 + 4) = local_24;
  return param_1;
}

