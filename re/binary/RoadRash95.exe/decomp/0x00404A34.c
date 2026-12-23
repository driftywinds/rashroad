
DName * thunk_FUN_0048ef80(DName *param_1)

{
  char cVar1;
  DName *pDVar2;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_14 = UnDecorator::UScore(0);
  DName::DName((DName *)&uStack_c,(StringLiteral *)&uStack_14);
  cVar1 = thunk_FUN_00494c5c();
  if (cVar1 == '\0') {
    DName::operator+=((DName *)&uStack_c,1);
  }
  else if (cVar1 == '0') {
    uStack_14._0_4_ = &DAT_00580f9c;
    uStack_14._4_4_ = 4;
    DName::operator+=((DName *)&uStack_c,(StringLiteral *)&uStack_14);
  }
  else if (cVar1 == '2') {
    pDVar2 = (DName *)thunk_FUN_00492f38(&uStack_14);
    DName::operator+=((DName *)&uStack_c,pDVar2);
  }
  else if (cVar1 == '5') {
    DName::DName(param_1,2);
    return param_1;
  }
  uStack_14._0_4_ = &DAT_005810f0;
  uStack_14._4_4_ = 2;
  DName::operator+=((DName *)&uStack_c,(StringLiteral *)&uStack_14);
  *(undefined4 *)param_1 = uStack_c;
  *(undefined4 *)(param_1 + 4) = uStack_8;
  return param_1;
}

