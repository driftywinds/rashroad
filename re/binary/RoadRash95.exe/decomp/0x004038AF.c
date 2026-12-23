
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DName * thunk_FUN_0049384c(DName *param_1)

{
  code *pcVar1;
  char cVar2;
  DName *pDVar3;
  uint uVar4;
  int iVar5;
  DNameStatus DVar6;
  DName aDStack_30 [8];
  DName aDStack_28 [4];
  uint uStack_24;
  char *pcStack_20;
  int iStack_1c;
  char acStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_18 + 0x14);
  cVar2 = thunk_FUN_00494c5c();
  iVar5 = (int)cVar2;
  iStack_1c = iVar5;
  if (0x46 < iVar5) {
    switch(iVar5) {
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
      goto switchD_004939b5_caseD_47;
    case 0x4d:
      thunk_FUN_00493d06(&pcStack_20);
      if ((char)iStack_1c < '\x02') {
        thunk_FUN_0049384c(param_1);
        return param_1;
      }
    default:
switchD_004939b5_caseD_4b:
      DVar6 = 2;
LAB_00493bcc:
      DName::DName(param_1,DVar6);
      return param_1;
    case 0x4e:
      pcStack_20 = "nullptr";
      iStack_1c = 7;
      break;
    case 0x50:
      thunk_FUN_004905cc(aDStack_30,0);
      pcStack_20 = "lambda";
      iStack_1c = 6;
      break;
    case 0x52:
    case 0x54:
    case 0x55:
    case 0x56:
      UnDecorator::getSignedDimension();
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
      DName::getString(aDStack_28,acStack_18,0x10);
      uVar4 = thunk_FUN_004dba87(acStack_18);
      pcVar1 = DAT_005d56c0;
      if (((DAT_005d56b8 & 0x4000) != 0) && (DAT_005d56c0 != (code *)0x0)) {
        (*(code *)PTR_guard_check_icall_00620000)(uVar4 & 0xfff);
        iVar5 = (*pcVar1)();
        if (iVar5 != 0) {
          uStack_24 = uStack_24 & 0xffffff00;
          DName<>(iVar5,uStack_24);
          return param_1;
        }
      }
      thunk_FUN_0049518a(acStack_18,0x10,&DAT_005043a8,uVar4 & 0xfff);
      uStack_24 = uStack_24 & 0xffffff00;
      DName<>(acStack_18,uStack_24);
      if ((iStack_1c == 0x52) || (iStack_1c == 0x54)) {
        pcStack_20 = "`template-type-parameter-";
LAB_00493b6a:
        iStack_1c = 0x19;
      }
      else {
        if (iStack_1c == 0x55) {
          pcStack_20 = "`generic-class-parameter-";
          goto LAB_00493b6a;
        }
        if (iStack_1c != 0x56) goto switchD_004939b5_caseD_4b;
        pcStack_20 = "`generic-method-parameter-";
        iStack_1c = 0x1a;
      }
      pDVar3 = (DName *)DName::DName(aDStack_30,(StringLiteral *)&pcStack_20);
      DName::operator+(pDVar3,(DName *)&pcStack_20);
      goto LAB_00493a64;
    case 0x53:
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      return param_1;
    }
LAB_004938f3:
    DName::DName(param_1,(StringLiteral *)&pcStack_20);
    return param_1;
  }
  if (iVar5 != 0x46) {
    if (iVar5 < 0x37) {
      if (iVar5 == 0x36) {
        thunk_FUN_004914aa(param_1);
        return param_1;
      }
      if (iVar5 == 0) {
        DVar6 = 1;
        goto LAB_00493bcc;
      }
      if (iVar5 == 0x30) {
        UnDecorator::getSignedDimension();
        return param_1;
      }
      if (iVar5 == 0x31) {
        if (*DAT_005d56b0 != '@') {
          pcStack_20 = (char *)0x0;
          iStack_1c = 0;
          DName::doPchar((DName *)&pcStack_20,'&');
          thunk_FUN_004902e3(aDStack_28);
          DName::operator+((DName *)&pcStack_20,param_1);
          return param_1;
        }
        DAT_005d56b0 = DAT_005d56b0 + 1;
        pcStack_20 = "NULL";
        iStack_1c = 4;
        goto LAB_004938f3;
      }
      if (iVar5 == 0x32) {
        thunk_FUN_0049460a(param_1);
        return param_1;
      }
      if (iVar5 == 0x34) {
        thunk_FUN_00493376(param_1);
        return param_1;
      }
      if (iVar5 == 0x35) {
        thunk_FUN_0048e8e7(param_1);
        return param_1;
      }
    }
    else {
      if (iVar5 == 0x37) {
        thunk_FUN_00494466(param_1);
        return param_1;
      }
      if (iVar5 == 0x38) {
        thunk_FUN_004921a4(param_1);
        return param_1;
      }
      if ((iVar5 == 0x41) || (iVar5 == 0x42)) {
        thunk_FUN_00490e29(param_1,iVar5);
        return param_1;
      }
      if (iVar5 == 0x43) {
        thunk_FUN_0048ec03(param_1);
        return param_1;
      }
      if (iVar5 == 0x45) {
        thunk_FUN_004902e3(param_1);
        return param_1;
      }
    }
    goto switchD_004939b5_caseD_4b;
  }
switchD_004939b5_caseD_47:
  pcStack_20 = (char *)0x0;
  iStack_1c = 0;
  DName::doPchar((DName *)&pcStack_20,'{');
  if (((iVar5 == 0x48) || (iVar5 == 0x49)) || (iVar5 == 0x4a)) {
    pDVar3 = (DName *)thunk_FUN_004902e3(aDStack_28);
    DName::operator+=((DName *)&pcStack_20,pDVar3);
    DName::operator+=((DName *)&pcStack_20,',');
  }
  if (iVar5 == 0x46) {
LAB_00493a32:
    pDVar3 = (DName *)UnDecorator::getSignedDimension();
    DName::operator+=((DName *)&pcStack_20,pDVar3);
    DName::operator+=((DName *)&pcStack_20,',');
  }
  else {
    if (iVar5 == 0x47) {
LAB_00493a15:
      pDVar3 = (DName *)UnDecorator::getSignedDimension();
      DName::operator+=((DName *)&pcStack_20,pDVar3);
      DName::operator+=((DName *)&pcStack_20,',');
      goto LAB_00493a32;
    }
    if (iVar5 != 0x48) {
      if (iVar5 == 0x49) goto LAB_00493a32;
      if (iVar5 != 0x4a) goto LAB_00493a64;
      goto LAB_00493a15;
    }
  }
  pDVar3 = (DName *)UnDecorator::getSignedDimension();
  DName::operator+=((DName *)&pcStack_20,pDVar3);
LAB_00493a64:
  DName::operator+((DName *)&pcStack_20,(char)param_1);
  return param_1;
}

