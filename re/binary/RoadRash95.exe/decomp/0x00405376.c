
StringLiteral * thunk_FUN_0048f05a(StringLiteral *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  DName *pDVar4;
  uint uVar5;
  DName aDStack_28 [8];
  char *pcStack_20;
  uint uStack_1c;
  char *pcStack_18;
  uint uStack_14;
  char *pcStack_10;
  uint uStack_c;
  byte bStack_5;
  
  bVar2 = *DAT_005d56b0;
  if (bVar2 == 0) {
    operator+(param_1,1,param_2);
    return param_1;
  }
  pbVar1 = DAT_005d56b0 + 1;
  uVar5 = (uint)bVar2;
  bStack_5 = 0;
  pcStack_10 = (char *)0x0;
  uStack_c = 0;
  if (uVar5 < 0x59) {
    if (uVar5 == 0x58) {
      pcStack_20 = "void";
      uStack_1c = 4;
LAB_0048f10e:
      DAT_005d56b0 = pbVar1;
      DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_20);
      goto LAB_0048f50c;
    }
    switch(bVar2) {
    case 0x43:
    case 0x44:
    case 0x45:
      pcStack_20 = "char";
      goto LAB_0048f0bf;
    case 0x46:
    case 0x47:
      pcStack_20 = "short";
      uStack_1c = 5;
      break;
    case 0x48:
    case 0x49:
      pcStack_20 = "int";
      uStack_1c = 3;
      break;
    case 0x4a:
    case 0x4b:
      pcStack_20 = "long";
LAB_0048f0bf:
      uStack_1c = 4;
      break;
    default:
      goto switchD_0048f0b1_caseD_4c;
    case 0x4d:
      pcStack_20 = "float";
      uStack_1c = 5;
      goto LAB_0048f10e;
    case 0x4f:
      pcStack_20 = "long ";
      uStack_1c = 5;
      DAT_005d56b0 = pbVar1;
      DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_20);
      pbVar1 = DAT_005d56b0;
    case 0x4e:
      DAT_005d56b0 = pbVar1;
      pcStack_20 = "double";
      uStack_1c = 6;
      DName::operator+=((DName *)&pcStack_10,(StringLiteral *)&pcStack_20);
      goto LAB_0048f197;
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      uVar5 = uVar5 & 3;
      DAT_005d56b0 = pbVar1;
LAB_0048f2ef:
      pcStack_10 = (char *)0x0;
      uStack_c = 0;
      pcStack_20 = (char *)*param_2;
      uStack_1c = param_2[1];
      if (uVar5 != 0xfffffffe) {
        if (pcStack_20 == (char *)0x0) {
          if ((uVar5 & 1) == 0) {
            if ((uVar5 & 2) != 0) {
              pcStack_18 = "volatile";
              uStack_14 = 8;
              DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_18);
            }
          }
          else {
            pcStack_18 = "const";
            uStack_14 = 5;
            DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_18);
            if ((uVar5 & 2) != 0) {
              pcStack_18 = " volatile";
              uStack_14 = 9;
              DName::operator+=((DName *)&pcStack_10,(StringLiteral *)&pcStack_18);
            }
          }
        }
        thunk_FUN_0049277a(param_1,&pcStack_10,&pcStack_20,1);
        return param_1;
      }
      uStack_1c = uStack_1c | 0x800;
      thunk_FUN_0049277a(&pcStack_18,&pcStack_10,&pcStack_20,0);
      if ((uStack_14 & 0x800) == 0) {
        pcStack_20 = "[]";
        uStack_1c = 2;
        DName::operator+=((DName *)&pcStack_18,(StringLiteral *)&pcStack_20);
      }
      goto LAB_0048f497;
    }
    DAT_005d56b0 = pbVar1;
    DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_20);
LAB_0048f197:
    if (uVar5 != 0x43) {
      if ((((uVar5 != 0x45) && (uVar5 != 0x47)) && (uVar5 != 0x49)) && (uVar5 != 0x4b)) {
        if (uVar5 != 0x5f) goto LAB_0048f50c;
        goto LAB_0048f4be;
      }
      pDVar4 = (DName *)&pcStack_18;
      goto LAB_0048f4da;
    }
    pcStack_20 = "signed ";
    pDVar4 = (DName *)&pcStack_18;
    uStack_1c = 7;
    goto LAB_0048f4e8;
  }
  if (uVar5 != 0x5f) {
switchD_0048f0b1_caseD_4c:
    puVar3 = (undefined4 *)thunk_FUN_004907a6(&pcStack_20);
    pcStack_10 = (char *)*puVar3;
    uStack_14 = puVar3[1];
    pcStack_18 = (char *)0x0;
    uStack_c = uStack_14;
    if (pcStack_10 == (char *)0x0) {
LAB_0048f497:
      *(char **)param_1 = pcStack_18;
      *(uint *)(param_1 + 4) = uStack_14;
      return param_1;
    }
    goto LAB_0048f197;
  }
  DAT_005d56b0 = pbVar1;
  bStack_5 = thunk_FUN_00494c5c();
  if (bStack_5 < 0x4f) {
    if (bStack_5 != 0x4e) {
      if (bStack_5 < 0x49) {
        if (bStack_5 == 0x48) goto LAB_0048f2ba;
        if (bStack_5 == 0) {
          DName::operator=((DName *)&pcStack_10,1);
          goto LAB_0048f4be;
        }
        if (bStack_5 == 0x24) {
          thunk_FUN_0048f05a(&pcStack_18,param_2);
          pcStack_20 = "__w64 ";
          uStack_1c = 6;
          operator+(param_1,(DName *)&pcStack_20);
          return param_1;
        }
        if ((bStack_5 == 0x44) || (bStack_5 == 0x45)) {
          pcStack_20 = "__int8";
          uStack_1c = 6;
          goto LAB_0048f4b2;
        }
        if ((bStack_5 != 0x46) && (bStack_5 != 0x47)) goto switchD_0048f2e5_default;
        pcStack_20 = "__int16";
      }
      else if (bStack_5 == 0x49) {
LAB_0048f2ba:
        pcStack_20 = "__int32";
      }
      else {
        if ((bStack_5 != 0x4a) && (bStack_5 != 0x4b)) {
          if ((bStack_5 != 0x4c) && (bStack_5 != 0x4d)) goto switchD_0048f2e5_default;
          pcStack_20 = "__int128";
          goto LAB_0048f2a2;
        }
        pcStack_20 = "__int64";
      }
      goto LAB_0048f4ab;
    }
    pcStack_20 = "bool";
LAB_0048f2cd:
    uStack_1c = 4;
    goto LAB_0048f4b2;
  }
  switch(bStack_5) {
  case 0x4f:
    uVar5 = 0xfffffffe;
    goto LAB_0048f2ef;
  case 0x50:
    pcStack_20 = "auto";
    goto LAB_0048f2cd;
  case 0x51:
    pcStack_20 = "char8_t";
    goto LAB_0048f4ab;
  case 0x52:
    pcStack_20 = "<unknown>";
    uStack_1c = 9;
    break;
  case 0x53:
    pcStack_20 = "char16_t";
    goto LAB_0048f2a2;
  case 0x54:
    pcStack_20 = "decltype(auto)";
    uStack_1c = 0xe;
    break;
  case 0x55:
    pcStack_20 = "char32_t";
LAB_0048f2a2:
    uStack_1c = 8;
    break;
  case 0x56:
    thunk_FUN_004922d1(&pcStack_18,param_2);
    pcStack_20 = "this ";
    uStack_1c = 5;
    pDVar4 = (DName *)DName::DName(aDStack_28,(StringLiteral *)&pcStack_20);
    DName::operator+(pDVar4,(DName *)&pcStack_20);
    pcStack_10 = pcStack_20;
    uStack_c = uStack_1c;
    goto LAB_0048f4be;
  case 0x57:
    pcStack_20 = "wchar_t";
    goto LAB_0048f4ab;
  case 0x58:
  case 0x59:
    DAT_005d56b0 = DAT_005d56b0 + -1;
    puVar3 = (undefined4 *)thunk_FUN_004907a6(aDStack_28);
    pcStack_10 = (char *)*puVar3;
    uStack_14 = puVar3[1];
    pcStack_18 = (char *)0x0;
    uStack_c = uStack_14;
    if (pcStack_10 == (char *)0x0) goto LAB_0048f497;
    goto LAB_0048f4be;
  default:
switchD_0048f2e5_default:
    pcStack_20 = "UNKNOWN";
LAB_0048f4ab:
    uStack_1c = 7;
  }
LAB_0048f4b2:
  DName::operator=((DName *)&pcStack_10,(StringLiteral *)&pcStack_20);
LAB_0048f4be:
  if ((((bStack_5 == 0x45) || (bStack_5 == 0x47)) || (bStack_5 == 0x49)) ||
     ((bStack_5 == 0x4b || (bStack_5 == 0x4d)))) {
    pDVar4 = aDStack_28;
LAB_0048f4da:
    pcStack_20 = "unsigned ";
    uStack_1c = 9;
LAB_0048f4e8:
    pDVar4 = (DName *)DName::DName(pDVar4,(StringLiteral *)&pcStack_20);
    DName::operator+(pDVar4,(DName *)&pcStack_20);
    pcStack_10 = pcStack_20;
    uStack_c = uStack_1c;
  }
LAB_0048f50c:
  if (*param_2 != 0) {
    pDVar4 = (DName *)operator+((char)aDStack_28,(DName *)0x20);
    DName::operator+=((DName *)&pcStack_10,pDVar4);
  }
  *(char **)param_1 = pcStack_10;
  *(uint *)(param_1 + 4) = uStack_c;
  return param_1;
}

