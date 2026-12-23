
DName * FUN_00493457(DName *param_1)

{
  char cVar1;
  Replicator *pRVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_6;
  char local_5;
  
  local_6 = '\x01';
  local_10 = 0;
  uVar5 = 0;
  local_c = 0;
  DAT_005d56bd = 1;
  do {
    pcVar3 = DAT_005d56b0;
    cVar1 = *DAT_005d56b0;
    if ((cVar1 == '\0') || (cVar1 == '@')) break;
    local_18 = 0;
    local_14 = 0;
    local_5 = '\0';
    if ((int)cVar1 - 0x30U < 10) {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      piVar4 = (int *)Replicator::operator[](DAT_005d56ac,(int)local_28);
      iVar7 = *piVar4;
      iVar6 = piVar4[1];
      local_18 = iVar7;
      local_14 = iVar6;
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
            local_5 = '\x01';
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
        piVar4 = (int *)thunk_FUN_0049384c(local_30);
      }
      else {
        piVar4 = (int *)thunk_FUN_00493d06(local_38);
      }
      pRVar2 = DAT_005d56ac;
      iVar6 = piVar4[1];
      iVar7 = *piVar4;
      local_18 = iVar7;
      local_14 = iVar6;
      if (((int)DAT_005d56b0 - (int)pcVar3 < 2) || (*(int *)DAT_005d56ac == 9)) {
LAB_0049358b:
        if (iVar7 == 0) goto LAB_004935cd;
        if (local_6 == '\0') {
          DName::operator+=((DName *)&local_10,',');
        }
        DName::operator+=((DName *)&local_10,(DName *)&local_18);
        if (local_5 != '\0') {
          local_20 = &DAT_00580f1c;
          local_1c = 3;
          DName::operator+=((DName *)&local_10,(StringLiteral *)&local_20);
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
      uVar5 = local_c;
    }
    local_6 = '\0';
  } while ((char)uVar5 == '\0');
  DAT_005d56bd = 0;
  *(undefined4 *)param_1 = local_10;
  *(undefined4 *)(param_1 + 4) = uVar5;
  return param_1;
}

