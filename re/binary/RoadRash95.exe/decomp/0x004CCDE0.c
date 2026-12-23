
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004ccde0(uint *param_1,int *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint *puVar4;
  uint uVar5;
  rsize_t _MaxCount;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint local_3c8 [117];
  uint *local_1f4;
  uint *local_1f0;
  uint *local_1ec;
  uint *local_1e8;
  uint *local_1e4;
  uint *local_1e0;
  uint *local_1dc;
  uint *local_1d8;
  uint local_1d4 [115];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1d4 + 0x74);
  puVar7 = (uint *)*param_2;
  puVar4 = (uint *)(param_2 + 1);
  local_1e8 = param_1;
  if (puVar7 < (uint *)0x2) {
    uVar9 = *puVar4;
    if (uVar9 != 0) {
      if (uVar9 == 1) {
        return 1;
      }
      uVar5 = *param_1;
      if (uVar5 == 0) {
        return 1;
      }
      local_1ec = param_1 + 1;
      uVar10 = 0;
      uVar6 = 0;
      do {
        lVar1 = (ulonglong)uVar9 * (ulonglong)local_1ec[uVar6] + (ulonglong)uVar10;
        uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
        local_1ec[uVar6] = (uint)lVar1;
        uVar6 = uVar6 + 1;
        puVar4 = local_1ec;
      } while (uVar6 != uVar5);
      goto LAB_004cce6c;
    }
    *param_1 = 0;
    _MaxCount = 0;
    local_1d8 = (uint *)0x0;
  }
  else {
    local_1e0 = (uint *)*param_1;
    puVar8 = param_1 + 1;
    local_1e4 = puVar8;
    if (local_1e0 < (uint *)0x2) {
      uVar9 = *puVar8;
      *param_1 = (uint)puVar7;
      _memcpy_s(puVar8,0x1cc,puVar4,*param_2 << 2);
      if (uVar9 == 0) {
        *param_1 = 0;
        local_1d8 = (uint *)uVar9;
        _memcpy_s(puVar8,0x1cc,local_1d4,0);
        return 1;
      }
      if (uVar9 == 1) {
        return 1;
      }
      uVar5 = *param_1;
      if (uVar5 == 0) {
        return 1;
      }
      uVar10 = 0;
      uVar6 = 0;
      do {
        uVar2 = (ulonglong)uVar10;
        lVar3 = (ulonglong)uVar9 * (ulonglong)local_1e4[uVar6] + (ulonglong)uVar10;
        uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar1 = (ulonglong)uVar9 * (ulonglong)local_1e4[uVar6] + uVar2;
        local_1e4[uVar6] = (uint)lVar3;
        uVar6 = uVar6 + 1;
        puVar4 = local_1e4;
      } while (uVar6 != uVar5);
LAB_004cce6c:
      uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
      if (uVar9 == 0) {
        return 1;
      }
      if (*local_1e8 < 0x73) {
        local_1e8[*local_1e8 + 1] = uVar9;
        *local_1e8 = *local_1e8 + 1;
        return 1;
      }
      puVar7 = local_1d4;
      local_1d8 = (uint *)0x0;
      *local_1e8 = 0;
LAB_004cd110:
      _memcpy_s(puVar4,0x1cc,puVar7,0);
      return 0;
    }
    if (puVar7 < local_1e0) {
      local_1dc = puVar7;
      local_1f0 = puVar4;
    }
    else {
      local_1dc = local_1e0;
      local_1f0 = puVar8;
      local_1e4 = puVar4;
      local_1e0 = puVar7;
    }
    puVar4 = (uint *)0x0;
    local_1d8 = (uint *)0x0;
    local_1f4 = (uint *)0x0;
    do {
      if (local_1f0[(int)local_1f4] == 0) {
        if (local_1f4 == puVar4) {
          puVar4 = (uint *)((int)local_1f4 + 1);
          local_1d4[(int)local_1f4] = 0;
          local_1d8 = puVar4;
        }
      }
      else {
        uVar9 = 0;
        local_1ec = (uint *)0x0;
        puVar7 = local_1f4;
        if (local_1e0 != (uint *)0x0) {
          do {
            if (puVar7 == (uint *)0x73) break;
            if (puVar7 == puVar4) {
              local_1d4[(int)puVar7] = 0;
              local_1d8 = (uint *)((int)local_1f4 + 1 + (int)local_1ec);
            }
            lVar1 = (ulonglong)local_1e4[(int)local_1ec] * (ulonglong)local_1f0[(int)local_1f4] +
                    (ulonglong)uVar9;
            uVar5 = (uint)lVar1;
            puVar4 = local_1d4 + (int)puVar7;
            uVar9 = *puVar4;
            *puVar4 = *puVar4 + uVar5;
            uVar9 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar9,uVar5);
            puVar7 = (uint *)((int)puVar7 + 1);
            local_1ec = (uint *)((int)local_1ec + 1);
            puVar4 = local_1d8;
          } while (local_1ec != local_1e0);
          if (uVar9 != 0) {
            puVar8 = puVar7;
            puVar11 = local_1d4 + (int)puVar7;
            do {
              if (puVar8 == (uint *)0x73) goto LAB_004cd0e8;
              puVar7 = (uint *)((int)puVar8 + 1);
              if (puVar8 == puVar4) {
                *puVar11 = 0;
                local_1d8 = puVar7;
              }
              uVar5 = *puVar11;
              *puVar11 = *puVar11 + uVar9;
              uVar9 = (uint)CARRY4(uVar5,uVar9);
              puVar4 = local_1d8;
              puVar8 = puVar7;
              puVar11 = puVar11 + 1;
            } while (uVar9 != 0);
          }
        }
        if (puVar7 == (uint *)0x73) {
LAB_004cd0e8:
          puVar7 = local_3c8;
          puVar4 = param_1 + 1;
          *param_1 = 0;
          goto LAB_004cd110;
        }
      }
      local_1f4 = (uint *)((int)local_1f4 + 1);
    } while (local_1f4 != local_1dc);
    *param_1 = (uint)puVar4;
    _MaxCount = (int)puVar4 << 2;
  }
  _memcpy_s(param_1 + 1,0x1cc,local_1d4,_MaxCount);
  return 1;
}

