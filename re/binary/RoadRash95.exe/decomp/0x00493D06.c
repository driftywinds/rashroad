
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DName * FUN_00493d06(DName *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  DName *this;
  DName local_30 [8];
  undefined *local_28;
  uint local_24;
  char *local_20;
  undefined4 local_1c;
  char local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 0x14);
  if (*DAT_005d56b0 == 'X') {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    local_28 = &DAT_00580f9c;
    local_24 = 4;
    DName::DName(param_1,(StringLiteral *)&local_28);
  }
  else if (*DAT_005d56b0 == '?') {
    UnDecorator::getSignedDimension();
    if (((DAT_005d56b8 & 0x4000) != 0) && (DAT_005d56c0 != (code *)0x0)) {
      local_18[0] = '\0';
      local_18[1] = '\0';
      local_18[2] = '\0';
      local_18[3] = '\0';
      local_18[4] = '\0';
      local_18[5] = '\0';
      local_18[6] = '\0';
      local_18[7] = '\0';
      local_18[8] = '\0';
      local_18[9] = '\0';
      local_18[10] = '\0';
      local_18[0xb] = '\0';
      local_18[0xc] = '\0';
      local_18[0xd] = '\0';
      local_18[0xe] = '\0';
      local_18[0xf] = '\0';
      DName::getString((DName *)&local_28,local_18,0x10);
      pcVar1 = DAT_005d56c0;
      uVar2 = thunk_FUN_004dba87(local_18);
      (*(code *)PTR_guard_check_icall_00620000)(uVar2);
      iVar3 = (*pcVar1)();
      if (iVar3 != 0) {
        local_24 = local_24 & 0xffffff00;
        DName<>(iVar3,local_24);
        return param_1;
      }
    }
    local_20 = "`template-parameter";
    local_1c = 0x13;
    this = (DName *)DName::DName(local_30,(StringLiteral *)&local_20);
    DName::operator+(this,(DName *)&local_20);
    DName::operator+((DName *)&local_20,(char)param_1);
  }
  else {
    local_20 = (char *)0x0;
    local_1c = 0;
    thunk_FUN_004922d1(param_1,&local_20);
  }
  return param_1;
}

