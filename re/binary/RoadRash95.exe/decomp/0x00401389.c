
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall thunk_FUN_00456d60(int param_1,int param_2)

{
  SOCKET s;
  u_long uVar1;
  uint uVar2;
  int iVar3;
  int protocol;
  int namelen;
  u_long uStack_1c;
  sockaddr sStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)((&sStack_18)[1].sa_data + 2);
  uStack_1c = 1;
  if (DAT_005959e4 == 0x185) {
    sStack_18.sa_data[6] = '\0';
    sStack_18.sa_data[7] = '\0';
    sStack_18.sa_data[8] = '\0';
    sStack_18.sa_data[9] = '\0';
    sStack_18.sa_data[10] = '\0';
    sStack_18.sa_data[0xb] = '\0';
    sStack_18.sa_data[0xc] = '\0';
    sStack_18.sa_data[0xd] = '\0';
    if (param_1 == 0) {
      sStack_18.sa_data._0_2_ = DAT_005ca7cc;
    }
    else {
      sStack_18.sa_data._0_2_ = *(undefined2 *)(param_2 + 2);
    }
    sStack_18.sa_family = 2;
    uVar1 = htonl(0);
    namelen = 0x10;
    sStack_18.sa_data._2_2_ = SUB42(uVar1,0);
    sStack_18.sa_data._4_2_ = SUB42(uVar1 >> 0x10,0);
    protocol = 0;
    iVar3 = 2;
  }
  else {
    sStack_18.sa_data[0] = '\0';
    sStack_18.sa_data[1] = '\0';
    sStack_18.sa_data[2] = '\0';
    sStack_18.sa_data[3] = '\0';
    sStack_18.sa_data[4] = '\0';
    sStack_18.sa_data[5] = '\0';
    sStack_18.sa_data[6] = '\0';
    sStack_18.sa_data[7] = '\0';
    sStack_18.sa_data[8] = '\0';
    sStack_18.sa_data[9] = '\0';
    if (param_1 == 0) {
      sStack_18.sa_data._10_2_ = DAT_005ca7cc;
    }
    else {
      sStack_18.sa_data._10_2_ = *(undefined2 *)(param_2 + 0xc);
    }
    iVar3 = 6;
    protocol = 1000;
    sStack_18.sa_family = 6;
    namelen = 0xe;
  }
  uVar2 = socket(iVar3,2,protocol);
  (&DAT_005ca7a8)[param_1] = uVar2;
  if (uVar2 != 0xffffffff) {
    _DAT_005ca7c8 = ioctlsocket(uVar2,-0x7ffb9982,&uStack_1c);
    s = (&DAT_005ca7a8)[param_1];
    if (_DAT_005ca7c8 == -1) {
      uVar2 = 0xffffffff;
      _DAT_005ca7c8 = 0xffffffff;
      if (s == 0xffffffff) goto LAB_00456e48;
      uVar2 = s;
    }
    else {
      _DAT_005ca7c8 = bind(s,&sStack_18,namelen);
      if (_DAT_005ca7c8 != -1) {
        if (DAT_005959e4 == 0x185) {
          sStack_18.sa_data._2_2_ = SUB42(*(undefined4 *)(param_2 + 4),0);
          sStack_18.sa_data._4_2_ = SUB42((uint)*(undefined4 *)(param_2 + 4) >> 0x10,0);
        }
        else {
          sStack_18.sa_data._0_2_ = SUB42(*(undefined4 *)(param_2 + 2),0);
          sStack_18.sa_data._2_2_ = SUB42((uint)*(undefined4 *)(param_2 + 2) >> 0x10,0);
          sStack_18.sa_data._4_2_ = SUB42(*(undefined4 *)(param_2 + 6),0);
          sStack_18.sa_data._6_2_ = SUB42((uint)*(undefined4 *)(param_2 + 6) >> 0x10,0);
          sStack_18.sa_data._8_2_ = *(undefined2 *)(param_2 + 10);
        }
        iVar3 = FUN_00456a10(namelen);
        if (iVar3 == 0) {
          return 1;
        }
        uVar2 = thunk_FUN_00456f50();
        return uVar2 & 0xffffff00;
      }
      uVar2 = (&DAT_005ca7a8)[param_1];
      _DAT_005ca7c8 = 0xffffffff;
      if (uVar2 == 0xffffffff) goto LAB_00456e48;
    }
    _DAT_005ca7c8 = 0xffffffff;
    uVar2 = closesocket(uVar2);
    _DAT_005ca7c8 = uVar2;
    (&DAT_005ca7a8)[param_1] = 0xffffffff;
  }
LAB_00456e48:
  return uVar2 & 0xffffff00;
}

