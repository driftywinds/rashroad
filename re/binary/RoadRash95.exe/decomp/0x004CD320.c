
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004cd320(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  rsize_t _MaxCount;
  undefined1 local_5a4 [468];
  uint local_3d0;
  uint local_3cc;
  uint *local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint *local_3bc;
  uint local_3b8;
  uint local_3b4;
  uint *local_3b0;
  uint *local_3ac;
  uint local_3a8;
  uint local_3a4 [115];
  uint local_1d8;
  uint local_1d4 [115];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1d4 + 0x74);
  local_3d0 = param_2 / 10;
  local_3ac = param_1;
  param_1 = param_1 + 1;
  local_3b0 = param_1;
  if (local_3d0 != 0) {
    do {
      puVar12 = local_3ac;
      local_3cc = local_3d0;
      if (0x26 < local_3d0) {
        local_3cc = 0x26;
      }
      uVar7 = (uint)(byte)(&DAT_0058255e)[local_3cc * 4];
      bVar1 = (&DAT_0058255f)[local_3cc * 4];
      local_1d8 = uVar7 + bVar1;
      _memset(local_1d4,0,uVar7 * 4);
      thunk_FUN_0048a7a0(local_1d4 + uVar7,
                         &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + local_3cc * 4) * 4,
                         (uint)bVar1 * 4);
      puVar13 = local_3ac;
      puVar10 = local_3b0;
      if (local_1d8 < 2) {
        if (local_1d4[0] == 0) {
          local_1d8 = local_1d4[0];
          *puVar12 = 0;
          _memcpy_s(puVar12 + 1,0x1cc,local_1d4,0);
LAB_004cd41c:
          bVar4 = true;
          param_1 = local_3b0;
          puVar12 = local_3ac;
        }
        else {
          if ((local_1d4[0] == 1) || (uVar7 = *puVar12, uVar7 == 0)) goto LAB_004cd41c;
          uVar9 = 0;
          uVar8 = 0;
          do {
            lVar3 = (ulonglong)local_1d4[0] * (ulonglong)local_3b0[uVar8] + (ulonglong)uVar9;
            uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
            local_3b0[uVar8] = (uint)lVar3;
            uVar8 = uVar8 + 1;
          } while (uVar8 != uVar7);
          if (uVar9 == 0) goto LAB_004cd41c;
          if (*local_3ac < 0x73) {
            local_3ac[*local_3ac + 1] = uVar9;
            *local_3ac = *local_3ac + 1;
            bVar4 = true;
            param_1 = local_3b0;
            puVar12 = local_3ac;
          }
          else {
            local_1d8 = 0;
            *local_3ac = 0;
            _memcpy_s(local_3ac + 1,0x1cc,local_1d4,0);
            bVar4 = false;
            param_1 = local_3b0;
            puVar12 = local_3ac;
          }
        }
      }
      else {
        uVar7 = *local_3ac;
        local_3c0 = uVar7;
        if (uVar7 < 2) {
          uVar7 = *local_3b0;
          *local_3ac = local_1d8;
          _memcpy_s(local_3b0,0x1cc,local_1d4,local_1d8 * 4);
          puVar12 = local_3ac;
          param_1 = local_3b0;
          if (uVar7 == 0) {
            puVar12 = local_1d4;
            _MaxCount = 0;
            *puVar13 = 0;
            local_1d8 = 0;
            goto LAB_004cd76c;
          }
          if (uVar7 == 1) {
            param_1 = puVar10;
            puVar12 = puVar13;
          }
          else {
            uVar8 = *puVar13;
            if (uVar8 == 0) {
              param_1 = puVar10;
              puVar12 = puVar13;
            }
            else {
              uVar11 = 0;
              uVar9 = 0;
              do {
                lVar3 = (ulonglong)uVar7 * (ulonglong)local_3b0[uVar9] + (ulonglong)uVar11;
                uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
                local_3b0[uVar9] = (uint)lVar3;
                uVar9 = uVar9 + 1;
              } while (uVar9 != uVar8);
              if (uVar11 != 0) {
                if (0x72 < *local_3ac) {
                  local_1d8 = 0;
                  *local_3ac = 0;
                  _memcpy_s(local_3ac + 1,0x1cc,local_1d4,0);
                  bVar4 = false;
                  goto LAB_004cd776;
                }
                local_3ac[*local_3ac + 1] = uVar11;
                *local_3ac = *local_3ac + 1;
              }
            }
          }
        }
        else {
          local_3bc = local_1d4;
          local_3c8 = local_3ac + 1;
          if (local_1d8 < uVar7) {
            uVar7 = 0;
            local_3a8 = 0;
            local_3b4 = 0;
            local_3c4 = local_1d8;
            if (local_1d8 != 0) goto LAB_004cd629;
          }
          else {
            local_3c0 = local_1d8;
            local_3c8 = local_1d4;
            local_3c4 = uVar7;
            local_3bc = local_3c8;
LAB_004cd629:
            local_3a8 = 0;
            local_3b4 = 0;
            uVar7 = 0;
            do {
              if (local_3bc[local_3b4] == 0) {
                if (local_3b4 == uVar7) {
                  uVar7 = local_3b4 + 1;
                  local_3a4[local_3b4] = 0;
                  local_3a8 = uVar7;
                }
              }
              else {
                uVar9 = 0;
                local_3b8 = 0;
                uVar8 = local_3b4;
                if (local_3c0 != 0) {
                  do {
                    if (uVar8 == 0x73) break;
                    if (uVar8 == uVar7) {
                      local_3a4[uVar8] = 0;
                      local_3a8 = local_3b4 + 1 + local_3b8;
                    }
                    uVar7 = local_3c8[local_3b8];
                    uVar11 = local_3bc[local_3b4];
                    uVar5 = (uint)((ulonglong)uVar7 * (ulonglong)uVar11);
                    uVar2 = local_3a4[uVar8];
                    uVar6 = uVar5 + local_3a4[uVar8];
                    local_3a4[uVar8] = uVar6 + uVar9;
                    uVar9 = (int)((ulonglong)uVar7 * (ulonglong)uVar11 >> 0x20) +
                            (uint)CARRY4(uVar5,uVar2) + (uint)CARRY4(uVar6,uVar9);
                    local_3b8 = local_3b8 + 1;
                    uVar8 = uVar8 + 1;
                    uVar7 = local_3a8;
                  } while (local_3b8 != local_3c0);
                  if (uVar9 != 0) {
                    uVar11 = uVar8;
                    puVar12 = local_3a4 + uVar8;
                    do {
                      if (uVar11 == 0x73) goto LAB_004cd799;
                      uVar8 = uVar11 + 1;
                      if (uVar11 == uVar7) {
                        *puVar12 = 0;
                        local_3a8 = uVar8;
                      }
                      uVar7 = *puVar12;
                      *puVar12 = *puVar12 + uVar9;
                      uVar9 = (uint)CARRY4(uVar7,uVar9);
                      uVar7 = local_3a8;
                      uVar11 = uVar8;
                      puVar12 = puVar12 + 1;
                    } while (uVar9 != 0);
                  }
                }
                if (uVar8 == 0x73) {
LAB_004cd799:
                  param_1 = local_3ac + 1;
                  *local_3ac = 0;
                  _memcpy_s(param_1,0x1cc,local_5a4,0);
                  goto LAB_004cd7c9;
                }
              }
              local_3b4 = local_3b4 + 1;
            } while (local_3b4 != local_3c4);
          }
          *local_3ac = uVar7;
          puVar10 = local_3ac + 1;
          _MaxCount = uVar7 << 2;
          puVar12 = local_3a4;
LAB_004cd76c:
          _memcpy_s(puVar13 + 1,0x1cc,puVar12,_MaxCount);
          param_1 = puVar10;
          puVar12 = puVar13;
        }
        bVar4 = true;
      }
LAB_004cd776:
      puVar13 = puVar12;
      if (!bVar4) {
LAB_004cd7c9:
        *puVar13 = 0;
        _memcpy_s(param_1,0x1cc,local_5a4,0);
        return 0;
      }
      local_3d0 = local_3d0 - local_3cc;
    } while (local_3d0 != 0);
  }
  local_3d0 = 0;
  if (param_2 % 10 != 0) {
    uVar7 = *(uint *)(&DAT_00582614 + (param_2 % 10) * 4);
    if (uVar7 == 0) {
      *local_3ac = 0;
      _memcpy_s(param_1,0x1cc,local_5a4,0);
    }
    else if ((uVar7 != 1) && (uVar8 = *local_3ac, uVar8 != 0)) {
      uVar11 = 0;
      uVar9 = 0;
      do {
        lVar3 = (ulonglong)uVar7 * (ulonglong)local_3ac[uVar9 + 1] + (ulonglong)uVar11;
        uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
        local_3ac[uVar9 + 1] = (uint)lVar3;
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar8);
      if (uVar11 != 0) {
        if (*local_3ac < 0x73) {
          local_3ac[*local_3ac + 1] = uVar11;
          *local_3ac = *local_3ac + 1;
          return 1;
        }
        *local_3ac = 0;
        _memcpy_s(local_3ac + 1,0x1cc,local_5a4,0);
        return 0;
      }
    }
  }
  return 1;
}

