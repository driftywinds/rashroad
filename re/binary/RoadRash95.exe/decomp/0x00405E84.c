
DName * thunk_FUN_0048eab9(DName *param_1)

{
  char cVar1;
  char *pcStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == 'X') {
    pcStack_14 = "void";
    uStack_10 = 4;
  }
  else {
    if (*DAT_005d56b0 != 'Z') {
      UnDecorator::getArgumentList();
      if (((char)uStack_8 == '\0') && (cVar1 = *DAT_005d56b0, cVar1 != '\0')) {
        if (cVar1 != '@') {
          if (cVar1 != 'Z') {
            DName::DName(param_1,2);
            return param_1;
          }
          DAT_005d56b0 = DAT_005d56b0 + 1;
          if ((~(DAT_005d56b8 >> 0x12) & 1) == 0) {
            pcStack_14 = ",<ellipsis>";
            uStack_10 = 0xb;
          }
          else {
            pcStack_14 = ",...";
            uStack_10 = 4;
          }
          DName::operator+((DName *)&uStack_c,(StringLiteral *)param_1);
          return param_1;
        }
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
      *(undefined4 *)param_1 = uStack_c;
      *(undefined4 *)(param_1 + 4) = uStack_8;
      return param_1;
    }
    if ((~(DAT_005d56b8 >> 0x12) & 1) == 0) {
      pcStack_14 = "<ellipsis>";
      uStack_10 = 10;
    }
    else {
      pcStack_14 = "...";
      uStack_10 = 3;
    }
  }
  DAT_005d56b0 = DAT_005d56b0 + 1;
  DName::DName(param_1,(StringLiteral *)&pcStack_14);
  return param_1;
}

