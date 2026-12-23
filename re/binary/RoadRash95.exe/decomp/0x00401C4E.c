
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00456b50(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  u_short uVar4;
  hostent *phVar5;
  SOCKET s;
  int protocol;
  int af;
  int iStack_8;
  
  if ((DAT_005ca7f4 != DAT_005959e4) || (param_2 != '\0')) {
    if (DAT_005959e4 == 0x185) {
      phVar5 = gethostbyname(&DAT_00612880);
      uVar4 = htons(0);
      af = 2;
      protocol = 0;
      _DAT_005ca7e4 = CONCAT62(CONCAT42(_DAT_005ca7e8,uVar4),2);
      htonl(0);
      iStack_8 = 0x10;
      _DAT_005ca7e4 = CONCAT44(*(undefined4 *)*phVar5->h_addr_list,(int)_DAT_005ca7e4);
    }
    else {
      _DAT_005ca7ec = 0;
      _DAT_005ca7e4 = 0;
      _DAT_005ca7f0 = _DAT_005ca7f0 & 0xffff0000;
      uVar4 = htons(0);
      af = 6;
      _DAT_005ca7f0 = CONCAT22(DAT_005ca7f0_2,uVar4);
      iStack_8 = 0xe;
      protocol = 1000;
      _DAT_005ca7e4 = CONCAT62(_DAT_005ca7e6,6);
    }
    s = socket(af,2,protocol);
    if (s == 0xffffffff) {
      return;
    }
    _DAT_005ca7c8 = bind(s,(sockaddr *)&DAT_005ca7e4,iStack_8);
    if (_DAT_005ca7c8 == -1) {
      return;
    }
    _DAT_005ca7c8 = getsockname(s,(sockaddr *)&DAT_005ca7e4,&iStack_8);
    if (_DAT_005ca7c8 == -1) {
      return;
    }
    DAT_005ca7cc = (short)_DAT_005ca7f0;
    if (DAT_005959e4 == 0x185) {
      DAT_005ca7cc = DAT_005ca7e6;
    }
    _DAT_005ca7c8 = closesocket(s);
    if (_DAT_005ca7c8 == -1) {
      return;
    }
    DAT_005ca7f4 = DAT_005959e4;
  }
  uVar3 = _DAT_005ca7f0;
  uVar2 = _DAT_005ca7ec;
  uVar1 = _DAT_005ca7e8;
  *param_1 = _DAT_005ca7e4;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}

