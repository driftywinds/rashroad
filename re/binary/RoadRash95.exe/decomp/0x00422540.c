
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char FUN_00422540(void)

{
  BOOL BVar1;
  uint uVar2;
  tagMSG local_124;
  BYTE local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  do {
    BVar1 = PeekMessageA(&local_124,DAT_005cd474,0x100,0x105,1);
  } while (BVar1 != 0);
  _memset(local_108,0,0x100);
  BVar1 = GetKeyboardState(local_108);
  if (BVar1 != 0) {
    uVar2 = 0;
    do {
      if ((char)local_108[uVar2] < '\0') {
        DAT_00618368 = 1;
        if (*(char *)((int)&DAT_00618600 + uVar2) != '\0') {
          return *(char *)((int)&DAT_00618600 + uVar2);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return '\0';
}

