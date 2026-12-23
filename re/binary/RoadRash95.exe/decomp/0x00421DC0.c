
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00421dc0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint local_34;
  uint local_30;
  uint local_28;
  
  if (DAT_00590e40 == '\0') {
    return 0;
  }
  iVar1 = thunk_FUN_00462b00(0x34,0x80f);
  if (iVar1 == 0) {
    if (local_34 < 15000) {
      return 0x28;
    }
    if (45000 < local_34) {
      return 0x26;
    }
    if (local_30 < 15000) {
      return 0x25;
    }
    if (45000 < local_30) {
      return 0x27;
    }
    if ((DAT_005aa7d0 & 2) != 0) {
      if (local_28 < 15000) {
        return 0x2a;
      }
      if (45000 < local_28) {
        return 0x29;
      }
    }
  }
  uVar2 = FUN_00421f20();
  return uVar2;
}

