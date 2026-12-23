
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_004341e0(int param_1,int param_2,int param_3)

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
  uint auStack_fc [4];
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int aiStack_cc [4];
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  char cStack_7a;
  char cStack_79;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  cStack_79 = '\0';
  iStack_a0 = param_1;
  iStack_90 = param_3;
  cStack_7a = '\x01';
  if (param_2 < 4) {
    if (param_2 < 0) {
      cStack_79 = '\x01';
      goto LAB_0043421e;
    }
  }
  else {
LAB_0043421e:
    param_2 = 3;
  }
  iStack_70 = *(int *)(param_1 + 0x90 + param_3 * 8);
  iStack_d4 = param_3 * 4;
  iStack_88 = *(int *)(param_1 + param_3 * 4);
  auStack_fc[0] = *(uint *)(param_1 + 0x60 + param_3 * 8);
  iStack_98 = param_3 * 8 + 0x70;
  auStack_fc[1] = *(undefined4 *)(param_1 + 100 + param_3 * 8);
  uStack_8c = *(uint *)(param_1 + iStack_98);
  auStack_fc[3] = *(undefined4 *)(param_1 + 4 + iStack_98);
  iStack_ec = *(int *)(param_1 + 0x80 + param_3 * 8);
  auStack_fc[2] = uStack_8c;
  uStack_68 = param_3 * 8 + 0x80;
  uStack_74 = param_3 * 8 + 0x90;
  uStack_e0 = *(undefined4 *)(param_1 + 4 + uStack_74);
  uStack_e8 = *(undefined4 *)(param_1 + 4 + uStack_68);
  iStack_a4 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  iStack_d0 = *(int *)(param_1 + 0x18);
  aiStack_cc[0] = *(int *)(iStack_88 + 0x60 + param_3 * 8);
  aiStack_cc[1] = *(undefined4 *)(iStack_88 + 100 + param_3 * 8);
  iStack_e4 = iStack_70;
  uStack_9c = (uint)*(byte *)(*(int *)(iStack_88 + 0xc) + 0x3c);
  if (uStack_9c == 0) {
    aiStack_cc[2] = uStack_8c;
    iStack_bc = iStack_ec;
    aiStack_cc[3] = *(undefined4 *)(iStack_88 + 100 + param_3 * 8);
    iStack_b4 = iStack_70;
    uStack_b8 = aiStack_cc[3];
    uStack_b0 = aiStack_cc[3];
  }
  else {
    iVar4 = param_3 * 8 + 0x80;
    uStack_64 = *(int *)(iStack_88 + iVar4);
    uStack_b8 = *(undefined4 *)(iStack_88 + 4 + iVar4);
    aiStack_cc[2] = *(uint *)(iStack_88 + iStack_98);
    iStack_bc = uStack_64;
    aiStack_cc[3] = *(undefined4 *)(iStack_88 + 4 + iStack_98);
    if (uStack_9c == 1) {
      iStack_b4 = uStack_64;
      uStack_b0 = uStack_b8;
    }
    else {
      iStack_b4 = *(int *)(uStack_74 + iStack_88);
      uStack_b0 = *(undefined4 *)(param_3 * 8 + 0x94 + iStack_88);
      if (cStack_79 != '\0') {
        if (param_3 == 0) {
          if ((iStack_70 < 1) && (iStack_b4 < 1)) goto LAB_0043446a;
          uStack_d8 = uStack_e8;
          uStack_dc = iStack_70 * 2 - iStack_ec;
          if (0 < (int)uStack_dc) {
            uStack_dc = 0;
          }
          uStack_9c = iStack_b4 * 2 - uStack_64;
          uStack_a8 = *(undefined4 *)(iStack_88 + 0x84);
          uStack_ac = uStack_9c;
          if (0 < (int)uStack_9c) {
            uStack_ac = 0;
          }
        }
        else {
          uVar8 = DAT_00591c0c * 0x10000;
          if (((int)uVar8 <= iStack_70) && ((int)uVar8 <= iStack_b4)) goto LAB_0043446a;
          uStack_d8 = uStack_e8;
          uStack_dc = iStack_70 * 2 - iStack_ec;
          if ((int)uStack_dc < (int)uVar8) {
            uStack_dc = uVar8;
          }
          uStack_9c = iStack_b4 * 2 - uStack_64;
          uStack_a8 = *(undefined4 *)(iStack_88 + 4 + uStack_68);
          uStack_ac = uStack_9c;
          if ((int)uStack_9c < (int)uVar8) {
            uStack_ac = uVar8;
          }
        }
        param_2 = param_2 + 1;
        uStack_d8 = uStack_e8;
      }
    }
  }
LAB_0043446a:
  uVar8 = param_2 - 1;
  uStack_94 = uVar8;
  iVar4 = iStack_90;
  do {
    if ((int)uVar8 < 0) {
      return;
    }
    uStack_78 = uVar8 * 8;
    iStack_80 = aiStack_cc[uVar8 * 2 + 1];
    iStack_6c = aiStack_cc[uVar8 * 2 + 3];
    iStack_70 = aiStack_cc[uVar8 * 2];
    iStack_98 = aiStack_cc[uVar8 * 2 + 2];
    uStack_64 = auStack_fc[uVar8 * 2 + 2];
    iStack_24 = iStack_80;
    iStack_1c = iStack_6c;
    uStack_84 = auStack_fc[uVar8 * 2 + 3];
    uStack_74 = auStack_fc[uVar8 * 2];
    uStack_68 = auStack_fc[uVar8 * 2 + 1];
    uStack_10 = uStack_74;
    uStack_c = uStack_68;
    iStack_28 = iStack_70;
    iStack_20 = iStack_98;
    uStack_18 = uStack_64;
    uStack_14 = uStack_84;
    iStack_90 = iVar4;
    if (iVar4 == 0) {
      if (((-1 < iStack_70) || (-1 < (int)uStack_74)) &&
         ((iStack_98 <= DAT_00591c0c * 0x10000 || ((int)uStack_64 <= DAT_00591c0c * 0x10000)))) {
LAB_00434534:
        if ((((int)(uStack_84 - uStack_68) >> 0xc) * ((int)(iStack_70 - uStack_74) >> 0xc) <
             ((int)(iStack_80 - uStack_68) >> 0xc) * ((int)(uStack_64 - uStack_74) >> 0xc)) ||
           ((iStack_80 - iStack_6c >> 0xc) * ((int)(uStack_64 - iStack_98) >> 0xc) <
            ((int)(uStack_84 - iStack_6c) >> 0xc) * (iStack_70 - iStack_98 >> 0xc))) {
LAB_0043458a:
          if ((((iStack_80 < iStack_a4) || (iStack_6c < iStack_a4)) || ((int)uStack_84 < iStack_a4))
             || ((int)uStack_68 < iStack_a4)) {
            uStack_94 = uVar8;
            if ((iStack_d0 < 0x4d2) && (uVar8 < 3)) {
              if (*(int *)(iStack_88 + 0x18) < 0x3d2) {
                cVar3 = (*(int *)(iStack_88 + 0x18) < 0x1d2) + '\x02';
              }
              else {
                cVar3 = '\x01';
              }
              uStack_8c = 1 << cVar3 + 0x10;
              iVar10 = *(int *)(iStack_a0 + 0xfc) + iStack_d4 + uVar8 * 8;
              iStack_98 = *(int *)(iVar10 + 4);
              if (iStack_98 == 0) {
                iStack_98 = thunk_FUN_00465850(uVar8);
                *(int *)(iVar10 + 4) = iStack_98;
                if (iStack_98 != 0) goto LAB_00434718;
              }
              else {
LAB_00434718:
                uVar8 = (int)(uStack_18 - iStack_20) >> 0x1f;
                iVar9 = (uStack_18 - iStack_20 ^ uVar8) - uVar8;
                uVar8 = (int)(uStack_14 - iStack_1c) >> 0x1f;
                iVar10 = (uStack_14 - iStack_1c ^ uVar8) - uVar8;
                iVar4 = iVar10;
                if (iVar9 < iVar10) {
                  iVar4 = iVar9;
                }
                uVar8 = (iVar10 - (iVar4 >> 1)) + iVar9;
                if ((int)uVar8 < (int)uStack_8c) {
                  uVar8 = uStack_8c;
                }
                uStack_84 = uStack_14;
                iStack_80 = iStack_24;
                iStack_70 = iStack_28;
                iStack_6c = iStack_1c;
                puVar1 = (uint *)thunk_FUN_004655b0(uVar8);
                uVar8 = uStack_94;
                if (puVar1 != (uint *)0x0) {
                  if (cStack_7a != '\0') {
                    cStack_7a = '\0';
                    iVar4 = *(int *)(iStack_a0 + 0xc);
                    iVar10 = *(int *)(iStack_a0 + 0x10);
                    _DAT_00618520 = *(int *)(iVar4 + 0xe8 + iStack_90 * 4) + iVar10;
                    _DAT_00618528 = *(int *)(iVar4 + 0xf0 + iStack_90 * 8) + iVar10;
                    DAT_00618530 = *(int *)(iVar4 + 0x100 + iStack_90 * 8) + iVar10;
                    DAT_00618538 = *(int *)(iVar4 + 0x110 + iStack_90 * 8) + iVar10;
                    _DAT_00618524 = *(int *)(iStack_a0 + 0x14);
                    _DAT_0061852c = *(int *)(iVar4 + 0xf4 + iStack_90 * 8) + _DAT_00618524;
                    DAT_00618534 = *(int *)(iVar4 + 0x104 + iStack_90 * 8) + _DAT_00618524;
                    DAT_0061853c = *(int *)(iVar4 + 0x114 + iStack_90 * 8) + _DAT_00618524;
                    iVar4 = *(int *)(iStack_88 + 0xc);
                    iVar10 = *(int *)(iStack_88 + 0x10);
                    _DAT_006184e0 = *(int *)(iVar4 + 0xe8 + iStack_90 * 4) + iVar10;
                    _DAT_006184e8 = *(int *)(iVar4 + 0xf0 + iStack_90 * 8) + iVar10;
                    DAT_006184f0 = *(int *)(iVar4 + 0x100 + iStack_90 * 8) + iVar10;
                    DAT_006184f8 = *(int *)(iVar4 + 0x110 + iStack_90 * 8) + iVar10;
                    _DAT_006184e4 = *(uint *)(iStack_88 + 0x14);
                    _DAT_006184ec = *(int *)(iVar4 + 0xf4 + iStack_90 * 8) + _DAT_006184e4;
                    DAT_006184f4 = *(int *)(iVar4 + 0x104 + iStack_90 * 8) + _DAT_006184e4;
                    DAT_006184fc = *(int *)(iVar4 + 0x114 + iStack_90 * 8) + _DAT_006184e4;
                    iStack_58 = iStack_a4;
                    uStack_5c = *(undefined4 *)(iStack_88 + 0x18);
                    piStack_30 = &iStack_28;
                    uStack_9c = _DAT_006184e4;
                  }
                  uStack_2c = 0;
                  uStack_50 = *(undefined4 *)(&DAT_006184e4 + uStack_94 * 8);
                  uStack_54 = *(undefined4 *)(&DAT_006184e0 + uStack_94 * 8);
                  uStack_48 = *(undefined4 *)(&DAT_006184ec + uStack_94 * 8);
                  uStack_4c = *(undefined4 *)(&DAT_006184e8 + uStack_94 * 8);
                  uStack_40 = *(undefined4 *)(&DAT_0061852c + uStack_94 * 8);
                  uStack_44 = *(undefined4 *)(&DAT_00618528 + uStack_94 * 8);
                  uStack_38 = *(undefined4 *)(&DAT_00618524 + uStack_94 * 8);
                  uStack_3c = *(undefined4 *)(&DAT_00618520 + uStack_94 * 8);
                  if ((iStack_90 == 1) == 2 < uStack_94) {
                    uVar5 = *puVar1 & 0xfffaffff | 0x20000;
                  }
                  else {
                    uVar5 = *puVar1 & 0xfffcffff | 0x40000;
                  }
                  *puVar1 = uVar5;
                  puVar1[0xc] = *(uint *)(*(int *)(iStack_a0 + 0xc) + 0x120 +
                                         (iStack_90 + uStack_94 * 2) * 4);
                  puStack_34 = puVar1;
                  thunk_FUN_00467290();
                  goto LAB_00434d42;
                }
                iVar4 = iStack_90;
              }
              *(undefined4 *)(DAT_00602300 + 0x30) =
                   *(undefined4 *)(*(int *)(iStack_a0 + 0xc) + 0x120 + (iVar4 + uStack_9c * 2) * 4);
              thunk_FUN_0046c8b0();
            }
            else {
              if (uVar8 < 3) {
                uStack_9c = uVar8;
              }
              else {
                iStack_80 = iStack_6c;
                iStack_20 = aiStack_cc[uVar8 * 2];
                iStack_24 = iStack_6c;
                iStack_1c = aiStack_cc[uVar8 * 2 + 1];
                uStack_74 = uStack_64;
                uStack_68 = uStack_84;
                uStack_10 = uStack_64;
                uStack_18 = auStack_fc[uVar8 * 2];
                uStack_c = uStack_84;
                uStack_14 = auStack_fc[uVar8 * 2 + 1];
                uStack_9c = 2;
                iStack_28 = iStack_98;
              }
              uStack_68 = uStack_c;
              uStack_74 = uStack_10;
              uStack_84 = uStack_14;
              iStack_6c = iStack_1c;
              iStack_98 = iStack_20;
              iStack_80 = iStack_24;
              iStack_70 = iStack_28;
              uVar5 = uStack_9c;
              if (DAT_005931c0 != '\0') {
                iVar10 = iStack_1c - iStack_24;
                iVar9 = iStack_20 - iStack_28;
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
                iVar9 = uStack_18 - iStack_20;
                iVar10 = uStack_14 - iStack_1c;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    uStack_78 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    uStack_78 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  uStack_78 = (uint)(-iVar10 <= iVar9);
                }
                else {
                  uStack_78 = (iVar9 < iVar10) + 2;
                }
                iVar9 = uStack_10 - uStack_18;
                iVar10 = uStack_c - uStack_14;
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
                iVar10 = iStack_24 - uStack_c;
                iVar9 = iStack_28 - uStack_10;
                if (iVar9 < 1) {
                  if (iVar10 < 1) {
                    uStack_64 = (iVar10 < iVar9) + 6;
                  }
                  else {
                    uStack_64 = (iVar10 <= -iVar9) + 4;
                  }
                }
                else if (iVar10 < 1) {
                  uStack_64 = (uint)(-iVar9 == iVar10 || -iVar10 < iVar9);
                }
                else {
                  uStack_64 = (iVar9 < iVar10) + 2;
                }
                uStack_8c = uStack_64 - 4 & 7;
                if ((iVar4 == 1) == 2 < uVar8) {
                  if (uStack_8c != uVar2) {
                    uVar6 = uStack_8c + uVar2;
                    if (uStack_8c <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    iStack_28 = iStack_28 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    iStack_24 = iStack_24 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar2 - 4 & 7;
                  if (uVar2 != uStack_78) {
                    uVar6 = uStack_78 + uVar2;
                    if (uVar2 <= uStack_78) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    iStack_20 = iStack_20 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    iStack_1c = iStack_1c + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uStack_78 - 4 & 7;
                  if (uVar2 != uVar7) {
                    uVar6 = uVar7 + uVar2;
                    if (uVar2 <= uVar7) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    uStack_18 = uStack_18 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    uStack_14 = uStack_14 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar7 - 4 & 7;
                  bVar11 = uVar2 < uStack_64;
                }
                else {
                  if (uVar2 != uStack_8c) {
                    uVar6 = uStack_8c + uVar2;
                    if (uVar2 <= uStack_8c) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    iStack_28 = iStack_28 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    iStack_24 = iStack_24 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar2 - 4 & 7;
                  if (uStack_78 != uVar2) {
                    uVar6 = uStack_78 + uVar2;
                    if (uStack_78 <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    iStack_20 = iStack_20 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    iStack_1c = iStack_1c + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uStack_78 - 4 & 7;
                  if (uVar7 != uVar2) {
                    uVar6 = uVar7 + uVar2;
                    if (uVar7 <= uVar2) {
                      uVar6 = uVar6 - 8 & 0xf;
                    }
                    uStack_18 = uStack_18 + *(int *)(&DAT_00593140 + uVar6 * 8);
                    uStack_14 = uStack_14 + *(int *)(&DAT_00593144 + uVar6 * 8);
                  }
                  uVar2 = uVar7 - 4 & 7;
                  bVar11 = uStack_64 < uVar2;
                }
                if (uStack_64 != uVar2) {
                  uVar2 = uStack_64 + uVar2;
                  if (bVar11) {
                    uVar2 = uVar2 - 8 & 0xf;
                  }
                  uStack_10 = uStack_10 + *(int *)(&DAT_00593140 + uVar2 * 8);
                  uStack_c = uStack_c + *(int *)(&DAT_00593144 + uVar2 * 8);
                }
              }
              iVar10 = FUN_004335e0(&iStack_28,uStack_9c);
              *(undefined4 *)(iVar10 + 0x30) =
                   *(undefined4 *)(*(int *)(iStack_a0 + 0xc) + 0x120 + (iVar4 + uVar5 * 2) * 4);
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
      uStack_8c = DAT_00591c0c * 0x10000;
      if (((iStack_70 <= (int)uStack_8c) || ((int)uStack_74 <= (int)uStack_8c)) &&
         ((-1 < iStack_98 || (-1 < (int)uStack_64)))) {
        if (iVar4 != 1) goto LAB_00434534;
        if ((((int)(iStack_80 - uStack_68) >> 0xc) * ((int)(uStack_64 - uStack_74) >> 0xc) <
             ((int)(uStack_84 - uStack_68) >> 0xc) * ((int)(iStack_70 - uStack_74) >> 0xc)) ||
           (((int)(uStack_84 - iStack_6c) >> 0xc) * (iStack_70 - iStack_98 >> 0xc) <
            (iStack_80 - iStack_6c >> 0xc) * ((int)(uStack_64 - iStack_98) >> 0xc)))
        goto LAB_0043458a;
      }
    }
LAB_00434d42:
    uVar8 = uVar8 - 1;
    uStack_94 = uVar8;
    iVar4 = iStack_90;
  } while( true );
}

