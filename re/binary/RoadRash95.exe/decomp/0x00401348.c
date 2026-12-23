
DName * thunk_FUN_004907a6(DName *param_1)

{
  char cVar1;
  DName *pDVar2;
  DName aDStack_2c [8];
  undefined1 auStack_24 [8];
  char *pcStack_1c;
  undefined4 uStack_18;
  char *pcStack_14;
  undefined4 uStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    pcStack_14 = "`unknown ecsu\'";
    uStack_10 = 0xe;
    pDVar2 = (DName *)DName::DName((DName *)&pcStack_1c,(StringLiteral *)&pcStack_14);
    DName::operator+(pDVar2,(DNameStatus)param_1);
    return param_1;
  }
  pcStack_14 = (char *)0x0;
  uStack_10 = 0;
  if (cVar1 == 'W') {
    if ((~(DAT_005d56b8 >> 0xf) & 1) == 0) {
LAB_00490803:
      DAT_005d56b0 = DAT_005d56b0 + 1;
      if (cVar1 == 'W') {
        thunk_FUN_004909cf(aDStack_2c);
      }
      goto LAB_00490819;
    }
  }
  else if (((~(DAT_005d56b8 >> 0xf) & 1) == 0) || ((DAT_005d56b8 & 0x1000) != 0)) goto LAB_00490803;
  pcStack_c = (char *)0x0;
  uStack_8 = 0;
  cVar1 = thunk_FUN_00494c5c();
  if (cVar1 == '\0') {
    DName::DName(param_1,1);
    return param_1;
  }
  if (cVar1 == 'T') {
    pcStack_1c = "union ";
LAB_0049091a:
    uStack_18 = 6;
LAB_00490921:
    DName::operator=((DName *)&pcStack_c,(StringLiteral *)&pcStack_1c);
  }
  else {
    if (cVar1 == 'U') {
      pcStack_1c = "struct ";
      uStack_18 = 7;
      goto LAB_00490921;
    }
    if (cVar1 == 'V') {
      pcStack_1c = "class ";
      goto LAB_0049091a;
    }
    if (cVar1 != 'W') {
      if (cVar1 == 'X') {
        pcStack_1c = "coclass ";
        uStack_18 = 8;
      }
      else {
        if (cVar1 != 'Y') goto LAB_0049092d;
        pcStack_1c = "cointerface ";
        uStack_18 = 0xc;
      }
      goto LAB_00490921;
    }
    thunk_FUN_004909cf(auStack_24);
    pcStack_1c = "enum ";
    uStack_18 = 5;
    pDVar2 = (DName *)DName::DName(aDStack_2c,(StringLiteral *)&pcStack_1c);
    DName::operator+(pDVar2,(DName *)&pcStack_1c);
    pcStack_c = pcStack_1c;
    uStack_8 = uStack_18;
  }
LAB_0049092d:
  pcStack_14 = pcStack_c;
  uStack_10 = uStack_8;
LAB_00490819:
  thunk_FUN_00492f38(&pcStack_1c);
  DName::operator+=((DName *)&pcStack_14,(DName *)&pcStack_1c);
  *(char **)param_1 = pcStack_14;
  *(undefined4 *)(param_1 + 4) = uStack_10;
  return param_1;
}

