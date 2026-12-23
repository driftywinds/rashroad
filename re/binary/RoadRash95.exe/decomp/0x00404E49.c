
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00467670(int *param_1)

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
  int iStack_40;
  int iStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_10;
  uint uStack_c;
  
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
    iStack_40 = 1;
    iVar1 = param_1[3];
    iVar7 = param_1[9] - iVar1;
    iVar2 = param_1[4];
    iVar8 = param_1[10] - iVar2;
    *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) - iVar10;
    iStack_10 = *(int *)param_1[0xc];
    uStack_c = ((int *)param_1[0xc])[1];
    iStack_38 = param_1[1] - (0x100 >> sVar6);
    if (0 < iVar3) {
      iStack_30 = iVar8;
      iStack_2c = iVar7;
      do {
        if (DAT_00591c08 * 0x10000 <= (int)uStack_c) break;
        if (*param_1 == 1) {
          if ((int)(DAT_00591c0c * 0x10000) <= iStack_10) break;
        }
        else if (iStack_10 < 1) break;
        if (iStack_38 < 0xd3) break;
        if (iStack_40 == iVar3) {
          iStack_10 = *(int *)(param_1[0xc] + 0x18);
          uStack_c = *(uint *)(param_1[0xc] + 0x1c);
        }
        else {
          iVar4 = 0x1bff;
          if (iStack_38 >> 1 < 0x1c00) {
            iVar4 = iStack_38 >> 1;
          }
          iVar9 = ((iStack_2c >> sVar6) - _DAT_00612828) + iVar1;
          iVar11 = iVar9 * (&DAT_00597c90)[iVar4];
          if (iVar9 < 0) {
            if (iVar11 < 0) {
              iStack_10 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar11;
            }
            else {
              iStack_10 = -0x40000000;
            }
          }
          else {
            iVar11 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar11;
            iStack_10 = 0x40000000;
            if (-1 < iVar11) {
              iStack_10 = iVar11;
            }
          }
          uStack_c = (uint)(&DAT_005a0000 +
                           ((DAT_0061282c - (iStack_30 >> sVar6)) - iVar2) * (&DAT_00597c90)[iVar4])
                     & 0xffffc000;
        }
        iVar4 = thunk_FUN_0046cac0();
        uVar5 = thunk_FUN_0046d380();
        iStack_2c = iStack_2c + iVar7;
        iStack_30 = iStack_30 + iVar8;
        *(undefined4 *)(iVar4 + 8) = uVar5;
        iStack_38 = iStack_38 - (0x100 >> sVar6);
        iStack_40 = iStack_40 + 1;
      } while (iStack_40 <= iVar3);
    }
    *(int *)(param_1[0xb] + 0x40) = *(int *)(param_1[0xb] + 0x40) + iVar10;
  }
  return;
}

