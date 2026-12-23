
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0044e870(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  sbyte sVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 local_64;
  int local_54;
  int local_50;
  int local_40;
  int local_34;
  int local_2c;
  int local_20;
  int local_18;
  
  iVar1 = param_1[3];
  iVar9 = *param_1;
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  uVar3 = *(undefined4 *)(iVar1 + 0x30);
  iVar5 = (uint)*(byte *)(iVar1 + 0x34) + (*(byte *)(iVar1 + 0x35) - 1);
  puVar14 = (undefined *)param_1[10];
  local_50 = *(int *)(iVar9 + 0x18);
  if (local_50 < 0x3d2) {
    iVar16 = (local_50 < 0x1d2) + 2;
  }
  else {
    iVar16 = 1;
  }
  sVar12 = (sbyte)iVar16;
  iVar6 = 1 << sVar12;
  iVar7 = iVar6 + -1;
  if ((*(byte *)(iVar1 + 0x37) & 0x10) == 0) {
    iVar7 = 0;
  }
  if ((*(char *)(iVar1 + 0x3c) != '\x03') ||
     (local_64 = 0x18, *(char *)(*(int *)(iVar9 + 0xc) + 0x3c) != '\x03')) {
    local_64 = 0x1f001f00;
  }
  local_54 = 0;
  uVar8 = 0x100 >> sVar12;
  local_50 = local_50 - uVar8;
  if (0 < iVar6) {
    uVar18 = uVar8;
    local_40 = param_1[0xc];
    local_34 = *(int *)(iVar9 + 0x24);
    do {
      if (local_50 < 0xd2) {
        return;
      }
      if (DAT_00591c08 * 0x10000 <= (int)((uint)puVar14 & 0xffffc000)) {
        return;
      }
      iVar13 = local_50 >> 1;
      iVar9 = 0x1bff;
      if (iVar13 < 0x1c00) {
        iVar9 = iVar13;
      }
      iVar9 = (&DAT_00597c90)[iVar9] * 0xfa;
      iVar10 = (*(int *)(*param_1 + 0x10) - param_1[4]) * (local_50 - param_1[6]);
      iVar11 = (*(int *)(*param_1 + 0x14) - param_1[5]) * (local_50 - param_1[6]);
      if (iVar11 < 0) {
        iVar11 = iVar11 + 0xff;
      }
      iVar17 = 0x1bff;
      if (iVar13 < 0x1c00) {
        iVar17 = iVar13;
      }
      iVar17 = (DAT_00591c0c & 0xfffffffe) * 0x8000 +
               ((((int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8) + *(int *)(iVar1 + 0xd8) +
                param_1[4]) - _DAT_00612828) * (&DAT_00597c90)[iVar17];
      iVar10 = 0x1bff;
      if (iVar13 < 0x1c00) {
        iVar10 = iVar13;
      }
      puVar14 = &DAT_005a0000 +
                (DAT_0061282c - (param_1[5] + (iVar11 >> 8))) * (&DAT_00597c90)[iVar10];
      if (iVar7 == 0) {
        iVar10 = local_34 + local_40;
        iVar13 = iVar9 + iVar17;
        local_18 = iVar17;
      }
      else {
        iVar13 = local_34 + local_40;
        iVar10 = iVar9 + iVar17;
        local_18 = local_40;
        local_40 = iVar17;
      }
      local_20 = local_40 + -0x40000;
      iVar15 = 0;
      local_18 = local_18 + -0x40000;
      local_2c = 0;
      iVar11 = local_18;
      iVar19 = local_20;
      if (0 < iVar5) {
        do {
          local_18 = iVar13;
          local_20 = iVar10;
          if (((iVar19 < (int)(DAT_00591c0c * 0x10000)) && (0 < local_20)) ||
             ((iVar11 < (int)(DAT_00591c0c * 0x10000) && (0 < local_18)))) {
            iVar10 = (int)uVar18 >> sVar12;
            iVar13 = FUN_0044eeb0(uVar3,uVar2,local_2c);
            *(undefined4 *)(iVar13 + 0x30) = local_64;
            iVar13 = thunk_FUN_0046c800();
            uVar4 = *(uint *)(iVar13 + 0x40);
            if ((int)uVar4 < 0) {
              uVar18 = 1 << ((byte)uVar4 & 0x1f);
            }
            else {
              uVar18 = uVar4 & 0x1ff;
            }
            *(uint *)(iVar13 + 0x40) = uVar4 - iVar16;
            iVar11 = thunk_FUN_0046d380();
            *(int *)(iVar13 + 8) = iVar11;
            local_40._0_2_ = (short)iVar10;
            local_40._0_2_ = *(short *)(iVar11 + 6) + -1 + (short)local_40;
            *(short *)(iVar11 + 10) = (short)local_40;
            if (*(int *)(iVar11 + 0x24) <= (int)(short)local_40) {
              *(short *)(iVar11 + 10) = (short)*(int *)(iVar11 + 0x24) + -1;
            }
            thunk_FUN_0046c4d0();
          }
          if (iVar7 == 0) {
            iVar13 = iVar9;
            iVar10 = local_34;
          }
          else {
            iVar13 = local_34;
            iVar10 = iVar9;
          }
          iVar10 = local_20 + iVar10;
          iVar13 = local_18 + iVar13;
          iVar15 = local_2c + 1;
          iVar11 = local_18;
          iVar19 = local_20;
          local_2c = iVar15;
        } while (iVar15 < iVar5);
      }
      if (-1 < iVar5) {
        if (((local_20 < (int)(DAT_00591c0c * 0x10000)) && (0 < iVar10 + 0x40000)) ||
           ((local_18 < (int)(DAT_00591c0c * 0x10000) && (0 < iVar13 + 0x40000)))) {
          iVar10 = (int)uVar18 >> sVar12;
          iVar13 = FUN_0044eeb0(uVar3,uVar2,iVar15);
          *(undefined4 *)(iVar13 + 0x30) = local_64;
          iVar13 = thunk_FUN_0046c800();
          uVar4 = *(uint *)(iVar13 + 0x40);
          if ((int)uVar4 < 0) {
            uVar18 = 1 << ((byte)uVar4 & 0x1f);
          }
          else {
            uVar18 = uVar4 & 0x1ff;
          }
          *(uint *)(iVar13 + 0x40) = uVar4 - iVar16;
          iVar11 = thunk_FUN_0046d380();
          *(int *)(iVar13 + 8) = iVar11;
          local_40._0_2_ = (short)iVar10;
          local_40._0_2_ = *(short *)(iVar11 + 6) + -1 + (short)local_40;
          *(short *)(iVar11 + 10) = (short)local_40;
          if (*(int *)(iVar11 + 0x24) <= (int)(short)local_40) {
            *(short *)(iVar11 + 10) = (short)*(int *)(iVar11 + 0x24) + -1;
          }
          thunk_FUN_0046c4d0();
        }
      }
      local_50 = local_50 - uVar8;
      local_54 = local_54 + 1;
      local_40 = iVar17;
      local_34 = iVar9;
    } while (local_54 < iVar6);
  }
  return;
}

