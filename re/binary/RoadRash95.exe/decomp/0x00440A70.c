
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00440a70(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_30 [20];
  undefined1 local_1c [20];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1c + 0x18);
  DAT_0061805a = 1;
  DAT_006041a0 = 0;
  DAT_006041a5 = 0;
  _memset(&DAT_005c51d8,0,0xe0);
  iVar2 = DAT_005959e4;
  _DAT_005c51b9 = _DAT_006041a1;
  _DAT_005c51be = _DAT_006041a6;
  uRam005c51c2 = ram0x006041aa;
  _DAT_005c51c6 = uRam006041ae;
  uRam005c51ca = uRam006041b2;
  DAT_005c51b8 = 0;
  DAT_005c51bd = 0;
  _DAT_005c51ce = DAT_006041b6;
  _DAT_005c51d6 = DAT_006041be;
  thunk_FUN_0043cd40();
  if (iVar2 == 0x184) {
    DAT_006185a8 = 0;
    _DAT_00617f80 = 3;
    _DAT_00603988 = 0;
    iVar2 = thunk_FUN_00423820();
    if (iVar2 != 0) {
      iVar2 = thunk_FUN_00458980(1,*(undefined4 *)(DAT_005cd49c + 0x4d8));
      if (iVar2 == 1) {
        thunk_FUN_004398f0();
        thunk_FUN_00442c90();
        return 1;
      }
    }
    thunk_FUN_004398f0();
  }
  else {
    _DAT_00617f80 = 1;
    cVar1 = thunk_FUN_00457180();
    if (cVar1 != '\0') {
      thunk_FUN_00477250();
      if (iVar2 == 0x186) {
        thunk_FUN_00456b50();
        thunk_FUN_00456cf0(4);
        thunk_FUN_00456cf0(6);
        thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x34),
                           *(undefined4 *)(DAT_005cd49c + 0x698),local_30,local_1c);
      }
    }
    thunk_FUN_004398f0();
    if (cVar1 != '\0') {
      thunk_FUN_00442c90();
      return 1;
    }
  }
  thunk_FUN_00440610();
  DAT_005c51a4 = 0;
  return 0;
}

