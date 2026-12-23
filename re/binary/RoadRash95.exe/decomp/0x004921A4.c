
DName * FUN_004921a4(DName *param_1)

{
  DName *pDVar1;
  undefined *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_005d56b0 == '\0') {
    DName::DName(param_1,1);
    return param_1;
  }
  local_c = 0;
  local_8 = 0;
  DName::doPchar((DName *)&local_c,'&');
  pDVar1 = (DName *)thunk_FUN_00492a8b(&local_14);
  DName::operator+=((DName *)&local_c,pDVar1);
  if (((char)local_8 < '\x02') && (*DAT_005d56b0 == '@')) {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    local_14 = &DAT_00580e8c;
    local_10 = 2;
    DName::operator+=((DName *)&local_c,(StringLiteral *)&local_14);
    pDVar1 = (DName *)thunk_FUN_004949bd(&local_14,0,0);
    DName::operator+=((DName *)&local_c,pDVar1);
    if (*DAT_005d56b0 == '@') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      *(undefined4 *)param_1 = local_c;
      *(undefined4 *)(param_1 + 4) = local_8;
      return param_1;
    }
  }
  DName::DName(param_1,2);
  return param_1;
}

