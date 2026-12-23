
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * thunk_FUN_004949bd(int *param_1,char param_2,char param_3)

{
  Replicator *pRVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  DName *pDVar9;
  char *pcVar10;
  DName aDStack_40 [8];
  DName aDStack_38 [8];
  int *piStack_30;
  DName aDStack_2c [11];
  char cStack_21;
  char *pcStack_20;
  uint uStack_1c;
  char acStack_18 [16];
  undefined4 uStack_8;
  
  pcVar2 = DAT_005d56b0;
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_18 + 0x14);
  piStack_30 = param_1;
  cStack_21 = *DAT_005d56b0;
  if ((int)cStack_21 - 0x30U < 10) {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    Replicator::operator[](DAT_005d56a8,(int)param_1);
    return param_1;
  }
  if (cStack_21 == '?') {
    piVar5 = (int *)thunk_FUN_00493673(aDStack_2c,0);
    pcStack_20 = (char *)*piVar5;
    uStack_1c = piVar5[1];
    if (*DAT_005d56b0 == '@') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      uVar6 = uStack_1c;
      pcVar10 = pcStack_20;
    }
    else {
      DName::operator=((DName *)&pcStack_20,(*DAT_005d56b0 != '\0') + 1);
      uVar6 = uStack_1c;
      pcVar10 = pcStack_20;
    }
    goto LAB_00494b8d;
  }
  uVar6 = und_strncmp(DAT_005d56b0,"template-parameter-",0x13);
  if (uVar6 == 0) {
    pcStack_20 = "`template-parameter-";
    DAT_005d56b0 = pcVar2 + 0x13;
    uStack_1c = 0x14;
LAB_00494aa7:
    UnDecorator::getSignedDimension();
    if (((DAT_005d56b8 & 0x4000) == 0) || (DAT_005d56c0 == (code *)0x0)) {
      pDVar9 = (DName *)DName::DName(aDStack_38,(StringLiteral *)&pcStack_20);
      DName::operator+(pDVar9,(DName *)&pcStack_20);
      cVar4 = (char)aDStack_40;
    }
    else {
      acStack_18[0] = '\0';
      acStack_18[1] = '\0';
      acStack_18[2] = '\0';
      acStack_18[3] = '\0';
      acStack_18[4] = '\0';
      acStack_18[5] = '\0';
      acStack_18[6] = '\0';
      acStack_18[7] = '\0';
      acStack_18[8] = '\0';
      acStack_18[9] = '\0';
      acStack_18[10] = '\0';
      acStack_18[0xb] = '\0';
      acStack_18[0xc] = '\0';
      acStack_18[0xd] = '\0';
      acStack_18[0xe] = '\0';
      acStack_18[0xf] = '\0';
      DName::getString(aDStack_2c,acStack_18,0x10);
      pcVar3 = DAT_005d56c0;
      uVar7 = thunk_FUN_004dba87(acStack_18);
      (*(code *)PTR_guard_check_icall_00620000)(uVar7);
      iVar8 = (*pcVar3)();
      if (iVar8 != 0) {
        uStack_1c = uStack_1c & 0xffffff00;
        piVar5 = (int *)DName<>(iVar8,uStack_1c);
        goto LAB_00494b88;
      }
      pDVar9 = (DName *)DName::DName(aDStack_40,(StringLiteral *)&pcStack_20);
      DName::operator+(pDVar9,(DName *)&pcStack_20);
      cVar4 = (char)aDStack_38;
    }
    piVar5 = (int *)DName::operator+((DName *)&pcStack_20,cVar4);
  }
  else {
    uVar6 = und_strncmp(pcVar2,"generic-type-",0xd);
    if (uVar6 == 0) {
      pcStack_20 = "`generic-type-";
      DAT_005d56b0 = pcVar2 + 0xd;
      uStack_1c = 0xe;
      goto LAB_00494aa7;
    }
    if ((param_3 != '\0') && (cStack_21 == '@')) {
      pcVar10 = (char *)0x0;
      DAT_005d56b0 = pcVar2 + 1;
      uVar6 = 0;
      goto LAB_00494b8d;
    }
    piVar5 = (int *)thunk_FUN_0048cead(&DAT_005d56b0,0x40);
  }
LAB_00494b88:
  uVar6 = piVar5[1];
  pcVar10 = (char *)*piVar5;
LAB_00494b8d:
  pRVar1 = DAT_005d56a8;
  if ((((param_2 != '\0') && (*(int *)DAT_005d56a8 != 9)) && (pcVar10 != (char *)0x0)) &&
     (piVar5 = (int *)thunk_FUN_00491536(8), piVar5 != (int *)0x0)) {
    *piVar5 = (int)pcVar10;
    piVar5[1] = uVar6;
    *(int *)pRVar1 = *(int *)pRVar1 + 1;
    *(int **)(pRVar1 + *(int *)pRVar1 * 4 + 4) = piVar5;
  }
  *piStack_30 = (int)pcVar10;
  piStack_30[1] = uVar6;
  return piStack_30;
}

