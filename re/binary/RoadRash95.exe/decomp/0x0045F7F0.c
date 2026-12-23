
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0045f7f0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2f8;
  int local_2f4;
  int local_2f0;
  undefined4 local_2ec [79];
  undefined4 local_1b0 [15];
  uint local_174;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_2f0 = 1 - (uint)DAT_005a292a;
  FUN_00460970();
  iVar3 = local_2f0;
  if ((DAT_005cd47c == '\0') || (DAT_005a292a != 0)) {
    DAT_005cd4b8 = 0;
    DAT_005a2938 = 0x1e0;
    DAT_005a2934 = 0x280;
    local_2f8 = 0;
  }
  else {
    DAT_005a2938 = 0xf0;
    local_2f8 = 0xa0;
    DAT_005a2934 = 0x140;
    DAT_005cd4b8 = 0x78;
  }
  DAT_005cd4b4 = local_2f8;
  iVar4 = 1;
  if ((DAT_005a292a != 0) || (DAT_005cd47c != '\0')) {
    local_2ec[0] = 0x13c;
    local_1b0[0] = 0x13c;
    iVar2 = (**(code **)(*DAT_005cd4ec + 0x2c))(DAT_005cd4ec,local_1b0,local_2ec);
    if ((iVar2 == 0) && (0x100000 < local_174)) {
      iVar4 = 2;
    }
  }
  DAT_005cd4ac = 0;
  _memset(&local_74,0,0x6c);
  local_74 = 0x6c;
  local_70 = 0x1007;
  local_c = 0x840;
  local_68 = 0x280;
  local_6c = 0x1e0;
  local_2c = 0x20;
  local_28 = 0x60;
  local_20 = 8;
  iVar2 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4b0,0);
  if (iVar2 == 0) {
    bVar1 = (byte)iVar3;
    DAT_005cd4bc = DAT_005cd4b0;
    local_68 = 0x2d0 >> (bVar1 + 1 & 0x1f);
    local_70 = 0x1007;
    local_c = 0x840;
    local_2c = 0x20;
    local_28 = 0x60;
    local_20 = 8;
    if ((DAT_005a292a == 0) || (iVar4 == 2)) {
      DAT_006036a4 = 0x140 >> (bVar1 & 0x1f);
    }
    else {
      DAT_006036a4 = 0x129;
    }
    local_6c = DAT_006036a4;
    iVar3 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4c4,0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4c8,0);
      if (iVar3 == 0) {
        local_68 = 0xbe >> (bVar1 & 0x1f);
        local_6c = 0x40 >> (bVar1 & 0x1f);
        iVar3 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4c0,0);
        if (iVar3 == 0) {
          local_68 = 0x280 >> (bVar1 & 0x1f);
          local_6c = 0x7a >> (bVar1 & 0x1f);
          iVar3 = (**(code **)(*DAT_005cd4ec + 0x18))(DAT_005cd4ec,&local_74,&DAT_005cd4d0,0);
          if (iVar3 == 0) {
            local_2f4 = (**(code **)(*DAT_005cd4ec + 0x14))
                                  (DAT_005cd4ec,0x4c,&DAT_005cd4f0,&DAT_005cd4dc,0);
            if (local_2f4 == 0) {
              local_2f0 = local_2f4;
              (**(code **)(*DAT_005cd4c0 + 0x74))(DAT_005cd4c0,8,&local_2f4);
              local_2f0 = 0;
              local_2f4 = 0;
              (**(code **)(*DAT_005cd4d0 + 0x74))(DAT_005cd4d0,8,&local_2f4);
              if (DAT_005cd4bc != (int *)0x0) {
                (**(code **)(*DAT_005cd4bc + 0x7c))(DAT_005cd4bc,DAT_005cd4dc);
              }
              return 1;
            }
          }
        }
      }
    }
    FUN_00460970();
  }
  return 0;
}

