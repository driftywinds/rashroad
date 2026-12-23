
DName * thunk_FUN_00490728(DName *param_1)

{
  char cVar1;
  DNameStatus DVar2;
  
  if ((*DAT_005d56b0 != '_') || (DAT_005d56b0[1] != '_')) {
LAB_0049076d:
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  cVar1 = DAT_005d56b0[2];
  if (cVar1 == '\0') {
    DVar2 = 1;
    DAT_005d56b0 = DAT_005d56b0 + 2;
  }
  else {
    DAT_005d56b0 = DAT_005d56b0 + 3;
    if ((int)cVar1 - 0x41U < 4) goto LAB_0049076d;
    DVar2 = 2;
  }
  DName::DName(param_1,DVar2);
  return param_1;
}

