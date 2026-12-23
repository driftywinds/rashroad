
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00467670(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  sbyte sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_40;
  int local_38;
  int local_30;
  int local_2c;
  int local_10;
  uint local_c;
  
  iVar4 = param_1[0xb];
  if (iVar4 != 0) {
    if (param_1[1] < 0x3d2) {
      iVar10 = (param_1[1] < 0x1d2) + 2;
    }
    else {
      iVar10 = 1;
    }
    sVar6 = (sbyte)iVar10;
    iVar3 = 1 << sVar6;
    local_40 = 1;
    iVar1 = param_1[3];
    iVar7 = param_1[9] - iVar1;
    iVar2 = param_1[4];
    iVar8 = param_1[10] - iVar2;
    *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) - iVar10;
    local_10 = *(int *)param_1[0xc];
    local_c = ((int *)param_1[0xc])[1];
    local_38 = param_1[1] - (0x100 >> sVar6);
    if (0 < iVar3) {
      local_30 = iVar8;
      local_2c = iVar7;
      do {
        if (DAT_00591c08 * 0x10000 <= (int)local_c) break;
        if (*param_1 == 1) {
          if ((int)(DAT_00591c0c * 0x10000) <= local_10) break;
        }
        else if (local_10 < 1) break;
        if (local_38 < 0xd3) break;
        if (local_40 == iVar3) {
          local_10 = *(int *)(param_1[0xc] + 0x18);
          local_c = *(uint *)(param_1[0xc] + 0x1c);
        }
        else {
          iVar4 = 0x1bff;
          if (local_38 >> 1 < 0x1c00) {
            iVar4 = local_38 >> 1;
          }
          iVar9 = ((local_2c >> sVar6) - _DAT_00612828) + iVar1;
          iVar11 = iVar9 * (&DAT_00597c90)[iVar4];
          if (iVar9 < 0) {
            if (iVar11 < 0) {
              local_10 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar11;
            }
            else {
              local_10 = -0x40000000;
            }
          }
          else {
            iVar11 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar11;
            local_10 = 0x40000000;
            if (-1 < iVar11) {
              local_10 = iVar11;
            }
          }
          local_c = (uint)(&DAT_005a0000 +
                          ((DAT_0061282c - (local_30 >> sVar6)) - iVar2) * (&DAT_00597c90)[iVar4]) &
                    0xffffc000;
        }
        iVar4 = thunk_FUN_0046cac0();
        uVar5 = thunk_FUN_0046d380();
        local_2c = local_2c + iVar7;
        local_30 = local_30 + iVar8;
        *(undefined4 *)(iVar4 + 8) = uVar5;
        local_38 = local_38 - (0x100 >> sVar6);
        local_40 = local_40 + 1;
      } while (local_40 <= iVar3);
    }
    *(int *)(param_1[0xb] + 0x40) = *(int *)(param_1[0xb] + 0x40) + iVar10;
  }
  return;
}

