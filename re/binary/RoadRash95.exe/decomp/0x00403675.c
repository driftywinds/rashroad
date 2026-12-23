
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0041f6c0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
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
  uStack_40 = (uint)!bVar1;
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
    uStack_3c = DAT_00618758;
    uStack_38 = DAT_00618750;
    uStack_34 = DAT_00618764;
    uStack_2c = DAT_00618744;
  }
  else {
    DAT_00590e08 = iVar4;
    thunk_FUN_0046bb10();
    iVar4 = thunk_FUN_0046ba50();
    DAT_005a6a00 = iVar4 << 8;
    iVar4 = thunk_FUN_0046ba50();
    uStack_34 = DAT_00618764;
    uStack_3c = DAT_00618758;
    DAT_005a6a04 = iVar4 << 8;
    uStack_38 = DAT_00618750;
    uStack_2c = DAT_00618744;
  }
  DAT_00618744 = uStack_2c;
  iVar2 = iVar2 >> 10;
  iVar4 = (DAT_005a6a00 >> 8) * iVar2;
  iVar2 = (DAT_005a6a04 >> 8) * iVar2;
  DAT_0061874c = DAT_0061874c - iVar4;
  DAT_00618764 = uStack_34 - iVar4;
  DAT_00618750 = uStack_38 - iVar2;
  DAT_00618758 = uStack_3c + iVar2;
  uStack_c = uStack_2c;
  iStack_28 = DAT_006187a0 + -0x20000;
  uStack_2c = 0;
  uStack_24 = DAT_006187a4;
  uStack_10 = DAT_00618740;
  do {
    uStack_18 = *(uint *)((int)&DAT_00618748 + uStack_2c);
    uStack_1c = *(int *)((int)&DAT_006187ac + uStack_2c);
    iStack_20 = *(int *)((int)&DAT_006187a8 + uStack_2c);
    uStack_14 = *(uint *)((int)&DAT_0061874c + uStack_2c);
    if (*(int *)(*(int *)(param_1 + 0xfc) + 4 + uStack_40 * 4) != 0) {
      uVar3 = (int)(iStack_20 - uStack_18) >> 0x1f;
      iVar5 = (iStack_20 - uStack_18 ^ uVar3) - uVar3;
      uVar3 = (int)(uStack_1c - uStack_14) >> 0x1f;
      iVar4 = (uStack_1c - uStack_14 ^ uVar3) - uVar3;
      iVar2 = iVar4;
      if (iVar5 < iVar4) {
        iVar2 = iVar5;
      }
      thunk_FUN_004655b0((iVar4 - (iVar2 >> 1)) + iVar5);
    }
    thunk_FUN_0046c8b0();
    uStack_10 = uStack_18;
    uStack_2c = uStack_2c + 8;
    iStack_28 = iStack_20;
    uStack_c = uStack_14;
    uStack_24 = uStack_1c;
  } while ((int)uStack_2c < 0x28);
  iVar2 = 0;
  iVar4 = 0;
  uStack_24 = DAT_00618744;
  uStack_c = *(int *)(param_1 + 0xb8);
  iStack_28 = DAT_00618740 - 0x14000;
  uStack_10 = *(int *)(param_1 + 0xb4) + 0x14000;
  do {
    iStack_20 = (&DAT_00618748)[iVar4 * 2];
    uStack_1c = (&DAT_0061874c)[iVar4 * 2];
    uStack_18 = *(int *)(param_1 + 0xbc + iVar4 * 8);
    uStack_14 = *(int *)(param_1 + 0xc0 + iVar4 * 8);
    iVar5 = (&DAT_00618748)[iVar4 * 2];
    switch(iVar4) {
    case 0:
      iStack_20 = iVar5 + -0x14000;
      uStack_18 = uStack_18 + 0x14000;
      break;
    case 1:
      iStack_20 = iVar5 + -0x14000;
      goto LAB_0041fc32;
    case 2:
      iStack_20 = iVar5 + 0x14000;
LAB_0041fc32:
      uStack_1c = uStack_1c - 0x14000;
      uStack_14 = *(int *)(param_1 + 0xc0 + iVar4 * 8) + 0x14000;
      break;
    case 3:
    case 4:
      iStack_20 = iVar5 + 0x14000;
      uStack_18 = uStack_18 + -0x14000;
    }
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_0041dda0(5,&iStack_28);
    }
    thunk_FUN_0046c8b0();
    iVar4 = iVar4 + 1;
    iStack_28 = iStack_20;
    uStack_24 = uStack_1c;
    uStack_10 = uStack_18;
    uStack_c = uStack_14;
    if (4 < iVar4) {
      iVar2 = 0;
      iStack_30 = 2;
      puVar6 = (undefined4 *)(param_1 + 0x60);
      do {
        iStack_28 = puVar6[-4];
        uStack_24 = puVar6[-3];
        if ((0 < iStack_28) && (iStack_28 < DAT_00591c0c * 0x10000)) {
          iStack_20 = *puVar6;
          uStack_14 = *(undefined4 *)(param_1 + 0x4c);
          uStack_1c = uStack_24;
          uStack_18 = iStack_20;
          uStack_10 = iStack_28;
          uStack_c = uStack_14;
          if (iVar2 == 0) {
            iVar2 = thunk_FUN_0041dda0(4,&iStack_28);
          }
          thunk_FUN_0046c8b0();
        }
        puVar6 = puVar6 + 2;
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
      return;
    }
  } while( true );
}

