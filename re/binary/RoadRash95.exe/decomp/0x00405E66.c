
DName * thunk_FUN_004921a4(DName *param_1)

{
  DName *pDVar1;
  undefined *puStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (*DAT_005d56b0 == '\0') {
    DName::DName(param_1,1);
    return param_1;
  }
  uStack_c = 0;
  uStack_8 = 0;
  DName::doPchar((DName *)&uStack_c,'&');
  pDVar1 = (DName *)thunk_FUN_00492a8b(&puStack_14);
  DName::operator+=((DName *)&uStack_c,pDVar1);
  if (((char)uStack_8 < '\x02') && (*DAT_005d56b0 == '@')) {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    puStack_14 = &DAT_00580e8c;
    uStack_10 = 2;
    DName::operator+=((DName *)&uStack_c,(StringLiteral *)&puStack_14);
    pDVar1 = (DName *)thunk_FUN_004949bd(&puStack_14,0,0);
    DName::operator+=((DName *)&uStack_c,pDVar1);
    if (*DAT_005d56b0 == '@') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      *(undefined4 *)param_1 = uStack_c;
      *(undefined4 *)(param_1 + 4) = uStack_8;
      return param_1;
    }
  }
  DName::DName(param_1,2);
  return param_1;
}

