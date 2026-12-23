
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall thunk_FUN_00457630(char *param_1,u_long param_2)

{
  u_short uVar1;
  u_long uVar2;
  int protocol;
  int af;
  u_long uStack_8;
  
  uStack_8 = 0;
  if (DAT_00596a80 == 0xffffffff) {
    if (DAT_005959e4 == 0x185) {
      _DAT_005ca7d0 = 0;
      _DAT_005ca7d8 = 0;
      _DAT_005ca7dc = 0;
      uVar1 = htons(0x1b54);
      af = 2;
      protocol = 0;
      _DAT_005ca7d0 = CONCAT62(CONCAT42(_DAT_005ca7d4,uVar1),2);
      uVar2 = htonl(0);
      _DAT_005ca7d0 = CONCAT44(uVar2,_DAT_005ca7d0);
      DAT_005ca7e0 = 0x10;
    }
    else {
      _DAT_005ca7d0 = 0;
      _DAT_005ca7d8 = 0;
      _DAT_005ca7dc = _DAT_005ca7dc & 0xffff0000;
      uVar1 = htons(0x4242);
      af = 6;
      _DAT_005ca7dc = CONCAT22(DAT_005ca7dc_2,uVar1);
      protocol = 1000;
      _DAT_005ca7d0 = CONCAT62(_DAT_005ca7d2,6);
      DAT_005ca7e0 = 0xe;
    }
    DAT_00596a80 = socket(af,2,protocol);
    if (DAT_00596a80 == 0xffffffff) {
      return 0;
    }
    _DAT_005ca7c8 = bind(DAT_00596a80,(sockaddr *)&DAT_005ca7d0,DAT_005ca7e0);
    if (_DAT_005ca7c8 == -1) {
      return 0;
    }
  }
  _DAT_005ca7c8 = ioctlsocket(DAT_00596a80,0x4004667f,&uStack_8);
  if ((_DAT_005ca7c8 != -1) && (uStack_8 != 0)) {
    if ((int)param_2 < (int)uStack_8) {
      uStack_8 = param_2;
    }
    _DAT_005ca7c8 =
         recvfrom(DAT_00596a80,param_1,uStack_8,0,(sockaddr *)&DAT_005ca7d0,&DAT_005ca7e0);
    if (_DAT_005ca7c8 != -1) {
      return _DAT_005ca7c8;
    }
  }
  return 0;
}

