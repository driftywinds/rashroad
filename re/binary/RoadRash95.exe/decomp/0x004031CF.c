
DName * thunk_FUN_004922d1(DName *param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0;
  uStack_8 = 0;
  cVar1 = *DAT_005d56b0;
  pcVar2 = DAT_005d56b0;
  if (cVar1 == '\0') {
LAB_00492384:
    DAT_005d56b0 = pcVar2;
    operator+(param_1,1,param_2);
    return param_1;
  }
  if (cVar1 == '$') {
    if (DAT_005d56b0[1] == '$') {
      pcVar2 = DAT_005d56b0 + 2;
      cVar1 = *pcVar2;
      if (cVar1 < 'S') {
        if (cVar1 == 'R') {
          if (*param_2 == 0) {
            pcStack_14 = "volatile";
            uStack_10 = 8;
          }
          else {
            pcStack_14 = "volatile ";
            uStack_10 = 9;
          }
          DAT_005d56b0 = pcVar2;
          DName::operator=((DName *)&uStack_c,(StringLiteral *)&pcStack_14);
        }
        else {
          if (cVar1 == '\0') goto LAB_00492384;
          if (cVar1 == 'A') {
            DAT_005d56b0 = DAT_005d56b0 + 3;
            thunk_FUN_00490f1c(param_1,param_2);
            return param_1;
          }
          if (cVar1 == 'B') {
            DAT_005d56b0 = DAT_005d56b0 + 3;
            UnDecorator::getPtrRefDataType(param_1,(int)param_2);
            return param_1;
          }
          if (cVar1 == 'C') {
            DAT_005d56b0 = DAT_005d56b0 + 3;
            pcStack_14 = (char *)0x0;
            uStack_10 = 0;
            uVar3 = thunk_FUN_0048f936(&uStack_c,param_2,0,&pcStack_14,0);
            thunk_FUN_0048f05a(param_1,uVar3);
            return param_1;
          }
          DAT_005d56b0 = pcVar2;
          if (cVar1 != 'Q') goto LAB_00492483;
        }
        uVar3 = 3;
        goto LAB_00492349;
      }
      if (cVar1 == 'S') {
        pcVar2 = DAT_005d56b0 + 3;
      }
      else {
        if (cVar1 == 'T') {
          DAT_005d56b0 = DAT_005d56b0 + 3;
          if (*param_2 == 0) {
            pcStack_14 = "std::nullptr_t";
            uStack_10 = 0xe;
            DName::DName(param_1,(StringLiteral *)&pcStack_14);
            return param_1;
          }
          pcStack_14 = "std::nullptr_t ";
          uStack_10 = 0xf;
          operator+((StringLiteral *)param_1,(DName *)&pcStack_14);
          return param_1;
        }
        if (cVar1 == 'V') {
          DAT_005d56b0 = DAT_005d56b0 + 3;
          *(int *)param_1 = *param_2;
          *(int *)(param_1 + 4) = param_2[1];
          return param_1;
        }
        if (cVar1 == 'Y') {
          DAT_005d56b0 = DAT_005d56b0 + 3;
          thunk_FUN_00492f38(param_1);
          return param_1;
        }
      }
    }
    else if (DAT_005d56b0[1] == '\0') goto LAB_00492384;
LAB_00492483:
    DAT_005d56b0 = pcVar2;
    DName::DName(param_1,2);
  }
  else {
    if (cVar1 != 'A') {
      if (cVar1 != 'B') {
        thunk_FUN_0048f05a(param_1,param_2);
        return param_1;
      }
      if (*param_2 == 0) {
        pcStack_14 = "volatile";
        uStack_10 = 8;
      }
      else {
        pcStack_14 = "volatile ";
        uStack_10 = 9;
      }
      DName::operator=((DName *)&uStack_c,(StringLiteral *)&pcStack_14);
    }
    uVar3 = 2;
LAB_00492349:
    pcStack_14 = (char *)*param_2;
    DAT_005d56b0 = DAT_005d56b0 + 1;
    uStack_10 = param_2[1] | 0x100;
    thunk_FUN_0049277a(param_1,&uStack_c,&pcStack_14,uVar3);
  }
  return param_1;
}

