
__acrt_ptd * thunk_FUN_004dc99f(void)

{
  DWORD dwErrCode;
  int iVar1;
  __acrt_ptd *p_Var2;
  
  dwErrCode = GetLastError();
  iVar1 = thunk_FUN_004e5a09(DAT_005a5b90,0xffffffff);
  if (iVar1 == 0) {
    SetLastError(dwErrCode);
    return (__acrt_ptd *)0x0;
  }
  p_Var2 = (__acrt_ptd *)FUN_00404958(1,0x364);
  if (p_Var2 == (__acrt_ptd *)0x0) {
    thunk_FUN_004e5a09(DAT_005a5b90,0);
    thunk_FUN_004dd020(0);
    SetLastError(dwErrCode);
    p_Var2 = (__acrt_ptd *)0x0;
  }
  else {
    iVar1 = thunk_FUN_004e5a09(DAT_005a5b90,p_Var2);
    if (iVar1 == 0) {
      thunk_FUN_004e5a09(DAT_005a5b90,0);
      thunk_FUN_004dd020(p_Var2);
      p_Var2 = (__acrt_ptd *)0x0;
    }
    else {
      construct_ptd(p_Var2,(__crt_locale_data **)&DAT_005d62ac);
      thunk_FUN_004dd020(0);
    }
    SetLastError(dwErrCode);
  }
  return p_Var2;
}

