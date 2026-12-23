
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043a030(void)

{
  int iVar1;
  undefined4 local_94 [27];
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_28 + 9);
  if (((DAT_005cd479 != '\0') && (DAT_005cd4a8 != (int *)0x0)) && (DAT_005cd478 == '\0')) {
    local_28[0] = 0x20;
    iVar1 = (**(code **)(*DAT_005cd4a8 + 0x54))(DAT_005cd4a8,local_28);
    if (iVar1 == 0) {
      local_94[0] = 0x6c;
      iVar1 = (**(code **)(*DAT_005cd4a8 + 100))(DAT_005cd4a8,0,local_94,1,0);
      if (iVar1 == 0) {
        thunk_FUN_0046e470(local_18,local_14,local_10);
        (**(code **)(*DAT_005cd4a8 + 0x80))(DAT_005cd4a8,0);
      }
    }
  }
  return;
}

