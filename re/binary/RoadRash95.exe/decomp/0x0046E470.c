
void __fastcall FUN_0046e470(ushort *param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  byte local_30;
  byte local_28;
  byte local_24;
  ushort *local_20;
  int local_1c;
  ushort *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  if (((DAT_005ce858 != 0) && (local_8 = DAT_005ce864, DAT_005ce864 != (uint *)0x0)) &&
     (param_1 != (ushort *)0x0)) {
    local_18 = param_1;
    local_14 = param_2;
    FUN_0046e1e0(&local_1c);
    FUN_0046e1e0(&local_c);
    FUN_0046e1e0(&local_20);
    iVar1 = (1 << ((byte)local_1c & 0x1f)) + -1;
    local_10 = 1;
    if (0 < iVar1) {
      local_10 = iVar1;
    }
    iVar2 = (1 << ((byte)local_c & 0x1f)) + -1;
    iVar1 = 1;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    iVar3 = (1 << ((byte)local_20 & 0x1f)) + -1;
    local_1c = DAT_005ce860;
    iVar2 = 1;
    if (0 < iVar3) {
      iVar2 = iVar3;
    }
    if (0 < DAT_005ce860) {
      iVar3 = DAT_005ce85c;
      iVar5 = DAT_005ce860;
      do {
        local_20 = param_1;
        puVar6 = local_20;
        if (0 < iVar3) {
          local_c = iVar3;
          do {
            uVar4 = (uint)*puVar6;
            puVar6 = puVar6 + 1;
            *local_8 = ((int)(((uVar4 & param_3 & 0xffff) >> (local_24 & 0x1f)) * 0xff) / local_10
                        << 8 | (int)(((uVar4 & param_4 & 0xffff) >> (local_28 & 0x1f)) * 0xff) /
                               iVar1) << 8 |
                       (int)(((uVar4 & param_5 & 0xffff) >> (local_30 & 0x1f)) * 0xff) / iVar2;
            local_8 = local_8 + 1;
            local_c = local_c + -1;
          } while (local_c != 0);
          local_c = 0;
          iVar3 = DAT_005ce85c;
          puVar6 = local_18;
        }
        local_18 = (ushort *)((int)puVar6 + local_14);
        iVar5 = iVar5 + -1;
        param_1 = local_18;
      } while (iVar5 != 0);
      local_1c = 0;
    }
    FUN_0046ded0();
  }
  return;
}

