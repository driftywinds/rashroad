
DName * FUN_00494536(DName *param_1)

{
  DNameStatus DVar1;
  char *local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == '\0') {
    DVar1 = 1;
  }
  else {
    if (*DAT_005d56b0 == 'A') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      local_c = "{flat}";
      local_8 = 6;
      DName::DName(param_1,(StringLiteral *)&local_c);
      return param_1;
    }
    DVar1 = 2;
  }
  DName::DName(param_1,DVar1);
  return param_1;
}

