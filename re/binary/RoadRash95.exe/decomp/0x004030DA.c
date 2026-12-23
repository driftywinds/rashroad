
DName * thunk_FUN_004905cc(DName *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  DName *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_30;
  int iStack_2c;
  DName aDStack_28 [8];
  DName aDStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_5;
  
  uVar4 = 0;
  cStack_5 = *DAT_005d56b0 == 'Q';
  if ((bool)cStack_5) {
    DAT_005d56b0 = DAT_005d56b0 + 1;
  }
  cVar1 = *DAT_005d56b0;
  if (cVar1 == '\0') {
    DName::DName(param_1,1);
    return param_1;
  }
  if ((cVar1 < '0') || ('9' < cVar1)) {
    thunk_FUN_00494592(&iStack_30);
    if (aDStack_28[0] == (DName)0x0) {
      if (*DAT_005d56b0 == '\0') {
        puVar3 = (undefined4 *)DName::DName(aDStack_28,1);
        uVar4 = *puVar3;
      }
      else {
        uStack_c = 2;
        puVar3 = &uStack_10;
        uStack_10 = 0;
      }
      *(undefined4 *)param_1 = uVar4;
      uVar4 = puVar3[1];
      goto LAB_004906dc;
    }
    DAT_005d56b0 = DAT_005d56b0 + 1;
    if (param_2 == '\0') {
      if (cStack_5 != '\0') goto LAB_0049062b;
      goto LAB_00490653;
    }
    if (cStack_5 != '\0') {
      thunk_FUN_0048d07a(iStack_30,iStack_2c);
      goto LAB_00490630;
    }
    puVar3 = (undefined4 *)thunk_FUN_0048d07a(iStack_30,iStack_2c);
  }
  else {
    uVar2 = (uint)(char)(cVar1 + -0x30);
    iStack_30 = uVar2 + 1;
    iStack_2c = ((int)uVar2 >> 0x1f) + (uint)(0xfffffffe < uVar2);
    DAT_005d56b0 = DAT_005d56b0 + 1;
    if ((bool)cStack_5) {
LAB_0049062b:
      thunk_FUN_0048d126(iStack_30,iStack_2c);
LAB_00490630:
      this = (DName *)DName::DName(aDStack_20,
                                   (StringLiteral *)&PTR_s__non_type_template_parameter_005a5954);
      DName::operator+(this,(DName *)&uStack_10);
      puVar3 = &uStack_10;
    }
    else {
LAB_00490653:
      puVar3 = (undefined4 *)thunk_FUN_0048d126(iStack_30,iStack_2c);
    }
  }
  *(undefined4 *)param_1 = *puVar3;
  uVar4 = puVar3[1];
LAB_004906dc:
  *(undefined4 *)(param_1 + 4) = uVar4;
  return param_1;
}

