
DName * __thiscall FUN_00493376(undefined4 param_1,DName *param_2)

{
  int iVar1;
  DNameStatus DVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*DAT_005d56b0 == '\0') {
    DVar2 = 1;
  }
  else {
    iVar1 = _strncmp(DAT_005d56b0,"??_C",4);
    if (iVar1 == 0) {
      DAT_005d56b0 = DAT_005d56b0 + 4;
      thunk_FUN_0049328c(&local_c,0,1);
      if (*DAT_005d56b0 == '@') {
        DAT_005d56b0 = DAT_005d56b0 + 1;
        *(undefined4 *)param_2 = local_c;
        *(undefined4 *)(param_2 + 4) = local_8;
        return param_2;
      }
    }
    DVar2 = 2;
  }
  DName::DName(param_2,DVar2);
  return param_2;
}

