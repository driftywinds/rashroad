
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046abb0(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_14;
  
  iVar13 = DAT_006036e8 - *(int *)(param_1 + 1);
  bVar1 = *(byte *)(param_1 + 10);
  iVar14 = (int)*(short *)(param_1 + 0x12);
  iVar5 = (iVar13 + -4) / 2;
  iVar10 = iVar5 * 0x36;
  if (bVar1 != 1) {
    iVar10 = iVar5 * -0x36;
  }
  uVar3 = *(undefined4 *)(param_1 + 5);
  if (DAT_005ce834 != 0) {
    if ((bVar1 & 1) == 0) {
      local_14 = 0;
      iVar6 = *(int *)(param_1 + 0xc) + (iVar14 * iVar13) / 0x1e0;
      iVar5 = *(int *)((&DAT_005f3a80)[iVar6 >> 8 & 0x7f] + 0xc);
      iVar12 = (*(int *)(iVar5 + 0xcc) + *(char *)(param_1 + 0xb) * 0xfa + 0x7d) * 0x100;
      iVar8 = *(int *)(*(int *)(iVar5 + 0x28) + 8);
      iVar9 = iVar6 - iVar8;
      if (iVar9 < 1) {
        iVar9 = iVar8 - iVar6;
      }
    }
    else {
      uVar7 = iVar14 + iVar14 + iVar10;
      uVar11 = (int)uVar7 >> 0x1f;
      iVar5 = iVar13 + -2;
      iVar8 = 0;
      if (-1 < (int)(((uVar7 ^ uVar11) - uVar11) * iVar5)) {
        iVar8 = iVar5;
      }
      if (iVar5 < 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar5;
        if (iVar5 * iVar5 < 0) {
          iVar9 = 0;
        }
      }
      local_14 = 1;
      iVar12 = 0;
      if (-1 < iVar5) {
        iVar12 = iVar5 * 2;
      }
      iVar5 = *(int *)((&DAT_005f3a80)[*(int *)(param_1 + 0xc) >> 8 & 0x7f] + 0xc);
      iVar9 = (int)((float)(iVar12 + iVar9) * _DAT_0056c894 * _DAT_0056c898 + (float)iVar8);
      iVar8 = -iVar9;
      if (bVar1 != 3) {
        iVar8 = iVar9;
      }
      iVar12 = iVar8 + *(int *)(iVar5 + 0xcc) + *(int *)(param_1 + 0x14);
      iVar9 = 0x80;
    }
    iVar6 = (int)(char)bVar1;
    iVar8 = iVar6 * 0x18;
    _DAT_005a2a6c = *(undefined4 *)(&DAT_005a2a90 + iVar8);
    uRam005a2a70 = *(undefined4 *)(iVar8 + 0x5a2a94);
    uRam005a2a74 = *(undefined4 *)(iVar8 + 0x5a2a98);
    uRam005a2a78 = *(undefined4 *)(iVar8 + 0x5a2a9c);
    _DAT_005a2a7c = *(undefined8 *)(&DAT_005a2aa0 + iVar6 * 0x18);
    iVar5 = thunk_FUN_0044a6b0(iVar12,iVar9,iVar5);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x200) = local_14;
      uVar7 = thunk_FUN_00456330();
      *(uint *)(iVar5 + 0x1c4) = (uVar7 & 0x7f) + 0xc0;
      uVar4 = thunk_FUN_00456330();
      *(undefined1 *)(iVar5 + 0x1c8) = uVar4;
      uVar4 = thunk_FUN_00456330();
      *(undefined1 *)(iVar5 + 0x1c9) = uVar4;
      uVar4 = thunk_FUN_00456330();
      *(undefined1 *)(iVar5 + 0x1ca) = uVar4;
      *(int *)(iVar5 + 0x1cc) = iVar6;
      *(undefined4 *)(iVar5 + 0x1d0) = 0;
      *(undefined4 *)(iVar5 + 0x1d4) = 0;
      *(undefined4 *)(iVar5 + 0x1d8) = 0;
      *(undefined4 *)(iVar5 + 0x1ec) = 0;
      if ((*(short *)(param_1 + 0x10) != -1) &&
         (iVar9 = thunk_FUN_00437030(), iVar8 = iRam000000ec, iVar9 == 0)) {
        *(undefined8 *)(iVar5 + 0x1d0) = *(undefined8 *)(iRam000000ec + 0x108);
        *(undefined4 *)(iVar5 + 0x1d8) = *(undefined4 *)(iVar8 + 0x110);
        *(undefined4 *)(iVar5 + 0x1ec) = 0;
      }
      *(undefined1 *)(iVar5 + 0x1e8) = *(undefined1 *)(param_1 + 0xb);
      *(undefined4 *)(iVar5 + 0x1f0) = 0;
      *(undefined1 *)(iVar5 + 500) = 0;
      *(undefined4 *)(iVar5 + 0x1f8) = 0;
      uVar4 = *(undefined1 *)(param_1 + 9);
      *(undefined4 *)(iVar5 + 0x1c0) = *(undefined4 *)(iVar5 + 0x1c);
      *(undefined1 *)(iVar5 + 0x1fc) = uVar4;
      *(undefined4 *)(iVar5 + 0x208) = uVar3;
      *(int *)(iVar5 + 0x20c) = iVar13;
      if ((bVar1 & 1) == 0) {
        *(int *)(iVar5 + 0x108) = (int)*(short *)(param_1 + 0x12);
        sVar2 = *(short *)(param_1 + 0x12);
        iVar10 = (int)sVar2;
        if (sVar2 < 1) {
          iVar10 = -(int)sVar2;
        }
        *(int *)(iVar5 + 0xec) = iVar10;
      }
      else {
        iVar10 = iVar14 + iVar10 + (int)*(short *)(param_1 + 0x12);
        *(int *)(iVar5 + 0x10c) = iVar10;
        if (iVar10 < 1) {
          iVar10 = -iVar10;
        }
        *(int *)(iVar5 + 0xf0) = iVar10;
      }
      thunk_FUN_0045d010();
      thunk_FUN_0046b500();
    }
  }
  return;
}

