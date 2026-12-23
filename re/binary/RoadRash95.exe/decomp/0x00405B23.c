
DName * thunk_FUN_00492f38(DName *param_1)

{
  int *piVar1;
  DName *pDVar2;
  undefined4 *puVar3;
  int iVar4;
  DName aDStack_24 [8];
  StringLiteral aSStack_1c [8];
  DName aDStack_14 [8];
  undefined *puStack_c;
  undefined4 uStack_8;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1 = (int *)thunk_FUN_004949bd(&puStack_c,1,0);
  iVar4 = *piVar1;
  *(int *)param_1 = iVar4;
  *(int *)(param_1 + 4) = piVar1[1];
  if (((param_1[4] == (DName)0x0) && (*DAT_005d56b0 != '\0')) && (*DAT_005d56b0 != '@')) {
    pDVar2 = (DName *)thunk_FUN_00492a8b(aDStack_14);
    puStack_c = &DAT_00580e8c;
    uStack_8 = 2;
    pDVar2 = (DName *)DName::operator+(pDVar2,aSStack_1c);
    piVar1 = (int *)DName::operator+(pDVar2,aDStack_24);
    iVar4 = *piVar1;
    *(int *)param_1 = iVar4;
    *(int *)(param_1 + 4) = piVar1[1];
  }
  if (*DAT_005d56b0 == '@') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
  }
  else if (*DAT_005d56b0 == '\0') {
    if (iVar4 == 0) {
      DName::operator=(param_1,1);
    }
    else {
      pDVar2 = (DName *)DName::DName(aDStack_24,1);
      puStack_c = &DAT_00580e8c;
      uStack_8 = 2;
      pDVar2 = (DName *)DName::operator+(pDVar2,aSStack_1c);
      puVar3 = (undefined4 *)DName::operator+(pDVar2,aDStack_14);
      *(undefined4 *)param_1 = *puVar3;
      *(undefined4 *)(param_1 + 4) = puVar3[1];
    }
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[4] = (DName)0x2;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}

