
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall thunk_FUN_004572c0(int param_1)

{
  u_long uVar1;
  SOCKET SVar2;
  int iVar3;
  int iStack_20;
  int iStack_1c;
  sockaddr sStack_18;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)((&sStack_18)[1].sa_data + 2);
  if (DAT_005959e4 == 0x185) {
    sStack_18.sa_data[6] = '\0';
    sStack_18.sa_data[7] = '\0';
    sStack_18.sa_data[8] = '\0';
    sStack_18.sa_data[9] = '\0';
    sStack_18.sa_data[10] = '\0';
    sStack_18.sa_data[0xb] = '\0';
    sStack_18.sa_data[0xc] = '\0';
    sStack_18.sa_data[0xd] = '\0';
    sStack_18.sa_family = 2;
    sStack_18.sa_data._0_2_ = *(undefined2 *)(param_1 + 2);
    iStack_20 = 2;
    iStack_1c = 0;
    uVar1 = htonl(0);
    sStack_18.sa_data._2_2_ = SUB42(uVar1,0);
    sStack_18.sa_data._4_2_ = SUB42(uVar1 >> 0x10,0);
    iVar3 = 0x10;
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
    iVar3 = 0xe;
    iStack_20 = 6;
    sStack_18.sa_family = 6;
    sStack_18.sa_data._10_2_ = *(undefined2 *)(param_1 + 0xc);
    iStack_1c = 1000;
  }
  DAT_005ca7a8 = socket(iStack_20,2,iStack_1c);
  SVar2 = DAT_005ca7a8;
  if (DAT_005ca7a8 != 0xffffffff) {
    _DAT_005ca7c8 = bind(DAT_005ca7a8,&sStack_18,iVar3);
    SVar2 = _DAT_005ca7c8;
    if (_DAT_005ca7c8 != 0xffffffff) {
      if (DAT_005959e4 == 0x185) {
        sStack_18.sa_data._2_2_ = SUB42(*(undefined4 *)(param_1 + 4),0);
        sStack_18.sa_data._4_2_ = SUB42((uint)*(undefined4 *)(param_1 + 4) >> 0x10,0);
      }
      else {
        sStack_18.sa_data._0_2_ = SUB42(*(undefined4 *)(param_1 + 2),0);
        sStack_18.sa_data._2_2_ = SUB42((uint)*(undefined4 *)(param_1 + 2) >> 0x10,0);
        sStack_18.sa_data._4_2_ = SUB42(*(undefined4 *)(param_1 + 6),0);
        sStack_18.sa_data._6_2_ = SUB42((uint)*(undefined4 *)(param_1 + 6) >> 0x10,0);
        sStack_18.sa_data._8_2_ = *(undefined2 *)(param_1 + 10);
      }
      iVar3 = FUN_00456a10(iVar3);
      if (iVar3 == 0) {
        return 1;
      }
      SVar2 = DAT_005ca7a8;
      if (DAT_005ca7a8 != 0xffffffff) {
        SVar2 = closesocket(DAT_005ca7a8);
        DAT_005ca7a8 = 0xffffffff;
        _DAT_005ca7c8 = SVar2;
      }
    }
  }
  return SVar2 & 0xffffff00;
}

