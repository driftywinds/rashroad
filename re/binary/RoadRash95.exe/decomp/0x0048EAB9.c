
DName * FUN_0048eab9(DName *param_1)

{
  char cVar1;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == 'X') {
    local_14 = "void";
    local_10 = 4;
  }
  else {
    if (*DAT_005d56b0 != 'Z') {
      UnDecorator::getArgumentList();
      if (((char)local_8 == '\0') && (cVar1 = *DAT_005d56b0, cVar1 != '\0')) {
        if (cVar1 != '@') {
          if (cVar1 != 'Z') {
            DName::DName(param_1,2);
            return param_1;
          }
          DAT_005d56b0 = DAT_005d56b0 + 1;
          if ((~(DAT_005d56b8 >> 0x12) & 1) == 0) {
            local_14 = ",<ellipsis>";
            local_10 = 0xb;
          }
          else {
            local_14 = ",...";
            local_10 = 4;
          }
          DName::operator+((DName *)&local_c,(StringLiteral *)param_1);
          return param_1;
        }
        DAT_005d56b0 = DAT_005d56b0 + 1;
      }
      *(undefined4 *)param_1 = local_c;
      *(undefined4 *)(param_1 + 4) = local_8;
      return param_1;
    }
    if ((~(DAT_005d56b8 >> 0x12) & 1) == 0) {
      local_14 = "<ellipsis>";
      local_10 = 10;
    }
    else {
      local_14 = "...";
      local_10 = 3;
    }
  }
  DAT_005d56b0 = DAT_005d56b0 + 1;
  DName::DName(param_1,(StringLiteral *)&local_14);
  return param_1;
}

