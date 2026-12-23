
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_00457180(void)

{
  int iVar1;
  WSADATA WStack_198;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(&WStack_198)[1].szDescription;
  _DAT_005ca7c8 = WSAStartup(0x101,&WStack_198);
  if (_DAT_005ca7c8 == 0) {
    DAT_005ca7a8 = 0xffffffff;
    DAT_005ca7ac = 0xffffffff;
    _DAT_005ca7b0 = 0xffffffff;
    _DAT_005ca7b4 = 0xffffffff;
    _DAT_005ca7b8 = 0xffffffff;
    _DAT_005ca7bc = 0xffffffff;
    _DAT_005ca7c0 = 0xffffffff;
    _DAT_005ca7c4 = 0xffffffff;
    DAT_005ca7ce = 1;
    gethostname(&DAT_00612880,0x50);
    return 1;
  }
  if (_DAT_005ca7c8 == 0x2726) {
    iVar1 = 0x6fc;
  }
  else if (_DAT_005ca7c8 == 0x276b) {
    iVar1 = 0x6f4;
  }
  else if (_DAT_005ca7c8 == 0x276c) {
    iVar1 = 0x6f8;
  }
  else {
    iVar1 = 0x6ec;
  }
  thunk_FUN_00458a30(*(undefined4 *)(DAT_005cd49c + 0x6f0),*(undefined4 *)(iVar1 + DAT_005cd49c),
                     _DAT_005ca7c8);
  return 0;
}

