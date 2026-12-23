
DName * thunk_FUN_00493673(DName *param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  DName *pDVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [10];
  undefined4 uStack_7c;
  undefined4 auStack_78 [10];
  undefined4 uStack_50;
  undefined4 auStack_4c [10];
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  char cStack_5;
  
  uVar6 = DAT_005d56a4;
  if ((*DAT_005d56b0 != '?') || (DAT_005d56b0[1] != '$')) {
    DName::DName(param_1,2);
    return param_1;
  }
  cVar2 = '\0';
  uStack_18 = DAT_005d56a8;
  uStack_1c = DAT_005d56ac;
  puVar7 = auStack_4c;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uStack_50 = 0xffffffff;
  puVar7 = auStack_78;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uStack_7c = 0xffffffff;
  puVar7 = auStack_a4;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  uStack_a8 = 0xffffffff;
  DAT_005d56a8 = &uStack_7c;
  DAT_005d56ac = &uStack_a8;
  uStack_14 = DAT_005d56a4;
  cStack_5 = '\0';
  DAT_005d56a4 = &uStack_50;
  if (DAT_005d56b0[2] == '?') {
    DAT_005d56b0 = DAT_005d56b0 + 3;
    piVar3 = (int *)thunk_FUN_004916ad(auStack_24,1,&cStack_5);
    cVar2 = cStack_5;
  }
  else {
    DAT_005d56b0 = DAT_005d56b0 + 2;
    piVar3 = (int *)thunk_FUN_004949bd(auStack_24,1,1);
  }
  piStack_10 = (int *)*piVar3;
  iStack_c = piVar3[1];
  if (piStack_10 == (int *)0x0) {
    DAT_005d56bc = 1;
  }
  if (cVar2 == '\0') {
    DName::operator+=((DName *)&piStack_10,'<');
    pDVar4 = (DName *)thunk_FUN_00493457(auStack_24);
    DName::operator+=((DName *)&piStack_10,pDVar4);
    if (piStack_10 != (int *)0x0) {
      pcVar1 = *(code **)(*piStack_10 + 8);
      (*(code *)PTR_guard_check_icall_00620000)();
      cVar2 = (*pcVar1)();
      if (cVar2 == '>') {
        DName::operator+=((DName *)&piStack_10,' ');
      }
      uVar6 = uStack_14;
    }
    DName::operator+=((DName *)&piStack_10,'>');
    if ((param_2 != '\0') && (*DAT_005d56b0 != '\0')) {
      DAT_005d56b0 = DAT_005d56b0 + 1;
    }
  }
  DAT_005d56a8 = (undefined4 *)uStack_18;
  DAT_005d56ac = (undefined4 *)uStack_1c;
  DAT_005d56a4 = (undefined4 *)uVar6;
  *(int **)param_1 = piStack_10;
  *(int *)(param_1 + 4) = iStack_c;
  return param_1;
}

