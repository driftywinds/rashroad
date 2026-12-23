
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 thunk_FUN_00462cc0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_18 + 0x14);
  iVar1 = XInputGetState(0,auStack_18);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00463920();
  return uVar2;
}

