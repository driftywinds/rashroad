
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004341e0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint local_fc [4];
  int local_ec;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  uint local_dc;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc [4];
  int local_bc;
  undefined4 local_b8;
  int local_b4;
  undefined4 local_b0;
  uint local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  int local_88;
  uint local_84;
  int local_80;
  char local_7a;
  char local_79;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint *local_34;
  int *local_30;
  undefined1 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_79 = '\0';
  local_a0 = param_1;
  local_90 = param_3;
  local_7a = '\x01';
  if (param_2 < 4) {
    if (param_2 < 0) {
      local_79 = '\x01';
      goto LAB_0043421e;
    }
  }
  else {
LAB_0043421e:
    param_2 = 3;
  }
  local_70 = *(int *)(param_1 + 0x90 + param_3 * 8);
  local_d4 = param_3 * 4;
  local_88 = *(int *)(param_1 + param_3 * 4);
  local_fc[0] = *(uint *)(param_1 + 0x60 + param_3 * 8);
  local_98 = param_3 * 8 + 0x70;
  local_fc[1] = *(undefined4 *)(param_1 + 100 + param_3 * 8);
  local_8c = *(uint *)(param_1 + local_98);
  local_fc[3] = *(undefined4 *)(param_1 + 4 + local_98);
  local_ec = *(int *)(param_1 + 0x80 + param_3 * 8);
  local_fc[2] = local_8c;
  local_68 = param_3 * 8 + 0x80;
  local_74 = param_3 * 8 + 0x90;
  local_e0 = *(undefined4 *)(param_1 + 4 + local_74);
  local_e8 = *(undefined4 *)(param_1 + 4 + local_68);
  local_a4 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  local_d0 = *(int *)(param_1 + 0x18);
  local_cc[0] = *(int *)(local_88 + 0x60 + param_3 * 8);
  local_cc[1] = *(undefined4 *)(local_88 + 100 + param_3 * 8);
  local_e4 = local_70;
  local_9c = (uint)*(byte *)(*(int *)(local_88 + 0xc) + 0x3c);
  if (local_9c == 0) {
    local_cc[2] = local_8c;
    local_bc = local_ec;
    local_cc[3] = *(undefined4 *)(local_88 + 100 + param_3 * 8);
    local_b4 = local_70;
    local_b8 = local_cc[3];
    local_b0 = local_cc[3];
  }
  else {
    iVar4 = param_3 * 8 + 0x80;
    local_64 = *(int *)(local_88 + iVar4);
    local_b8 = *(undefined4 *)(local_88 + 4 + iVar4);
    local_cc[2] = *(uint *)(local_88 + local_98);
    local_bc = local_64;
    local_cc[3] = *(undefined4 *)(local_88 + 4 + local_98);
    if (local_9c == 1) {
      local_b4 = local_64;
      local_b0 = local_b8;
    }
    else {
      local_b4 = *(int *)(local_74 + local_88);
      local_b0 = *(undefined4 *)(param_3 * 8 + 0x94 + local_88);
      if (local_79 != '\0') {
        if (param_3 == 0) {
          if ((local_70 < 1) && (local_b4 < 1)) goto LAB_0043446a;
          local_d8 = local_e8;
          local_dc = local_70 * 2 - local_ec;
          if (0 < (int)local_dc) {
            local_dc = 0;
          }
          local_9c = local_b4 * 2 - local_64;
          local_a8 = *(undefined4 *)(local_88 + 0x84);
          local_ac = local_9c;
          if (0 < (int)local_9c) {
            local_ac = 0;
          }
        }
        else {
          uVar8 = DAT_00591c0c * 0x10000;
          if (((int)uVar8 <= local_70) && ((int)uVar8 <= local_b4)) goto LAB_0043446a;
          local_d8 = local_e8;
          local_dc = local_70 * 2 - local_ec;
          if ((int)local_dc < (int)uVar8) {
            local_dc = uVar8;
          }
          local_9c = local_b4 * 2 - local_64;
          local_a8 = *(undefined4 *)(local_88 + 4 + local_68);
          local_ac = local_9c;
          if ((int)local_9c < (int)uVar8) {
            local_ac = uVar8;
          }
        }
        param_2 = param_2 + 1;
        local_d8 = local_e8;
      }
    }
  }
LAB_0043446a:
  uVar8 = param_2 - 1;
  local_94 = uVar8;
  iVar4 = local_90;
  do {
    if ((int)uVar8 < 0) {
      return;
    }
    local_78 = uVar8 * 8;
    local_80 = local_cc[uVar8 * 2 + 1];
    local_6c = local_cc[uVar8 * 2 + 3];
    local_70 = local_cc[uVar8 * 2];
    local_98 = local_cc[uVar8 * 2 + 2];
    local_64 = local_fc[uVar8 * 2 + 2];
    local_24 = local_80;
    local_1c = local_6c;
    local_84 = local_fc[uVar8 * 2 + 3];
    local_74 = local_fc[uVar8 * 2];
    local_68 = local_fc[uVar8 * 2 + 1];
    local_10 = local_74;
    local_c = local_68;
    local_28 = local_70;
    local_20 = local_98;
    local_18 = local_64;
    local_14 = local_84;
    local_90 = iVar4;
    if (iVar4 == 0) {
      if (((-1 < local_70) || (-1 < (int)local_74)) &&
         ((local_98 <= DAT_00591c0c * 0x10000 || ((int)local_64 <= DAT_00591c0c * 0x10000)))) {
LAB_00434534:
        if ((((int)(local_84 - local_68) >> 0xc) * ((int)(local_70 - local_74) >> 0xc) <
             ((int)(local_80 - local_68) >> 0xc) * ((int)(local_64 - local_74) >> 0xc)) ||
           ((local_80 - local_6c >> 0xc) * ((int)(local_64 - local_98) >> 0xc) <
            ((int)(local_84 - local_6c) >> 0xc) * (local_70 - local_98 >> 0xc))) {
LAB_0043458a:
          if ((((local_80 < local_a4) || (local_6c < local_a4)) || ((int)local_84 < local_a4)) ||
             ((int)local_68 < local_a4)) {
            local_94 = uVar8;
            if ((local_d0 < 0x4d2) && (uVar8 < 3)) {
              if (*(int *)(local_88 + 0x18) < 0x3d2) {
                cVar3 = (*(int *)(local_88 + 0x18) < 0x1d2) + '\x02';
              }
              else {
                cVar3 = '\x01';
              }
              local_8c = 1 << cVar3 + 0x10;
              iVar10 = *(int *)(local_a0 + 0xfc) + local_d4 + uVar8 * 8;
              local_98 = *(int *)(iVar10 + 4);
              if (local_98 == 0) {
                local_98 = thunk_FUN_00465850(uVar8);
                *(int *)(iVar10 + 4) = local_98;
                if (local_98 != 0) goto LAB_00434718;
              }
              else {
LAB_00434718:
                uVar8 = (int)(local_18 - local_20) >> 0x1f;
                iVar9 = (local_18 - local_20 ^ uVar8) - uVar8;
                uVar8 = (int)(local_14 - local_1c) >> 0x1f;
                iVar10 = (local_14 - local_1c ^ uVar8) - uVar8;
                iVar4 = iVar10;
                if (iVar9 < iVar10) {
                  iVar4 = iVar9;
                }
                uVar8 = (iVar10 - (iVar4 >> 1)) + iVar9;
                if ((int)uVar8 < (int)local_8c) {
                  uVar8 = local_8c;
                }
                local_84 = local_14;
                local_80 = local_24;
                local_70 = local_28;
                local_6c = local_1c;
                puVar1 = (uint *)thunk_FUN_004655b0(uVar8);
                uVar8 = local_94;
                if (puVar1 != (uint *)0x0) {
                  if (local_7a != '\0') {
                    local_7a = '\0';
                    iVar4 = *(int *)(local_a0 + 0xc);
                    iVar10 = *(int *)(local_a0 + 0x10);
                    _DAT_00618520 = *(int *)(iVar4 + 0xe8 + local_90 * 4) + iVar10;
                    _DAT_00618528 = *(int *)(iVar4 + 0xf0 + local_90 * 8) + iVar10;
                    DAT_00618530 = *(int *)(iVar4 + 0x100 + local_90 * 8) + iVar10;
                    DAT_00618538 = *(int *)(iVar4 + 0x110 + local_90 * 8) + iVar10;
                    _DAT_00618524 = *(int *)(local_a0 + 0x14);
                    _DAT_0061852c = *(int *)(iVar4 + 0xf4 + local_90 * 8) + _DAT_00618524;
                    DAT_00618534 = *(int *)(iVar4 + 0x104 + local_90 * 8) + _DAT_00618524;
                    DAT_0061853c = *(int *)(iVar4 + 0x114 + local_90 * 8) + _DAT_00618524;
                    iVar4 = *(int *)(local_88 + 0xc);
                    iVar10 = *(int *)(local_88 + 0x10);
                    _DAT_006184e0 = *(int *)(iVar4 + 0xe8 + local_90 * 4) + iVar10;
                    _DAT_006184e8 = *(int *)(iVar4 + 0xf0 + local_90 * 8) + iVar10;
                    DAT_006184f0 = *(int *)(iVar4 + 0x100 + local_90 * 8) + iVar10;
                    DAT_006184f8 = *(int *)(iVar4 + 0x110 + local_90 * 8) + iVar10;
                    _DAT_006184e4 = *(uint *)(local_88 + 0x14);
                    _DAT_006184ec = *(int *)(iVar4 + 0xf4 + local_90 * 8) + _DAT_006184e4;
                    DAT_006184f4 = *(int *)(iVar4 + 0x104 + local_90 * 8) + _DAT_006184e4;
                    DAT_006184fc = *(int *)(iVar4 + 0x114 + local_90 * 8) + _DAT_006184e4;
                    local_58 = local_a4;
                    local_5c = *(undefined4 *)(local_88 + 0x18);
                    local_30 = &local_28;
                    local_9c = _DAT_006184e4;
                  }
                  local_2c = 0;
                  local_50 = *(undefined4 *)(&DAT_006184e4 + local_94 * 8);
                  local_54 = *(undefined4 *)(&DAT_006184e0 + local_94 * 8);
                  local_48 = *(undefined4 *)(&DAT_006184ec + local_94 * 8);
                  local_4c = *(undefined4 *)(&DAT_006184e8 + local_94 * 8);
                  local_40 = *(undefined4 *)(&DAT_0061852c + local_94 * 8);
                  local_44 = *(undefined4 *)(&DAT_00618528 + local_94 * 8);
                  local_38 = *(undefined4 *)(&DAT_00618524 + local_94 * 8);
                  local_3c = *(undefined4 *)(&DAT_00618520 + local_94 * 8);
                  if ((local_90 == 1) == 2 < local_94) {
                    uVar5 = *puVar1 & 0xfffaffff | 0x20000;
                  }
                  else {
                    uVar5 = *puVar1 & 0xfffcffff | 0x40000;
                  }
                  *puVar1 = uVar5;
                  puVar1[0xc] = *(uint *)(*(int *)(local_a0 + 0xc) + 0x120 +
                                         (local_90 + local_94 * 2) * 4);
                  local_34 = puVar1;
                  thunk_FUN_00467290();
                  goto LAB_00434d42;
                }
                iVar4 = local_90;
              }
              *(undefined4 *)(DAT_00602300 + 0x30) =
                   *(undefined4 *)(*(int *)(local_a0 + 0xc) + 0x120 + (iVar4 + local_9c * 2) * 4);
              thunk_FUN_0046c8b0();
            }
            else {
              if (uVar8 < 3) {
                local_9c = uVar8;
              }
              else {
                local_80 = local_6c;
                local_20 = local_cc[uVar8 * 2];
                local_24 = local_6c;
                local_1c = local_cc[uVar8 * 2 + 1];
                local_74 = local_64;
                local_68 = local_84;
                local_10 = local_64;
                local_18 = local_fc[uVar8 * 2];
                local_c = local_84;
                local_14 = local_fc[uVar8 * 2 + 1];
                local_9c = 2;
                local_28 = local_98;
              }
              local_68 = local_c;
              local_74 = local_10;
              local_84 = local_14;
              local_6c = local_1c;
              local_98 = local_20;
              local_80 = local_24;
              local_70 = local_28;
              uVar5 = local_9c;
              if (DAT_005931c0 != '\0') {
                iVar10 = local_1c - local_24;
                iVar9 = local_20 - local_28;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    uVar2 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    uVar2 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  uVar2 = (uint)(-iVar10 <= iVar9);
                }
                else {
                  uVar2 = (iVar9 < iVar10) + 2;
                }
                iVar9 = local_18 - local_20;
                iVar10 = local_14 - local_1c;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    local_78 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    local_78 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  local_78 = (uint)(-iVar10 <= iVar9);
                }
                else {
                  local_78 = (iVar9 < iVar10) + 2;
                }
                iVar9 = local_10 - local_18;
                iVar10 = local_c - local_14;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    uVar7 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    uVar7 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  uVar7 = (uint)(-iVar10 <= iVar9);
                }
                else {
                  uVar7 = (iVar9 < iVar10) + 2;
                }
                iVar10 = local_24 - local_c;
                iVar9 = local_28 - local_10;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    local_64 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    local_64 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  local_64 = (uint)(-iVar9 == iVar10 || -iVar10 < iVar9);
                }
                else {
                  local_64 = (iVar9 < iVar10) + 2;
                }
                local_8c = local_64 - 4 & 7;
                if ((iVar4 == 1) == 2 < uVar8) {
                  if (local_8c != uVar2) {
                    uVar6 = local_8c + uVar2;
                    if (local_8c <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_28 = local_28 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_24 = local_24 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar2 - 4 & 7;
                  if (uVar2 != local_78) {
                    uVar6 = local_78 + uVar2;
                    if (uVar2 <= local_78) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_20 = local_20 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_1c = local_1c + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = local_78 - 4 & 7;
                  if (uVar2 != uVar7) {
                    uVar6 = uVar7 + uVar2;
                    if (uVar2 <= uVar7) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_18 = local_18 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_14 = local_14 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar7 - 4 & 7;
                  bVar11 = uVar2 < local_64;
                }
                else {
                  if (uVar2 != local_8c) {
                    uVar6 = local_8c + uVar2;
                    if (uVar2 <= local_8c) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_28 = local_28 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_24 = local_24 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar2 - 4 & 7;
                  if (local_78 != uVar2) {
                    uVar6 = local_78 + uVar2;
                    if (local_78 <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_20 = local_20 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_1c = local_1c + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = local_78 - 4 & 7;
                  if (uVar7 != uVar2) {
                    uVar6 = uVar7 + uVar2;
                    if (uVar7 <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    local_18 = local_18 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    local_14 = local_14 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar7 - 4 & 7;
                  bVar11 = local_64 < uVar2;
                }
                if (local_64 != uVar2) {
                  uVar2 = local_64 + uVar2;
                  if (bVar11) {
                    uVar2 = uVar2 - 8 & 0xf;
                  }
                  local_10 = local_10 + *(int *)(&DAT_00593140 + uVar2 * 8);
                  local_c = local_c + *(int *)(&DAT_00593144 + uVar2 * 8);
                }
              }
              iVar10 = FUN_004335e0(&local_28,local_9c);
              *(undefined4 *)(iVar10 + 0x30) =
                   *(undefined4 *)(*(int *)(local_a0 + 0xc) + 0x120 + (iVar4 + uVar5 * 2) * 4);
              puVar1 = (uint *)thunk_FUN_0046c8b0();
              if ((iVar4 == 1) == 2 < uVar8) {
                uVar5 = *puVar1 & 0xfffaffff | 0x20000;
              }
              else {
                uVar5 = *puVar1 & 0xfffcffff | 0x40000;
              }
              *puVar1 = uVar5;
            }
          }
        }
      }
    }
    else {
      local_8c = DAT_00591c0c * 0x10000;
      if (((local_70 <= (int)local_8c) || ((int)local_74 <= (int)local_8c)) &&
         ((-1 < local_98 || (-1 < (int)local_64)))) {
        if (iVar4 != 1) goto LAB_00434534;
        if ((((int)(local_80 - local_68) >> 0xc) * ((int)(local_64 - local_74) >> 0xc) <
             ((int)(local_84 - local_68) >> 0xc) * ((int)(local_70 - local_74) >> 0xc)) ||
           (((int)(local_84 - local_6c) >> 0xc) * (local_70 - local_98 >> 0xc) <
            (local_80 - local_6c >> 0xc) * ((int)(local_64 - local_98) >> 0xc))) goto LAB_0043458a;
      }
    }
LAB_00434d42:
    uVar8 = uVar8 - 1;
    local_94 = uVar8;
    iVar4 = local_90;
  } while( true );
}

