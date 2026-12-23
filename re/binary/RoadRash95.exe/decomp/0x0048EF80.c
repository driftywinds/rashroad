
DName * FUN_0048ef80(DName *param_1)

{
  char cVar1;
  DName *pDVar2;
  undefined8 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = UnDecorator::UScore(0);
  DName::DName((DName *)&local_c,(StringLiteral *)&local_14);
  cVar1 = thunk_FUN_00494c5c();
  if (cVar1 == '\0') {
    DName::operator+=((DName *)&local_c,1);
  }
  else if (cVar1 == '0') {
    local_14._0_4_ = &DAT_00580f9c;
    local_14._4_4_ = 4;
    DName::operator+=((DName *)&local_c,(StringLiteral *)&local_14);
  }
  else if (cVar1 == '2') {
    pDVar2 = (DName *)thunk_FUN_00492f38(&local_14);
    DName::operator+=((DName *)&local_c,pDVar2);
  }
  else if (cVar1 == '5') {
    DName::DName(param_1,2);
    return param_1;
  }
  local_14._0_4_ = &DAT_005810f0;
  local_14._4_4_ = 2;
  DName::operator+=((DName *)&local_c,(StringLiteral *)&local_14);
  *(undefined4 *)param_1 = local_c;
  *(undefined4 *)(param_1 + 4) = local_8;
  return param_1;
}

