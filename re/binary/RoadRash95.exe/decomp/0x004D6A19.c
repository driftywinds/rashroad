
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d6a19(int param_1,int param_2,wchar_t *param_3)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  size_t _MaxCount;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  ushort *puVar9;
  wchar_t wVar10;
  int iVar11;
  undefined **ppuVar12;
  short *psVar13;
  bool bVar14;
  short *local_1d0;
  int local_1cc;
  size_t local_1c8;
  undefined4 local_1c4;
  undefined4 *local_1c0;
  undefined1 local_1bc [172];
  ushort local_110 [132];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_110 + 0x86);
  local_1cc = param_1;
  if (param_2 != 0) {
    if (param_3 == (wchar_t *)0x0) {
      return *(undefined4 *)(param_1 + (param_2 + 2) * 0x10);
    }
    uVar3 = FUN_004d6dc5(param_1,param_2,param_3);
    return uVar3;
  }
  local_1c8 = 1;
  iVar11 = 0;
  local_1c0 = (undefined4 *)0x0;
  if (param_3 != (wchar_t *)0x0) {
    if (((*param_3 == L'L') && (param_3[1] == L'C')) && (param_3[2] == L'_')) {
      do {
        local_1d0 = (short *)thunk_FUN_004ee0fb(param_3,&DAT_00582ed8);
        if (local_1d0 == (short *)0x0) {
          return 0;
        }
        _MaxCount = (int)local_1d0 - (int)param_3 >> 1;
        if (_MaxCount == 0) {
          return 0;
        }
        if (*local_1d0 == 0x3b) {
          return 0;
        }
        ppuVar12 = &PTR_u_LC_COLLATE_00582dfc;
        local_1c4 = 1;
        local_1c8 = _MaxCount;
        do {
          iVar11 = _wcsncmp((wchar_t *)*ppuVar12,param_3,_MaxCount);
          if (iVar11 == 0) {
            psVar8 = (short *)*ppuVar12;
            psVar13 = psVar8 + 1;
            do {
              sVar1 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar1 != 0);
            if (_MaxCount == (int)psVar8 - (int)psVar13 >> 1) break;
          }
          local_1c4 = local_1c4 + 1;
          ppuVar12 = ppuVar12 + 3;
        } while ((int)ppuVar12 < 0x582e2d);
        psVar13 = local_1d0 + 1;
        iVar11 = thunk_FUN_004ee0b0(psVar13,&DAT_00582ee0);
        param_1 = local_1cc;
        if ((iVar11 == 0) && (*psVar13 != 0x3b)) {
          return 0;
        }
        if (local_1c4 < 6) {
          iVar4 = thunk_FUN_004e8a5b(local_110,0x83,psVar13,iVar11);
          if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          if (0x105 < (uint)(iVar11 * 2)) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_0048876f();
          }
          local_110[iVar11] = 0;
          iVar4 = FUN_004d6dc5(param_1,local_1c4,local_110);
          if (iVar4 != 0) {
            local_1c0 = (undefined4 *)((int)local_1c0 + 1);
          }
        }
        param_3 = psVar13 + iVar11;
        wVar10 = L'\0';
        if (*param_3 != L'\0') {
          param_3 = param_3 + 1;
          wVar10 = *param_3;
        }
      } while (wVar10 != L'\0');
      if (local_1c0 == (undefined4 *)0x0) {
        return 0;
      }
    }
    else {
      iVar4 = FUN_004d5f5b(param_3,local_110,0x83,local_1bc,0x55,&local_1d0);
      if (iVar4 == 0) {
        return 0;
      }
      local_1c0 = (undefined4 *)(param_1 + 0x20);
      iVar4 = 0;
      do {
        if (iVar4 != 0) {
          puVar9 = (ushort *)*local_1c0;
          puVar5 = local_110;
          do {
            bVar14 = *puVar5 < *puVar9;
            if (*puVar5 != *puVar9) {
LAB_004d6c84:
              uVar6 = -(uint)bVar14 | 1;
              goto LAB_004d6c8b;
            }
            if (*puVar5 == 0) break;
            uVar2 = puVar5[1];
            bVar14 = uVar2 < puVar9[1];
            local_1c4 = CONCAT22(uVar2,(undefined2)local_1c4);
            if (uVar2 != puVar9[1]) goto LAB_004d6c84;
            puVar5 = puVar5 + 2;
            puVar9 = puVar9 + 2;
          } while (uVar2 != 0);
          uVar6 = 0;
LAB_004d6c8b:
          param_1 = local_1cc;
          if (uVar6 == 0) {
            iVar11 = iVar11 + 1;
          }
          else {
            iVar7 = FUN_004d6dc5(local_1cc,iVar4,local_110);
            if (iVar7 == 0) {
              local_1c8 = 0;
            }
            else {
              iVar11 = iVar11 + 1;
            }
          }
        }
        iVar4 = iVar4 + 1;
        local_1c0 = local_1c0 + 4;
      } while (iVar4 < 6);
      if ((local_1c8 == 0) && (iVar11 == 0)) {
        return 0;
      }
    }
  }
  uVar3 = FUN_004d6815(param_1);
  return uVar3;
}

