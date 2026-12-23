
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041f6c0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x4c);
  bVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x160) < 1;
  if (bVar1) {
    DAT_006187a0 = *(int *)(param_1 + 0x70);
    DAT_006187a4 = *(int *)(param_1 + 0x74);
    DAT_006187a8 = *(int *)(param_1 + 0x80);
    DAT_006187ac = *(int *)(param_1 + 0x84);
    _DAT_006187cc = *(int *)(param_1 + 0x7c);
    _DAT_006187c8 = *(undefined4 *)(param_1 + 0x78);
    DAT_006187c0 = *(undefined4 *)(param_1 + 0xf4);
    iVar2 = *(int *)(param_1 + 0xf8) - _DAT_006187cc;
    DAT_006187c4 = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + *(int *)(param_1 + 0xf8);
    _DAT_006187b0 = thunk_FUN_0046bc80();
    _DAT_006187b0 = _DAT_006187b0 + DAT_006187a8;
    _DAT_006187b4 = thunk_FUN_0046bc80();
    _DAT_006187b4 = _DAT_006187b4 + DAT_006187ac;
    _DAT_006187b8 = thunk_FUN_0046bc80();
    _DAT_006187b8 = _DAT_006187b8 + DAT_006187a8;
    _DAT_006187bc = thunk_FUN_0046bc80();
    _DAT_006187bc = _DAT_006187bc + DAT_006187ac;
  }
  else {
    _DAT_006187c8 = *(undefined4 *)(param_1 + 0x78);
    _DAT_006187cc = *(int *)(param_1 + 0x7c);
    DAT_006187c0 = *(undefined4 *)(param_1 + 0x88);
    DAT_006187c4 = *(int *)(param_1 + 0x8c);
    DAT_006187a4 = *(int *)(param_1 + 0x74);
    DAT_006187a0 = *(int *)(param_1 + 0x70);
    DAT_006187a8 = *(int *)(param_1 + 0xf4);
    iVar2 = *(int *)(param_1 + 0xf8) - DAT_006187a4;
    DAT_006187ac = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + *(int *)(param_1 + 0xf8);
    iVar2 = *(int *)(param_1 + 0xf4);
    _DAT_006187b8 = thunk_FUN_0046bc80();
    _DAT_006187b8 = _DAT_006187b8 + iVar2;
    iVar2 = *(int *)(param_1 + 0xf8);
    _DAT_006187bc = thunk_FUN_0046bc80();
    _DAT_006187bc = _DAT_006187bc + iVar2;
    iVar2 = *(int *)(param_1 + 0xf4);
    _DAT_006187b0 = thunk_FUN_0046bc80();
    _DAT_006187b0 = _DAT_006187b0 + iVar2;
    _DAT_006187b4 = thunk_FUN_0046bc80();
    _DAT_006187b4 = _DAT_006187b4 + DAT_006187ac;
  }
  local_40 = (uint)!bVar1;
  iVar2 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0xc0);
  iVar2 = (iVar2 >> 0x1f & 3U) + iVar2;
  iVar4 = iVar2 >> 2;
  DAT_00618740 = *(int *)(param_1 + 0xb4) - iVar4 & 0xffffc000;
  DAT_00618744 = *(uint *)(param_1 + 0x4c) & 0xffffc000;
  DAT_0061874c = *(uint *)(param_1 + 0xc0) & 0xffffc000;
  DAT_00618750 = *(uint *)(param_1 + 0xc4) & 0xffffc000;
  DAT_00618754 = *(int *)(param_1 + 200) - iVar4 & 0xffffc000;
  DAT_00618758 = *(uint *)(param_1 + 0xcc) & 0xffffc000;
  _DAT_0061875c = *(int *)(param_1 + 0xd0) - iVar4 & 0xffffc000;
  _DAT_00618760 = *(int *)(param_1 + 0xdc) + iVar4 & 0xffffc000;
  _DAT_0061876c = *(uint *)(param_1 + 0x4c) & 0xffffc000;
  DAT_00618764 = *(uint *)(param_1 + 0xd8) & 0xffffc000;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
  DAT_00618748 = DAT_00618740;
  _DAT_00618768 = _DAT_00618760;
  if (iVar4 == DAT_00590e08) {
    local_3c = DAT_00618758;
    local_38 = DAT_00618750;
    local_34 = DAT_00618764;
    local_2c = DAT_00618744;
  }
  else {
    DAT_00590e08 = iVar4;
    thunk_FUN_0046bb10();
    iVar4 = thunk_FUN_0046ba50();
    DAT_005a6a00 = iVar4 << 8;
    iVar4 = thunk_FUN_0046ba50();
    local_34 = DAT_00618764;
    local_3c = DAT_00618758;
    DAT_005a6a04 = iVar4 << 8;
    local_38 = DAT_00618750;
    local_2c = DAT_00618744;
  }
  DAT_00618744 = local_2c;
  iVar2 = iVar2 >> 10;
  iVar4 = (DAT_005a6a00 >> 8) * iVar2;
  iVar2 = (DAT_005a6a04 >> 8) * iVar2;
  DAT_0061874c = DAT_0061874c - iVar4;
  DAT_00618764 = local_34 - iVar4;
  DAT_00618750 = local_38 - iVar2;
  DAT_00618758 = local_3c + iVar2;
  local_c = local_2c;
  local_28 = DAT_006187a0 + -0x20000;
  local_2c = 0;
  local_24 = DAT_006187a4;
  local_10 = DAT_00618740;
  do {
    local_18 = *(uint *)((int)&DAT_00618748 + local_2c);
    local_1c = *(int *)((int)&DAT_006187ac + local_2c);
    local_20 = *(int *)((int)&DAT_006187a8 + local_2c);
    local_14 = *(uint *)((int)&DAT_0061874c + local_2c);
    if (*(int *)(*(int *)(param_1 + 0xfc) + 4 + local_40 * 4) != 0) {
      uVar3 = (int)(local_20 - local_18) >> 0x1f;
      iVar5 = (local_20 - local_18 ^ uVar3) - uVar3;
      uVar3 = (int)(local_1c - local_14) >> 0x1f;
      iVar4 = (local_1c - local_14 ^ uVar3) - uVar3;
      iVar2 = iVar4;
      if (iVar5 < iVar4) {
        iVar2 = iVar5;
      }
      thunk_FUN_004655b0((iVar4 - (iVar2 >> 1)) + iVar5);
    }
    thunk_FUN_0046c8b0();
    local_10 = local_18;
    local_2c = local_2c + 8;
    local_28 = local_20;
    local_c = local_14;
    local_24 = local_1c;
  } while ((int)local_2c < 0x28);
  iVar2 = 0;
  iVar4 = 0;
  local_24 = DAT_00618744;
  local_c = *(int *)(param_1 + 0xb8);
  local_28 = DAT_00618740 - 0x14000;
  local_10 = *(int *)(param_1 + 0xb4) + 0x14000;
  do {
    local_20 = (&DAT_00618748)[iVar4 * 2];
    local_1c = (&DAT_0061874c)[iVar4 * 2];
    local_18 = *(int *)(param_1 + 0xbc + iVar4 * 8);
    local_14 = *(int *)(param_1 + 0xc0 + iVar4 * 8);
    iVar5 = (&DAT_00618748)[iVar4 * 2];
    switch(iVar4) {
    case 0:
      local_20 = iVar5 + -0x14000;
      local_18 = local_18 + 0x14000;
      break;
    case 1:
      local_20 = iVar5 + -0x14000;
      goto LAB_0041fc32;
    case 2:
      local_20 = iVar5 + 0x14000;
LAB_0041fc32:
      local_1c = local_1c - 0x14000;
      local_14 = *(int *)(param_1 + 0xc0 + iVar4 * 8) + 0x14000;
      break;
    case 3:
    case 4:
      local_20 = iVar5 + 0x14000;
      local_18 = local_18 + -0x14000;
    }
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_0041dda0(5,&local_28);
    }
    thunk_FUN_0046c8b0();
    iVar4 = iVar4 + 1;
    local_28 = local_20;
    local_24 = local_1c;
    local_10 = local_18;
    local_c = local_14;
    if (4 < iVar4) {
      iVar2 = 0;
      local_30 = 2;
      puVar6 = (undefined4 *)(param_1 + 0x60);
      do {
        local_28 = puVar6[-4];
        local_24 = puVar6[-3];
        if ((0 < local_28) && (local_28 < DAT_00591c0c * 0x10000)) {
          local_20 = *puVar6;
          local_14 = *(undefined4 *)(param_1 + 0x4c);
          local_1c = local_24;
          local_18 = local_20;
          local_10 = local_28;
          local_c = local_14;
          if (iVar2 == 0) {
            iVar2 = thunk_FUN_0041dda0(4,&local_28);
          }
          thunk_FUN_0046c8b0();
        }
        puVar6 = puVar6 + 2;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
      return;
    }
  } while( true );
}

