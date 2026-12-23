
StringLiteral * FUN_0048f05a(StringLiteral *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 *puVar3;
  DName *pDVar4;
  uint uVar5;
  DName local_28 [8];
  char *local_20;
  uint local_1c;
  char *local_18;
  uint local_14;
  char *local_10;
  uint local_c;
  byte local_5;
  
  bVar2 = *DAT_005d56b0;
  if (bVar2 == 0) {
    operator+(param_1,1,param_2);
    return param_1;
  }
  pbVar1 = DAT_005d56b0 + 1;
  uVar5 = (uint)bVar2;
  local_5 = 0;
  local_10 = (char *)0x0;
  local_c = 0;
  if (uVar5 < 0x59) {
    if (uVar5 == 0x58) {
      local_20 = "void";
      local_1c = 4;
LAB_0048f10e:
      DAT_005d56b0 = pbVar1;
      DName::operator=((DName *)&local_10,(StringLiteral *)&local_20);
      goto LAB_0048f50c;
    }
    switch(bVar2) {
    case 0x43:
    case 0x44:
    case 0x45:
      local_20 = "char";
      goto LAB_0048f0bf;
    case 0x46:
    case 0x47:
      local_20 = "short";
      local_1c = 5;
      break;
    case 0x48:
    case 0x49:
      local_20 = "int";
      local_1c = 3;
      break;
    case 0x4a:
    case 0x4b:
      local_20 = "long";
LAB_0048f0bf:
      local_1c = 4;
      break;
    default:
      goto switchD_0048f0b1_caseD_4c;
    case 0x4d:
      local_20 = "float";
      local_1c = 5;
      goto LAB_0048f10e;
    case 0x4f:
      local_20 = "long ";
      local_1c = 5;
      DAT_005d56b0 = pbVar1;
      DName::operator=((DName *)&local_10,(StringLiteral *)&local_20);
      pbVar1 = DAT_005d56b0;
    case 0x4e:
      DAT_005d56b0 = pbVar1;
      local_20 = "double";
      local_1c = 6;
      DName::operator+=((DName *)&local_10,(StringLiteral *)&local_20);
      goto LAB_0048f197;
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      uVar5 = uVar5 & 3;
      DAT_005d56b0 = pbVar1;
LAB_0048f2ef:
      local_10 = (char *)0x0;
      local_c = 0;
      local_20 = (char *)*param_2;
      local_1c = param_2[1];
      if (uVar5 != 0xfffffffe) {
        if (local_20 == (char *)0x0) {
          if ((uVar5 & 1) == 0) {
            if ((uVar5 & 2) != 0) {
              local_18 = "volatile";
              local_14 = 8;
              DName::operator=((DName *)&local_10,(StringLiteral *)&local_18);
            }
          }
          else {
            local_18 = "const";
            local_14 = 5;
            DName::operator=((DName *)&local_10,(StringLiteral *)&local_18);
            if ((uVar5 & 2) != 0) {
              local_18 = " volatile";
              local_14 = 9;
              DName::operator+=((DName *)&local_10,(StringLiteral *)&local_18);
            }
          }
        }
        thunk_FUN_0049277a(param_1,&local_10,&local_20,1);
        return param_1;
      }
      local_1c = local_1c | 0x800;
      thunk_FUN_0049277a(&local_18,&local_10,&local_20,0);
      if ((local_14 & 0x800) == 0) {
        local_20 = "[]";
        local_1c = 2;
        DName::operator+=((DName *)&local_18,(StringLiteral *)&local_20);
      }
      goto LAB_0048f497;
    }
    DAT_005d56b0 = pbVar1;
    DName::operator=((DName *)&local_10,(StringLiteral *)&local_20);
LAB_0048f197:
    if (uVar5 != 0x43) {
      if ((((uVar5 != 0x45) && (uVar5 != 0x47)) && (uVar5 != 0x49)) && (uVar5 != 0x4b)) {
        if (uVar5 != 0x5f) goto LAB_0048f50c;
        goto LAB_0048f4be;
      }
      pDVar4 = (DName *)&local_18;
      goto LAB_0048f4da;
    }
    local_20 = "signed ";
    pDVar4 = (DName *)&local_18;
    local_1c = 7;
    goto LAB_0048f4e8;
  }
  if (uVar5 != 0x5f) {
switchD_0048f0b1_caseD_4c:
    puVar3 = (undefined4 *)thunk_FUN_004907a6(&local_20);
    local_10 = (char *)*puVar3;
    local_14 = puVar3[1];
    local_18 = (char *)0x0;
    local_c = local_14;
    if (local_10 == (char *)0x0) {
LAB_0048f497:
      *(char **)param_1 = local_18;
      *(uint *)(param_1 + 4) = local_14;
      return param_1;
    }
    goto LAB_0048f197;
  }
  DAT_005d56b0 = pbVar1;
  local_5 = thunk_FUN_00494c5c();
  if (local_5 < 0x4f) {
    if (local_5 != 0x4e) {
      if (local_5 < 0x49) {
        if (local_5 == 0x48) goto LAB_0048f2ba;
        if (local_5 == 0) {
          DName::operator=((DName *)&local_10,1);
          goto LAB_0048f4be;
        }
        if (local_5 == 0x24) {
          thunk_FUN_0048f05a(&local_18,param_2);
          local_20 = "__w64 ";
          local_1c = 6;
          operator+(param_1,(DName *)&local_20);
          return param_1;
        }
        if ((local_5 == 0x44) || (local_5 == 0x45)) {
          local_20 = "__int8";
          local_1c = 6;
          goto LAB_0048f4b2;
        }
        if ((local_5 != 0x46) && (local_5 != 0x47)) goto switchD_0048f2e5_default;
        local_20 = "__int16";
      }
      else if (local_5 == 0x49) {
LAB_0048f2ba:
        local_20 = "__int32";
      }
      else {
        if ((local_5 != 0x4a) && (local_5 != 0x4b)) {
          if ((local_5 != 0x4c) && (local_5 != 0x4d)) goto switchD_0048f2e5_default;
          local_20 = "__int128";
          goto LAB_0048f2a2;
        }
        local_20 = "__int64";
      }
      goto LAB_0048f4ab;
    }
    local_20 = "bool";
LAB_0048f2cd:
    local_1c = 4;
    goto LAB_0048f4b2;
  }
  switch(local_5) {
  case 0x4f:
    uVar5 = 0xfffffffe;
    goto LAB_0048f2ef;
  case 0x50:
    local_20 = "auto";
    goto LAB_0048f2cd;
  case 0x51:
    local_20 = "char8_t";
    goto LAB_0048f4ab;
  case 0x52:
    local_20 = "<unknown>";
    local_1c = 9;
    break;
  case 0x53:
    local_20 = "char16_t";
    goto LAB_0048f2a2;
  case 0x54:
    local_20 = "decltype(auto)";
    local_1c = 0xe;
    break;
  case 0x55:
    local_20 = "char32_t";
LAB_0048f2a2:
    local_1c = 8;
    break;
  case 0x56:
    thunk_FUN_004922d1(&local_18,param_2);
    local_20 = "this ";
    local_1c = 5;
    pDVar4 = (DName *)DName::DName(local_28,(StringLiteral *)&local_20);
    DName::operator+(pDVar4,(DName *)&local_20);
    local_10 = local_20;
    local_c = local_1c;
    goto LAB_0048f4be;
  case 0x57:
    local_20 = "wchar_t";
    goto LAB_0048f4ab;
  case 0x58:
  case 0x59:
    DAT_005d56b0 = DAT_005d56b0 + -1;
    puVar3 = (undefined4 *)thunk_FUN_004907a6(local_28);
    local_10 = (char *)*puVar3;
    local_14 = puVar3[1];
    local_18 = (char *)0x0;
    local_c = local_14;
    if (local_10 == (char *)0x0) goto LAB_0048f497;
    goto LAB_0048f4be;
  default:
switchD_0048f2e5_default:
    local_20 = "UNKNOWN";
LAB_0048f4ab:
    local_1c = 7;
  }
LAB_0048f4b2:
  DName::operator=((DName *)&local_10,(StringLiteral *)&local_20);
LAB_0048f4be:
  if ((((local_5 == 0x45) || (local_5 == 0x47)) || (local_5 == 0x49)) ||
     ((local_5 == 0x4b || (local_5 == 0x4d)))) {
    pDVar4 = local_28;
LAB_0048f4da:
    local_20 = "unsigned ";
    local_1c = 9;
LAB_0048f4e8:
    pDVar4 = (DName *)DName::DName(pDVar4,(StringLiteral *)&local_20);
    DName::operator+(pDVar4,(DName *)&local_20);
    local_10 = local_20;
    local_c = local_1c;
  }
LAB_0048f50c:
  if (*param_2 != 0) {
    pDVar4 = (DName *)operator+((char)local_28,(DName *)0x20);
    DName::operator+=((DName *)&local_10,pDVar4);
  }
  *(char **)param_1 = local_10;
  *(uint *)(param_1 + 4) = local_c;
  return param_1;
}

