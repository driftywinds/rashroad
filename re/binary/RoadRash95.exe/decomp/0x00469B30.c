
void __fastcall FUN_00469b30(int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int local_24;
  int local_20;
  int local_18;
  int local_10;
  uint local_c;
  char local_5;
  
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  cVar5 = thunk_FUN_0046b500();
  if (cVar5 == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x1f8) != 0) &&
     (iVar6 = *(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 0x18),
     *(int *)(param_1 + 0x1f8) = iVar6, iVar6 < 0)) {
    *(undefined4 *)(param_1 + 0x1f8) = 0;
  }
  uVar16 = *(uint *)(param_1 + 0x1cc) & 1;
  if (uVar16 != 0) {
    if ((*(int *)(param_1 + 0x1c) - DAT_005f3234) + 0x400U < 0x3801) {
      bVar13 = *(byte *)(param_1 + 0xc0) | 3;
    }
    else {
      bVar13 = *(byte *)(param_1 + 0xc0) & 0xfc;
    }
    *(byte *)(param_1 + 0xc0) = bVar13;
  }
  iVar6 = *(int *)(param_1 + 0xec);
  local_20 = 1000;
  iVar7 = (int)DAT_006036a0 * *(int *)(param_1 + 0x1c4) >> 8;
  iVar8 = (iVar6 >> 0xc) + (iVar6 >> 9) + (iVar6 >> 7);
  iVar9 = iVar8 * 0x300 >> 8;
  iVar6 = 0x14;
  if (0x14 < iVar9) {
    iVar6 = iVar9;
  }
  iVar9 = iVar6 * 2;
  if ((*(int *)(param_1 + 0x1ec) == 0) && (uVar16 == 0)) {
    uVar10 = thunk_FUN_00462580(*(uint *)(param_1 + 0x1cc),(iVar9 + 0x80) * 0x10);
    *(undefined4 *)(param_1 + 0x1ec) = uVar10;
  }
  iVar11 = thunk_FUN_004625c0(*(undefined4 *)(param_1 + 0x1cc),0x3f,iVar6 << 5);
  *(int *)(param_1 + 0x1f0) = iVar11;
  local_10 = iVar7;
  if (iVar11 == 0) goto LAB_00469dcf;
  local_20 = thunk_FUN_00461e60(*(undefined4 *)(param_1 + 0x1cc));
  if (local_20 < (iVar6 * 3) / 2) {
    uVar16 = *(uint *)(*(int *)(param_1 + 0x1f0) + 0xc4);
    if ((uVar16 & 0x10) != 0) goto LAB_00469d4f;
    if (*(int *)(param_1 + 0x1cc) != 0) {
      if ((*(int *)(param_1 + 0x1cc) == 2) && ((uVar16 & 0xc) == 0)) {
        cVar5 = *(char *)(param_1 + 0x1e8);
        if (cVar5 < -1) {
          bVar2 = true;
          *(char *)(param_1 + 0x1e8) = cVar5 + '\x01';
        }
        else {
          iVar11 = *(int *)(*(int *)(param_1 + 0x140) + 0x30);
          if ((int)(iVar11 + (iVar11 >> 0x1f & 0xffU)) >> 8 <= -(int)cVar5) goto LAB_00469d4f;
          *(char *)(param_1 + 0x1e8) = *(char *)(param_1 + 0x1e8) + -1;
          bVar2 = true;
        }
        goto LAB_00469dcf;
      }
      goto LAB_00469d4f;
    }
    if (*(int *)(param_1 + 0x108) <= *(int *)(*(int *)(param_1 + 0x1f0) + 0x108)) goto LAB_00469d4f;
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      iVar11 = *(int *)(*(int *)(param_1 + 0x140) + 0x2c);
      if ((int)(iVar11 + (iVar11 >> 0x1f & 0xffU)) >> 8 < 2) goto LAB_00469d4f;
      *(char *)(param_1 + 0x1e8) = *(char *)(param_1 + 0x1e8) + '\x01';
      bVar2 = true;
    }
    else {
      bVar2 = true;
      *(char *)(param_1 + 0x1e8) = *(char *)(param_1 + 0x1e8) + -1;
    }
  }
  else {
LAB_00469d4f:
    if (local_20 < iVar9) {
      iVar11 = *(int *)(param_1 + 0x1cc);
      iVar12 = *(int *)(param_1 + 0x1f0);
      if (iVar11 == 0) {
        iVar15 = *(int *)(iVar12 + 0x108);
      }
      else if (iVar11 == 1) {
        iVar15 = *(int *)(iVar12 + 0x10c);
      }
      else if (iVar11 == 2) {
        iVar15 = -*(int *)(iVar12 + 0x108);
      }
      else {
        iVar15 = -*(int *)(iVar12 + 0x10c);
      }
      local_10 = thunk_FUN_004621d0(iVar7,0,iVar12 + 0x1c,
                                    (iVar15 >> 0xc) + (iVar15 >> 9) + (iVar15 >> 7),300,iVar9,-iVar6
                                    ,iVar11);
      bVar3 = true;
    }
  }
LAB_00469dcf:
  local_c = *(uint *)(param_1 + 0x1cc);
  if ((local_c & 1) != 0) goto LAB_0046a016;
  local_5 = *(char *)(param_1 + 0x1e8);
  if (local_c == 0) {
    if ((local_5 < '\0') ||
       (iVar6 = *(int *)(*(int *)(param_1 + 0x140) + 0x2c),
       (int)(iVar6 + (iVar6 >> 0x1f & 0xffU)) >> 8 <= (int)local_5)) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    local_c = *(uint *)(param_1 + 0x1cc);
    if (!bVar14) {
      local_18 = *(int *)(param_1 + 0x140);
      local_c = 0;
      if (*(int *)(*(int *)(local_18 + 0x28) + 0x2c) != 3) {
        local_18 = *(int *)(local_18 + 8);
        local_c = *(uint *)(param_1 + 0x1cc);
      }
      if ((local_5 < '\0') ||
         ((int)(*(int *)(local_18 + 0x2c) + (*(int *)(local_18 + 0x2c) >> 0x1f & 0xffU)) >> 8 <=
          (int)local_5)) {
        bVar14 = false;
      }
      else {
        bVar14 = true;
      }
      if (!bVar14) {
        uVar1 = (uint)(local_c != 0) * 2 + -1;
        local_24 = (int)local_5 + uVar1;
        uVar16 = local_c;
        if (local_c != 0) goto LAB_00469fc1;
        if ((local_24 < 0) ||
           ((int)(*(int *)(local_18 + 0x2c) + (*(int *)(local_18 + 0x2c) >> 0x1f & 0xffU)) >> 8 <=
            local_24)) {
          bVar14 = false;
        }
        else {
          bVar14 = true;
        }
        if (bVar14) goto LAB_00469fe8;
        local_c = uVar1;
LAB_00469ede:
        local_24 = (int)local_5;
        iVar6 = local_24 - local_c;
        if (uVar16 != 0) goto LAB_0046a119;
        if ((iVar6 < 0) ||
           ((int)(*(int *)(local_18 + 0x2c) + (*(int *)(local_18 + 0x2c) >> 0x1f & 0xffU)) >> 8 <=
            iVar6)) {
          bVar14 = false;
        }
        else {
          bVar14 = true;
        }
        if (!bVar14) goto LAB_0046a005;
LAB_0046a143:
        *(char *)(param_1 + 0x1e8) = local_5 - (char)local_c;
        goto LAB_0046a013;
      }
    }
  }
  else {
    if (local_5 < '\0') {
      iVar6 = *(int *)(*(int *)(param_1 + 0x140) + 0x30);
      iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 0xffU)) >> 8;
      if (-iVar6 != (int)local_5 && iVar6 <= -(int)local_5) {
        local_c = *(uint *)(param_1 + 0x1cc);
        goto LAB_00469f53;
      }
      uVar16 = *(uint *)(param_1 + 0x1cc);
    }
    else {
LAB_00469f53:
      iVar6 = *(int *)(param_1 + 0x140);
      uVar16 = local_c;
      local_18 = *(int *)(param_1 + 0x140);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x140) + 0x28) + 0x2c) != 1) {
        iVar6 = *(int *)(iVar6 + 0x18);
        uVar16 = *(uint *)(param_1 + 0x1cc);
        local_18 = iVar6;
      }
      if ((local_5 < '\0') &&
         (iVar6 = (int)(*(int *)(iVar6 + 0x30) + (*(int *)(iVar6 + 0x30) >> 0x1f & 0xffU)) >> 8,
         !(-iVar6 != (int)local_5 && iVar6 <= -(int)local_5))) goto LAB_0046a016;
      uVar1 = (uint)(uVar16 != 0) * 2 + -1;
      local_24 = (int)local_5 + uVar1;
LAB_00469fc1:
      local_c = uVar1;
      if ((local_24 < 0) &&
         (iVar6 = (int)(*(int *)(local_18 + 0x30) + (*(int *)(local_18 + 0x30) >> 0x1f & 0xffU)) >>
                  8, uVar1 = local_c, -iVar6 == local_24 || -local_24 < iVar6)) {
LAB_00469fe8:
        local_c = uVar1;
        local_5 = local_5 + (char)local_c;
        *(char *)(param_1 + 0x1e8) = local_5;
        goto LAB_00469ede;
      }
      local_24 = (int)local_5;
      iVar6 = local_24 - local_c;
LAB_0046a119:
      if ((iVar6 < 0) &&
         ((int)(local_c - local_24) <=
          (int)(*(int *)(local_18 + 0x30) + (*(int *)(local_18 + 0x30) >> 0x1f & 0xffU)) >> 8))
      goto LAB_0046a143;
LAB_0046a005:
      bVar3 = true;
      local_10 = 0;
      local_20 = 0;
    }
LAB_0046a013:
    local_c = uVar16;
  }
LAB_0046a016:
  iVar6 = *(int *)(param_1 + 0x1ec);
  if ((iVar6 == 0) || (local_10 < 1)) goto LAB_0046a0b2;
  if (local_c == 0) {
    iVar11 = *(int *)(*(int *)(iVar6 + 0xec) + 0x108) + 0xa0;
    iVar6 = (*(int *)(iVar6 + 0x1c) - iVar11) + *(int *)(param_1 + 0x178);
    iVar11 = (iVar11 - *(int *)(param_1 + 0x1c)) - *(int *)(param_1 + 0x178) >> 4;
LAB_0046a1e3:
    iVar12 = *(int *)(param_1 + 0x1ec);
LAB_0046a1e9:
    if (*(int *)(param_1 + 0x18) * local_10 * 200 <= iVar11 * 0x1000) goto LAB_0046a088;
    if (local_c == 0) {
      if (0xff < *(int *)(*(int *)(iVar12 + 0x2c) + 0x2c)) goto LAB_0046a088;
      local_10 = 0;
    }
    else {
      if (0xff < *(int *)(*(int *)(iVar12 + 0x2c) + 0x30)) goto LAB_0046a088;
      local_10 = 0;
    }
  }
  else {
    if (local_c == 1) {
      iVar11 = *(int *)(*(int *)(param_1 + 0x2c) + 0xe0) + -0x60;
      iVar6 = (((int)((*(int *)(iVar6 + 0x28) >> 0x1f & 0xffU) + *(int *)(iVar6 + 0x28)) >> 8) +
              (*(int *)(param_1 + 0x174) >> 8)) - iVar11;
      iVar11 = (iVar11 * 0x100 - *(int *)(param_1 + 0x28)) - *(int *)(param_1 + 0x174) >> 0xc;
    }
    else {
      if (local_c == 2) {
        iVar12 = *(int *)(param_1 + 0x1ec);
        iVar11 = *(int *)(*(int *)(iVar6 + 0xec) + 0x10c) + -0xa0;
        iVar6 = (*(int *)(param_1 + 0x178) - *(int *)(iVar12 + 0x1c)) + iVar11;
        iVar11 = (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x178)) - iVar11 >> 4;
        goto LAB_0046a1e9;
      }
      iVar11 = *(int *)(*(int *)(param_1 + 0x2c) + 0xe4) + 0x60;
      iVar6 = ((*(int *)(param_1 + 0x174) >> 8) -
              ((int)(*(int *)(iVar6 + 0x28) + (*(int *)(iVar6 + 0x28) >> 0x1f & 0xffU)) >> 8)) +
              iVar11;
      iVar11 = (*(int *)(param_1 + 0x28) + iVar11 * -0x100) - *(int *)(param_1 + 0x174) >> 0xc;
      if ((local_c & 1) == 0) goto LAB_0046a1e3;
    }
LAB_0046a088:
    if (iVar11 <= local_20) {
      if ((iVar11 < -6) && (iVar11 < -(iVar6 >> 4))) {
        *(undefined4 *)(param_1 + 0x1ec) = 0;
      }
      else {
        iVar12 = *(int *)(*(int *)(param_1 + 0x1ec) + 0xf0);
        if (iVar12 == 1) {
          iVar12 = iVar8 * 0x300 >> 8;
        }
        else {
          if (iVar12 != 2) goto LAB_0046a0b2;
          iVar12 = -6;
        }
        if (iVar9 < 0x19) {
          iVar9 = 0x19;
        }
        if (iVar12 < iVar11) {
          if ((iVar11 < iVar9) && (local_10 = 0, 0 < iVar11)) {
            local_10 = thunk_FUN_004621d0(iVar7,0,*(int *)(param_1 + 0x1ec) + 0x1c,0,300,iVar9,
                                          -(iVar6 >> 4),*(undefined4 *)(param_1 + 0x1cc));
            for (; iVar11 * 0x1000 < *(int *)(param_1 + 0x18) * local_10 * 100;
                local_10 = local_10 / 2) {
            }
          }
        }
        else {
          bVar4 = !bVar3;
        }
      }
    }
  }
LAB_0046a0b2:
  iVar6 = *(int *)(param_1 + 0x1cc);
  *(int *)(param_1 + 0x1e0) = (char)(&DAT_005a2a24)[iVar6] * 800;
  iVar9 = *(char *)(param_1 + 0x1e8) * 0xfa;
  iVar7 = *(int *)(*(int *)(param_1 + 0x2c) + 0xcc);
  if (bVar2) {
    iVar7 = (((iVar7 + iVar9 + 0x7d) * 0x100 - *(int *)(param_1 + 0x28)) - *(int *)(param_1 + 0x1dc)
            ) / 2 + *(int *)(param_1 + 0x1dc);
  }
  else {
    iVar7 = (iVar7 + 0x7d + iVar9) * 0x100 - *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x1dc) = iVar7;
  if (iVar6 == 1) {
    *(undefined4 *)(param_1 + 0x1dc) = 0x32000;
  }
  else {
    if (iVar6 != 3) goto LAB_0046a32d;
    *(undefined4 *)(param_1 + 0x1dc) = 0xfffce000;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 0;
LAB_0046a32d:
  if (0 < *(int *)(param_1 + 0x1f8)) {
    local_10 = 0;
  }
  iVar6 = 0;
  if (-1 < local_10) {
    iVar6 = local_10;
  }
  iVar9 = 0x12;
  iVar7 = iVar6 * 2;
  if (!bVar4) {
    iVar7 = iVar6;
  }
  if ((iVar8 < iVar7 / 2) || (bVar4)) {
    iVar9 = 0x24;
  }
  thunk_FUN_00462980(iVar7 * 100,*(int *)(param_1 + 0x1c4) * iVar9 >> 8);
  thunk_FUN_004628f0();
  thunk_FUN_0044e490();
  thunk_FUN_0044e380();
  return;
}

