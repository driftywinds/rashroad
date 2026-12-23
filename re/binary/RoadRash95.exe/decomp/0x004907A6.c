
DName * FUN_004907a6(DName *param_1)

{
  char cVar1;
  DName *pDVar2;
  DName local_2c [8];
  undefined1 local_24 [8];
  char *local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    local_14 = "`unknown ecsu\'";
    local_10 = 0xe;
    pDVar2 = (DName *)DName::DName((DName *)&local_1c,(StringLiteral *)&local_14);
    DName::operator+(pDVar2,(DNameStatus)param_1);
    return param_1;
  }
  local_14 = (char *)0x0;
  local_10 = 0;
  if (cVar1 == 'W') {
    if ((~(DAT_005d56b8 >> 0xf) & 1) == 0) {
LAB_00490803:
      DAT_005d56b0 = DAT_005d56b0 + 1;
      if (cVar1 == 'W') {
        thunk_FUN_004909cf(local_2c);
      }
      goto LAB_00490819;
    }
  }
  else if (((~(DAT_005d56b8 >> 0xf) & 1) == 0) || ((DAT_005d56b8 & 0x1000) != 0)) goto LAB_00490803;
  local_c = (char *)0x0;
  local_8 = 0;
  cVar1 = thunk_FUN_00494c5c();
  if (cVar1 == '\0') {
    DName::DName(param_1,1);
    return param_1;
  }
  if (cVar1 == 'T') {
    local_1c = "union ";
LAB_0049091a:
    local_18 = 6;
LAB_00490921:
    DName::operator=((DName *)&local_c,(StringLiteral *)&local_1c);
  }
  else {
    if (cVar1 == 'U') {
      local_1c = "struct ";
      local_18 = 7;
      goto LAB_00490921;
    }
    if (cVar1 == 'V') {
      local_1c = "class ";
      goto LAB_0049091a;
    }
    if (cVar1 != 'W') {
      if (cVar1 == 'X') {
        local_1c = "coclass ";
        local_18 = 8;
      }
      else {
        if (cVar1 != 'Y') goto LAB_0049092d;
        local_1c = "cointerface ";
        local_18 = 0xc;
      }
      goto LAB_00490921;
    }
    thunk_FUN_004909cf(local_24);
    local_1c = "enum ";
    local_18 = 5;
    pDVar2 = (DName *)DName::DName(local_2c,(StringLiteral *)&local_1c);
    DName::operator+(pDVar2,(DName *)&local_1c);
    local_c = local_1c;
    local_8 = local_18;
  }
LAB_0049092d:
  local_14 = local_c;
  local_10 = local_8;
LAB_00490819:
  thunk_FUN_00492f38(&local_1c);
  DName::operator+=((DName *)&local_14,(DName *)&local_1c);
  *(char **)param_1 = local_14;
  *(undefined4 *)(param_1 + 4) = local_10;
  return param_1;
}

