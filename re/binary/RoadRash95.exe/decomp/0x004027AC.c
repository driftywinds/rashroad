
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall thunk_FUN_00456820(char *param_1,int param_2)

{
  u_short uVar1;
  u_long uVar2;
  int af;
  int protocol;
  char acStack_8 [4];
  
  acStack_8[0] = '\x01';
  acStack_8[1] = '\0';
  acStack_8[2] = '\0';
  acStack_8[3] = '\0';
  if (DAT_00596a84 != 0xffffffff) {
LAB_00456978:
    _DAT_005ca7c8 =
         sendto(DAT_00596a84,param_1,param_2,DAT_005ca7f8,(sockaddr *)&DAT_005ca7fc,DAT_005ca80c);
    return _DAT_005ca7c8 != -1;
  }
  if (DAT_005959e4 == 0x185) {
    _DAT_005ca7fc = 0;
    _DAT_005ca804 = 0;
    _DAT_005ca808 = 0;
    uVar1 = htons(0x1b53);
    af = 2;
    protocol = 0;
    _DAT_005ca7fc = CONCAT62(CONCAT42(_DAT_005ca800,uVar1),2);
    uVar2 = htonl(0);
    _DAT_005ca7fc = CONCAT44(uVar2,_DAT_005ca7fc);
    DAT_005ca80c = 0x10;
  }
  else {
    _DAT_005ca7fc = 0;
    _DAT_005ca804 = 0;
    _DAT_005ca808 = _DAT_005ca808 & 0xffff0000;
    uVar1 = htons(0x42ff);
    af = 6;
    _DAT_005ca808 = CONCAT22(DAT_005ca808_2,uVar1);
    protocol = 1000;
    _DAT_005ca7fc = CONCAT62(_DAT_005ca7fe,6);
    DAT_005ca80c = 0xe;
  }
  DAT_00596a84 = socket(af,2,protocol);
  if ((DAT_00596a84 != 0xffffffff) &&
     (_DAT_005ca7c8 = bind(DAT_00596a84,(sockaddr *)&DAT_005ca7fc,DAT_005ca80c), _DAT_005ca7c8 != -1
     )) {
    if (DAT_005959e4 == 0x185) {
      uVar2 = htonl(0xffffffff);
      _DAT_005ca7fc = CONCAT44(uVar2,_DAT_005ca7fc);
      DAT_005ca7f8 = 0;
    }
    else {
      thunk_FUN_00456780(4);
      thunk_FUN_00456780(6);
      DAT_005ca7f8 = 4;
    }
    _DAT_005ca7c8 = setsockopt(DAT_00596a84,0xffff,0x20,acStack_8,4);
    if (_DAT_005ca7c8 != -1) goto LAB_00456978;
  }
  return false;
}

