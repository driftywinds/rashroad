
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall thunk_FUN_00457450(char *param_1,int param_2)

{
  u_short uVar1;
  u_long uVar2;
  uint s;
  int af;
  int protocol;
  char acStack_c [4];
  uint uStack_8;
  
  acStack_c[0] = '\x01';
  acStack_c[1] = '\0';
  acStack_c[2] = '\0';
  acStack_c[3] = '\0';
  if (DAT_00596a84 == 0xffffffff) {
    if (DAT_005959e4 == 0x185) {
      _DAT_005ca810 = 0;
      _DAT_005ca818 = 0;
      _DAT_005ca81c = 0;
      uVar1 = htons(0x1b53);
      af = 2;
      protocol = 0;
      _DAT_005ca810 = CONCAT62(CONCAT42(_DAT_005ca814,uVar1),2);
      uVar2 = htonl(0);
      _DAT_005ca810 = CONCAT44(uVar2,_DAT_005ca810);
      DAT_005ca820 = 0x10;
    }
    else {
      _DAT_005ca810 = 0;
      _DAT_005ca818 = 0;
      _DAT_005ca81c = _DAT_005ca81c & 0xffff0000;
      uVar1 = htons(0x42ff);
      af = 6;
      _DAT_005ca81c = CONCAT22(DAT_005ca81c_2,uVar1);
      protocol = 1000;
      _DAT_005ca810 = CONCAT62(_DAT_005ca812,6);
      DAT_005ca820 = 0xe;
    }
    s = socket(af,2,protocol);
    DAT_00596a84 = s;
    if (((s == 0xffffffff) ||
        (s = bind(s,(sockaddr *)&DAT_005ca810,DAT_005ca820), _DAT_005ca7c8 = s, s == 0xffffffff)) ||
       ((DAT_005959e4 == 0x186 &&
        (s = setsockopt(DAT_00596a84,0xffff,0x20,acStack_c,4), _DAT_005ca7c8 = s, s == 0xffffffff)))
       ) goto LAB_004575bc;
  }
  s = ioctlsocket(DAT_00596a84,0x4004667f,&uStack_8);
  _DAT_005ca7c8 = s;
  if (s != 0xffffffff) {
    if (uStack_8 == 0) {
      return 0;
    }
    s = recvfrom(DAT_00596a84,param_1,param_2,0,(sockaddr *)&DAT_005ca810,&DAT_005ca820);
    _DAT_005ca7c8 = s;
    if (s != 0xffffffff) {
      return uStack_8;
    }
  }
LAB_004575bc:
  return s & 0xffffff00;
}

