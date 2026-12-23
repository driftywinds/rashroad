
DName * thunk_FUN_00493457(DName *param_1)

{
  char cVar1;
  Replicator *pRVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_6;
  char cStack_5;
  
  cStack_6 = '\x01';
  uStack_10 = 0;
  uVar5 = 0;
  uStack_c = 0;
  DAT_005d56bd = 1;
  do {
    pcVar3 = DAT_005d56b0;
    cVar1 = *DAT_005d56b0;
    if ((cVar1 == '\0') || (cVar1 == '@')) break;
    iStack_18 = 0;
    iStack_14 = 0;
    cStack_5 = '\0';
    if ((int)cVar1 - 0x30U < 10) {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      piVar4 = (int *)Replicator::operator[](DAT_005d56ac,(int)auStack_28);
      iVar7 = *piVar4;
      iVar6 = piVar4[1];
      iStack_18 = iVar7;
      iStack_14 = iVar6;
      goto LAB_0049358b;
    }
    if ((cVar1 == '$') && (DAT_005d56b0[1] == '$')) {
      cVar1 = DAT_005d56b0[2];
      if (cVar1 == '$') {
        if (DAT_005d56b0[3] != 'V') goto LAB_004934f6;
        DAT_005d56b0 = DAT_005d56b0 + 4;
      }
      else {
        if (cVar1 == 'U') {
LAB_0049351b:
          DAT_005d56b0 = DAT_005d56b0 + 3;
          goto LAB_004934f6;
        }
        if (cVar1 != 'V') {
          if (cVar1 == 'W') {
            cStack_5 = '\x01';
            goto LAB_0049351b;
          }
          if (cVar1 != 'Z') goto LAB_004934f6;
        }
        DAT_005d56b0 = DAT_005d56b0 + 3;
      }
    }
    else {
LAB_004934f6:
      if ((*DAT_005d56b0 == '$') && (DAT_005d56b0[1] != '$')) {
        DAT_005d56b0 = DAT_005d56b0 + 1;
        piVar4 = (int *)thunk_FUN_0049384c(auStack_30);
      }
      else {
        piVar4 = (int *)thunk_FUN_00493d06(auStack_38);
      }
      pRVar2 = DAT_005d56ac;
      iVar6 = piVar4[1];
      iVar7 = *piVar4;
      iStack_18 = iVar7;
      iStack_14 = iVar6;
      if (((int)DAT_005d56b0 - (int)pcVar3 < 2) || (*(int *)DAT_005d56ac == 9)) {
LAB_0049358b:
        if (iVar7 == 0) goto LAB_004935cd;
        if (cStack_6 == '\0') {
          DName::operator+=((DName *)&uStack_10,',');
        }
        DName::operator+=((DName *)&uStack_10,(DName *)&iStack_18);
        if (cStack_5 != '\0') {
          puStack_20 = &DAT_00580f1c;
          uStack_1c = 3;
          DName::operator+=((DName *)&uStack_10,(StringLiteral *)&puStack_20);
        }
      }
      else {
        if (iVar7 != 0) {
          piVar4 = (int *)thunk_FUN_00491536(8);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar7;
            piVar4[1] = iVar6;
            *(int *)pRVar2 = *(int *)pRVar2 + 1;
            *(int **)(pRVar2 + *(int *)pRVar2 * 4 + 4) = piVar4;
          }
          goto LAB_0049358b;
        }
LAB_004935cd:
        if ('\x01' < (char)iVar6) {
          DName::DName(param_1,2);
          return param_1;
        }
      }
      uVar5 = uStack_c;
    }
    cStack_6 = '\0';
  } while ((char)uVar5 == '\0');
  DAT_005d56bd = 0;
  *(undefined4 *)param_1 = uStack_10;
  *(undefined4 *)(param_1 + 4) = uVar5;
  return param_1;
}

