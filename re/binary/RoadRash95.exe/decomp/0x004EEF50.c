
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004eef50(wchar_t *param_1)

{
  int iVar1;
  bool bVar2;
  wchar_t local_1c [10];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1c + 0xc);
  iVar1 = ___acrt_GetLocaleInfoEx_16(param_1,0x59,local_1c,9);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = _wcsncmp(local_1c,param_1,9);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}

