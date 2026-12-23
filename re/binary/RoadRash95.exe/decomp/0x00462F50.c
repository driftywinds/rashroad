
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00462f50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined1 local_1c [4];
  undefined4 local_18;
  short local_14;
  short sStack_12;
  short local_10;
  short sStack_e;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1c + 0x18);
  uVar10 = 0xffff;
  iVar4 = XInputGetState(0,local_1c);
  if (iVar4 == 0) {
    uVar6 = local_18 >> 0xc & 1;
    uVar8 = uVar6 | 2;
    if ((local_18 & 0x2000) == 0) {
      uVar8 = uVar6;
    }
    uVar6 = uVar8 | 4;
    if ((local_18 & 0x4000) == 0) {
      uVar6 = uVar8;
    }
    uVar8 = uVar6 | 8;
    if ((local_18 & 0x8000) == 0) {
      uVar8 = uVar6;
    }
    uVar6 = uVar8 | 0x10;
    if ((local_18 & 0x100) == 0) {
      uVar6 = uVar8;
    }
    uVar8 = uVar6 | 0x20;
    if ((local_18 & 0x200) == 0) {
      uVar8 = uVar6;
    }
    bVar9 = (byte)local_18;
    uVar6 = uVar8 | 0x100;
    if ((local_18 & 0x20) == 0) {
      uVar6 = uVar8;
    }
    uVar8 = uVar6 | 0x200;
    if ((local_18 & 0x10) == 0) {
      uVar8 = uVar6;
    }
    uVar6 = uVar8 | 0x400;
    if ((local_18 & 0x40) == 0) {
      uVar6 = uVar8;
    }
    uVar8 = uVar6 | 0x800;
    if ((local_18 & 0x80) == 0) {
      uVar8 = uVar6;
    }
    if (0x1e < local_18._2_1_) {
      uVar8 = uVar8 | 0x40;
    }
    if (0x1e < local_18._3_1_) {
      uVar8 = uVar8 | 0x80;
    }
    if ((local_18 & 1) == 0) {
      if ((bVar9 >> 3 & 1) == 0) {
        if ((bVar9 >> 1 & 1) == 0) {
          if ((bVar9 >> 2 & 1) != 0) {
            uVar10 = 27000;
          }
        }
        else {
          uVar10 = 18000;
        }
      }
      else {
        uVar10 = 9000;
      }
    }
    else {
      uVar10 = 0;
    }
    if ((ushort)(local_14 + 0x1ea8U) < 0x3d51) {
      iVar4 = 0x8000;
    }
    else {
      iVar4 = local_14 + 0x8000;
    }
    iVar7 = -0x8000;
    param_1[2] = iVar4;
    if ((ushort)(sStack_12 + 0x1ea8U) < 0x3d51) {
      iVar4 = -0x8000;
    }
    else {
      iVar4 = -0x8000 - sStack_12;
    }
    param_1[3] = iVar4 + 0xffff;
    if ((ushort)(local_10 + 0x21f0U) < 0x43e1) {
      iVar4 = 0x8000;
    }
    else {
      iVar4 = local_10 + 0x8000;
    }
    param_1[4] = iVar4;
    if (0x43e0 < (ushort)(sStack_e + 0x21f0U)) {
      iVar7 = -0x8000 - sStack_e;
    }
    param_1[6] = 0x8000;
    param_1[5] = iVar7 + 0xffff;
    param_1[7] = 0x8000;
    param_1[8] = uVar8;
    param_1[9] = 0;
    param_1[10] = uVar10;
    _DAT_005cd9ec = *param_1;
    uRam005cd9f0 = param_1[1];
    uRam005cd9f4 = param_1[2];
    uRam005cd9f8 = param_1[3];
    DAT_005cda1c = param_1[0xc];
    DAT_005cd9e6 = 1;
    _DAT_005cd9fc = param_1[4];
    uRam005cda00 = param_1[5];
    uRam005cda04 = param_1[6];
    uRam005cda08 = param_1[7];
    _DAT_005cda0c = param_1[8];
    uRam005cda10 = param_1[9];
    uRam005cda14 = param_1[10];
    uRam005cda18 = param_1[0xb];
    _DAT_005cda20 = GetTickCount();
    return 1;
  }
  if (DAT_005cd9e6 != '\0') {
    DVar5 = GetTickCount();
    uVar3 = DAT_005cda1c;
    uVar2 = uRam005cd9f8;
    uVar1 = uRam005cd9f4;
    uVar10 = uRam005cd9f0;
    if (DVar5 - _DAT_005cda20 < 600) {
      *param_1 = _DAT_005cd9ec;
      param_1[1] = uVar10;
      param_1[2] = uVar1;
      param_1[3] = uVar2;
      uVar2 = uRam005cda08;
      uVar1 = uRam005cda04;
      uVar10 = uRam005cda00;
      param_1[4] = _DAT_005cd9fc;
      param_1[5] = uVar10;
      param_1[6] = uVar1;
      param_1[7] = uVar2;
      uVar2 = uRam005cda18;
      uVar1 = uRam005cda14;
      uVar10 = uRam005cda10;
      param_1[8] = _DAT_005cda0c;
      param_1[9] = uVar10;
      param_1[10] = uVar1;
      param_1[0xb] = uVar2;
      param_1[0xc] = uVar3;
      return 1;
    }
  }
  DAT_005cd9e6 = 0;
  return 0;
}

