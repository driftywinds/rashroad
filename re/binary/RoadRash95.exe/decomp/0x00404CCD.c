
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DName * thunk_FUN_00493d06(DName *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  DName *this;
  DName aDStack_30 [8];
  undefined *puStack_28;
  uint uStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  char acStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_18 + 0x14);
  if (*DAT_005d56b0 == 'X') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    puStack_28 = &DAT_00580f9c;
    uStack_24 = 4;
    DName::DName(param_1,(StringLiteral *)&puStack_28);
  }
  else if (*DAT_005d56b0 == '?') {
    UnDecorator::getSignedDimension();
    if (((DAT_005d56b8 & 0x4000) != 0) && (DAT_005d56c0 != (code *)0x0)) {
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
      DName::getString((DName *)&puStack_28,acStack_18,0x10);
      pcVar1 = DAT_005d56c0;
      uVar2 = thunk_FUN_004dba87(acStack_18);
      (*(code *)PTR_guard_check_icall_00620000)(uVar2);
      iVar3 = (*pcVar1)();
      if (iVar3 != 0) {
        uStack_24 = uStack_24 & 0xffffff00;
        DName<>(iVar3,uStack_24);
        return param_1;
      }
    }
    pcStack_20 = "`template-parameter";
    uStack_1c = 0x13;
    this = (DName *)DName::DName(aDStack_30,(StringLiteral *)&pcStack_20);
    DName::operator+(this,(DName *)&pcStack_20);
    DName::operator+((DName *)&pcStack_20,(char)param_1);
  }
  else {
    pcStack_20 = (char *)0x0;
    uStack_1c = 0;
    thunk_FUN_004922d1(param_1,&pcStack_20);
  }
  return param_1;
}

