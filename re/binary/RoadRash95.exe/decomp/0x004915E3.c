
DName * FUN_004915e3(DName *param_1)

{
  char *local_c;
  undefined4 local_8;
  
  if ((*DAT_005d56b0 == '_') && (DAT_005d56b0[1] == 'E')) {
    DAT_005d56b0 = DAT_005d56b0 + 2;
    local_c = " noexcept";
    local_8 = 9;
    DName::DName(param_1,(StringLiteral *)&local_c);
    return param_1;
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}

