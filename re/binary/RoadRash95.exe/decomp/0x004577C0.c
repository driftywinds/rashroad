
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_004577c0(sockaddr *param_1,char *param_2,int param_3)

{
  u_short uVar1;
  SOCKET s;
  int namelen;
  int af;
  int local_1c;
  sockaddr local_18;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)((&local_18)[1].sa_data + 2);
  if (DAT_00596a80 != 0xffffffff) {
    _DAT_005ca7c8 = closesocket(DAT_00596a80);
    if (_DAT_005ca7c8 != -1) {
      DAT_00596a80 = 0xffffffff;
    }
  }
  if (DAT_005959e4 == 0x185) {
    local_18.sa_data[6] = '\0';
    local_18.sa_data[7] = '\0';
    local_18.sa_data[8] = '\0';
    local_18.sa_data[9] = '\0';
    local_18.sa_data[10] = '\0';
    local_18.sa_data[0xb] = '\0';
    local_18.sa_data[0xc] = '\0';
    local_18.sa_data[0xd] = '\0';
    local_18.sa_data._0_2_ = htons(0x1b54);
    af = 2;
    local_1c = 0;
    local_18.sa_family = 2;
    local_18.sa_data._2_4_ = htonl(0);
    namelen = 0x10;
    param_1->sa_family = local_18.sa_family;
    *(undefined2 *)param_1->sa_data = local_18.sa_data._0_2_;
  }
  else {
    local_18.sa_data[0] = '\0';
    local_18.sa_data[1] = '\0';
    local_18.sa_data[2] = '\0';
    local_18.sa_data[3] = '\0';
    local_18.sa_data[4] = '\0';
    local_18.sa_data[5] = '\0';
    local_18.sa_data[6] = '\0';
    local_18.sa_data[7] = '\0';
    local_18.sa_data[8] = '\0';
    local_18.sa_data[9] = '\0';
    local_18.sa_data._10_2_ = htons(0x4242);
    af = 6;
    local_1c = 1000;
    local_18.sa_family = 6;
    namelen = 0xe;
    uVar1 = htons(0x4242);
    *(u_short *)(param_1->sa_data + 10) = uVar1;
    param_1->sa_family = 6;
  }
  s = socket(af,2,local_1c);
  if (s != 0xffffffff) {
    _DAT_005ca7c8 = bind(s,&local_18,namelen);
    if (_DAT_005ca7c8 != -1) {
      _DAT_005ca7c8 = sendto(s,param_2,param_3,0,param_1,namelen);
      if (_DAT_005ca7c8 != -1) {
        _DAT_005ca7c8 = closesocket(s);
        return _DAT_005ca7c8 != -1;
      }
    }
  }
  return false;
}

