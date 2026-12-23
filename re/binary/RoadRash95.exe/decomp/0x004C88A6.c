
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c88a6(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *_Dst;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  rsize_t _MaxCount;
  uint local_5a8 [115];
  uint *local_3dc;
  uint *local_3d8;
  uint local_3d4;
  uint *local_3d0;
  uint local_3cc;
  uint local_3c8;
  uint *local_3c4;
  uint *local_3c0;
  uint local_3bc;
  uint *local_3b8;
  uint local_3b4;
  uint *local_3b0;
  uint *local_3ac;
  uint *local_3a8;
  uint local_3a4 [115];
  uint *local_1d8;
  uint local_1d4 [115];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1d4 + 0x74);
  local_3cc = 0;
  local_3b8 = param_3;
  local_3c8 = 0;
  if (param_1 == param_2) {
    return;
  }
  do {
    uVar5 = local_3c8;
    if (local_3cc == 9) {
      local_3b4 = *param_3;
      if (local_3b4 != 0) {
        uVar4 = 0;
        uVar6 = 0;
        do {
          lVar2 = (ulonglong)param_3[uVar6 + 1] * 1000000000 + (ulonglong)uVar4;
          param_3[uVar6 + 1] = (uint)lVar2;
          uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar6 = uVar6 + 1;
        } while (uVar6 != local_3b4);
        param_3 = local_3b8;
        if (uVar4 != 0) {
          if (*local_3b8 < 0x73) {
            local_3b8[*local_3b8 + 1] = uVar4;
            *local_3b8 = *local_3b8 + 1;
          }
          else {
            local_1d8 = (uint *)0x0;
            *local_3b8 = 0;
            _memcpy_s(local_3b8 + 1,0x1cc,local_1d4,0);
          }
        }
      }
      if (uVar5 != 0) {
        local_3b4 = 0;
        uVar4 = 0;
        if (*param_3 != 0) {
          uVar6 = 0;
          puVar7 = param_3;
          do {
            puVar7 = puVar7 + 1;
            uVar4 = *puVar7;
            *puVar7 = *puVar7 + uVar5;
            uVar5 = (uint)CARRY4(uVar4,uVar5);
            uVar6 = uVar6 + 1;
            uVar4 = *param_3;
          } while (uVar6 != uVar4);
        }
        if (uVar5 != 0) {
          if (uVar4 < 0x73) {
            param_3[uVar4 + 1] = uVar5;
            *param_3 = *param_3 + 1;
          }
          else {
            local_1d8 = (uint *)0x0;
            *param_3 = 0;
            _memcpy_s(param_3 + 1,0x1cc,local_1d4,0);
          }
        }
      }
      local_3c8 = 0;
      local_3cc = 0;
    }
    local_3c8 = local_3c8 * 10 + (uint)*param_1;
    local_3cc = local_3cc + 1;
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  if (local_3cc == 0) {
    return;
  }
  local_3b4 = local_3cc / 10;
  if (local_3b4 != 0) {
    puVar7 = param_3;
    do {
      local_3d4 = local_3b4;
      if (0x26 < local_3b4) {
        local_3d4 = 0x26;
      }
      bVar1 = (&DAT_0058255f)[local_3d4 * 4];
      uVar5 = (uint)(byte)(&DAT_0058255e)[local_3d4 * 4];
      local_1d8 = (uint *)(uVar5 + bVar1);
      _memset(local_1d4,0,uVar5 * 4);
      thunk_FUN_0048a7a0(local_1d4 + uVar5,
                         &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + local_3d4 * 4) * 4,
                         (uint)bVar1 << 2);
      param_3 = local_3b8;
      if (local_1d8 < (uint *)0x2) {
        if (local_1d4[0] == 0) {
          local_1d8 = (uint *)0x0;
          *puVar7 = 0;
          _memcpy_s(puVar7 + 1,0x1cc,local_1d4,0);
LAB_004c8aa8:
          bVar9 = true;
          param_3 = puVar7;
        }
        else {
          if (local_1d4[0] == 1) goto LAB_004c8aa8;
          local_3b0 = (uint *)*puVar7;
          if (local_3b0 == (uint *)0x0) goto LAB_004c8aa8;
          local_3c4 = puVar7 + 1;
          uVar5 = 0;
          puVar7 = (uint *)0x0;
          do {
            lVar2 = (ulonglong)local_1d4[0] * (ulonglong)local_3c4[(int)puVar7] + (ulonglong)uVar5;
            uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
            local_3c4[(int)puVar7] = (uint)lVar2;
            puVar7 = (uint *)((int)puVar7 + 1);
          } while (puVar7 != local_3b0);
          puVar7 = local_3b8;
          if (uVar5 == 0) goto LAB_004c8aa8;
          if (*local_3b8 < 0x73) {
            local_3b8[*local_3b8 + 1] = uVar5;
            *local_3b8 = *local_3b8 + 1;
            goto LAB_004c8aa8;
          }
          local_1d8 = (uint *)0x0;
          *local_3b8 = 0;
          _memcpy_s(local_3c4,0x1cc,local_1d4,0);
          bVar9 = false;
        }
        _Dst = param_3 + 1;
      }
      else {
        _Dst = puVar7 + 1;
        if (*puVar7 < 2) {
          uVar5 = *_Dst;
          *puVar7 = (uint)local_1d8;
          _memcpy_s(_Dst,0x1cc,local_1d4,(int)local_1d8 << 2);
          if (uVar5 == 0) {
            _MaxCount = 0;
            local_1d8 = (uint *)0x0;
            *puVar7 = 0;
            puVar8 = local_1d4;
            puVar3 = _Dst;
            goto LAB_004c8db8;
          }
          param_3 = puVar7;
          if ((uVar5 != 1) && (local_3b0 = (uint *)*puVar7, local_3b0 != (uint *)0x0)) {
            uVar4 = 0;
            puVar7 = (uint *)0x0;
            do {
              lVar2 = (ulonglong)uVar5 * (ulonglong)_Dst[(int)puVar7] + (ulonglong)uVar4;
              _Dst[(int)puVar7] = (uint)lVar2;
              uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
              puVar7 = (uint *)((int)puVar7 + 1);
            } while (puVar7 != local_3b0);
            param_3 = local_3b8;
            if (uVar4 == 0) goto LAB_004c8dc0;
            if (*local_3b8 < 0x73) {
              local_3b8[*local_3b8 + 1] = uVar4;
              *local_3b8 = *local_3b8 + 1;
              goto LAB_004c8dc0;
            }
            local_1d8 = (uint *)0x0;
            *local_3b8 = 0;
            puVar3 = local_1d4;
            puVar7 = _Dst;
LAB_004c8e70:
            param_3 = local_3b8;
            _memcpy_s(puVar7,0x1cc,puVar3,0);
            bVar9 = false;
            goto LAB_004c8dc2;
          }
        }
        else {
          local_3d0 = local_1d4;
          if ((uint *)*puVar7 <= local_1d8) {
            local_3d8 = local_1d4;
            local_3d0 = _Dst;
          }
          else {
            local_3d8 = _Dst;
          }
          local_3dc = (uint *)*puVar7;
          if (local_1d8 < (uint *)*puVar7) {
            local_3dc = local_1d8;
          }
          local_3c4 = local_1d8;
          if ((uint *)*puVar7 > local_1d8) {
            local_3c4 = (uint *)*puVar7;
          }
          puVar3 = (uint *)0x0;
          local_3b0 = (uint *)0x0;
          local_3a8 = (uint *)0x0;
          bVar9 = local_3dc == (uint *)0x0;
          while (!bVar9) {
            if (local_3d0[(int)local_3b0] == 0) {
              if (local_3b0 == puVar3) {
                local_3a4[(int)local_3b0] = 0;
                puVar3 = (uint *)((int)local_3b0 + 1);
                local_3a8 = puVar3;
              }
            }
            else {
              local_3bc = 0;
              local_3c0 = (uint *)0x0;
              puVar7 = local_3b0;
              if (local_3c4 != (uint *)0x0) {
                do {
                  if (puVar7 == (uint *)0x73) break;
                  local_3ac = (uint *)((int)puVar7 * 4);
                  if (puVar7 == puVar3) {
                    local_3a4[(int)puVar7] = 0;
                    local_3a8 = (uint *)((int)local_3c0 + 1 + (int)local_3b0);
                  }
                  uVar5 = (uint)((ulonglong)local_3d8[(int)local_3c0] *
                                (ulonglong)local_3d0[(int)local_3b0]);
                  uVar4 = uVar5 + local_3bc;
                  local_3bc = (int)((ulonglong)local_3d8[(int)local_3c0] *
                                    (ulonglong)local_3d0[(int)local_3b0] >> 0x20) +
                              (uint)CARRY4(uVar5,local_3bc) +
                              (uint)CARRY4(uVar4,local_3a4[(int)puVar7]);
                  local_3a4[(int)puVar7] = uVar4 + local_3a4[(int)puVar7];
                  local_3c0 = (uint *)((int)local_3c0 + 1);
                  puVar7 = (uint *)((int)puVar7 + 1);
                  puVar3 = local_3a8;
                } while (local_3c0 != local_3c4);
                if (local_3bc != 0) {
                  puVar8 = puVar7;
                  local_3ac = local_3a4 + (int)puVar7;
                  while( true ) {
                    if (puVar8 == (uint *)0x73) goto LAB_004c8e55;
                    puVar7 = (uint *)((int)puVar8 + 1);
                    if (puVar8 == puVar3) {
                      *local_3ac = 0;
                      local_3a8 = puVar7;
                    }
                    uVar5 = *local_3ac;
                    *local_3ac = uVar5 + local_3bc;
                    local_3bc = (uint)CARRY4(uVar5,local_3bc);
                    puVar3 = local_3a8;
                    if (local_3bc == 0) break;
                    puVar8 = puVar7;
                    local_3ac = local_3ac + 1;
                  }
                  local_3ac = local_3ac + 1;
                }
              }
              if (puVar7 == (uint *)0x73) {
LAB_004c8e55:
                *local_3b8 = 0;
                puVar3 = local_5a8;
                puVar7 = local_3b8 + 1;
                goto LAB_004c8e70;
              }
            }
            local_3b0 = (uint *)((int)local_3b0 + 1);
            puVar7 = local_3b8;
            bVar9 = local_3b0 == local_3dc;
          }
          *puVar7 = (uint)puVar3;
          _MaxCount = (int)puVar3 << 2;
          puVar8 = local_3a4;
          puVar3 = puVar7 + 1;
LAB_004c8db8:
          _memcpy_s(puVar3,0x1cc,puVar8,_MaxCount);
          param_3 = puVar7;
        }
LAB_004c8dc0:
        bVar9 = true;
      }
LAB_004c8dc2:
      if (!bVar9) {
        *param_3 = 0;
        goto LAB_004c8eb5;
      }
      local_3b4 = local_3b4 - local_3d4;
      puVar7 = param_3;
    } while (local_3b4 != 0);
  }
  if (local_3cc % 10 == 0) goto LAB_004c8ebd;
  uVar5 = *(uint *)(&DAT_00582614 + (local_3cc % 10) * 4);
  if (uVar5 != 0) {
    if ((uVar5 == 1) || (local_3cc = *param_3, local_3cc == 0)) goto LAB_004c8ebd;
    uVar4 = 0;
    uVar6 = 0;
    do {
      lVar2 = (ulonglong)uVar5 * (ulonglong)param_3[uVar6 + 1] + (ulonglong)uVar4;
      param_3[uVar6 + 1] = (uint)lVar2;
      uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar6 = uVar6 + 1;
    } while (uVar6 != local_3cc);
    if (uVar4 == 0) goto LAB_004c8ebd;
    if (*param_3 < 0x73) {
      param_3[*param_3 + 1] = uVar4;
      *param_3 = *param_3 + 1;
      goto LAB_004c8ebd;
    }
  }
  *param_3 = 0;
  _Dst = param_3 + 1;
LAB_004c8eb5:
  _memcpy_s(_Dst,0x1cc,local_5a8,0);
LAB_004c8ebd:
  if (local_3c8 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = local_3c8;
    if (*param_3 != 0) {
      puVar7 = param_3;
      do {
        puVar7 = puVar7 + 1;
        uVar5 = *puVar7;
        *puVar7 = *puVar7 + uVar4;
        uVar4 = (uint)CARRY4(uVar5,uVar4);
        uVar6 = uVar6 + 1;
        uVar5 = *param_3;
      } while (uVar6 != uVar5);
      if (uVar4 == 0) {
        return;
      }
    }
    if (uVar5 < 0x73) {
      param_3[uVar5 + 1] = uVar4;
      *param_3 = *param_3 + 1;
    }
    else {
      *param_3 = 0;
      _memcpy_s(param_3 + 1,0x1cc,local_5a8,0);
    }
  }
  return;
}

