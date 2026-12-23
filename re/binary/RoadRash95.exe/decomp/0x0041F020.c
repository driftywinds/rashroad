
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041f020(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_68;
  int local_5c;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  thunk_FUN_0041d900(0);
  thunk_FUN_0041d900(0);
  if (0x3f < param_1[6]) {
    iVar1 = *param_1;
    if ((*(int *)(param_1[2] + 8) == *(int *)(DAT_0059ec90 * 0x224 + 0x60bae4)) &&
       (*(char *)(*(int *)(iVar1 + 0xc) + 0x3c) == '\x03')) {
      thunk_FUN_0046d550();
    }
    uVar2 = *(uint *)(param_1[2] + 8);
    local_40 = local_10;
    local_4c = local_14;
    local_50 = local_18;
    local_44 = local_1c;
    local_48 = local_20;
    local_5c = 0;
    local_3c = local_28;
    uVar8 = local_28;
    uVar9 = local_c;
    uVar7 = local_10;
    do {
      uVar6 = uVar9;
      uVar10 = uVar7;
      switch(local_5c) {
      case 0:
        local_4c = param_1[0x30];
        uVar8 = *(int *)(iVar1 + 0xb8) + 0x10000;
        local_44 = *(uint *)(iVar1 + 0xc0);
        local_20 = *(int *)(iVar1 + 0xbc) + 0x10000;
        local_18 = param_1[0x2f];
        local_40 = param_1[0x2d];
        uVar6 = param_1[0x2e] + 0x10000;
        local_3c = *(int *)(iVar1 + 0xb4) + 0x10000;
        local_54 = local_3c - local_40;
        uVar7 = local_18;
        uVar3 = local_20;
        local_28 = local_3c;
        local_1c = local_44;
        local_14 = local_4c;
        local_10 = local_40;
        local_c = uVar6;
        if (local_54 < 1) {
          uVar10 = param_1[0x2d];
        }
        else {
          if (-1 < (int)local_20) {
            local_28 = local_3c & 0xffffc000;
            local_24 = uVar8 & 0xffffc000;
            local_10 = local_40 & 0xffffc000;
            local_c = uVar6 & 0xffffc000;
LAB_0041f4a2:
            local_68 = 2;
            goto LAB_0041f4a9;
          }
          uVar10 = local_40;
        }
        break;
      case 1:
        local_28 = local_48;
        local_3c = local_48;
        uVar6 = local_4c + 0x10000;
        local_10 = local_50;
        local_20 = *(uint *)(iVar1 + 0xc4);
        local_18 = param_1[0x31];
        local_4c = param_1[0x32];
        local_24 = local_44 + 0x10000;
        local_44 = *(int *)(iVar1 + 200) + 0x10000;
        local_40 = local_50;
        uVar10 = local_50;
        uVar8 = local_24;
        uVar7 = local_18;
        uVar3 = local_20;
        local_1c = local_44;
        local_14 = local_4c;
        local_c = uVar6;
        if (((int)local_20 < 1) || (uVar10 = local_50, (int)local_24 < 1)) break;
        local_68 = 1;
        uVar8 = (int)(local_50 - local_48) >> 0x1f;
        iVar4 = (local_50 - local_48 ^ uVar8) - uVar8;
        iVar5 = local_24 - uVar6;
        if (-1 < (int)(uVar6 - local_24)) {
          iVar5 = uVar6 - local_24;
        }
        iVar11 = iVar4;
        if (iVar5 < iVar4) {
          iVar11 = iVar5;
        }
        local_54 = (iVar5 - (iVar11 >> 1)) + iVar4;
LAB_0041f4a9:
        uVar8 = local_24;
LAB_0041f4ac:
        local_24 = uVar8;
        if (*(int *)(param_1[0x3f] + (local_68 + (((uVar2 & 3) + 1 >> 2) + 5) * 3) * 4) == 0) {
          return;
        }
        thunk_FUN_004655b0(local_54);
        iVar5 = thunk_FUN_0046c8b0();
        *(bool *)(iVar5 + 100) = 2 < local_5c;
        *(undefined1 *)(iVar5 + 0x65) = 1;
        local_4c = local_14;
        local_50 = local_18;
        local_44 = local_1c;
        local_48 = local_20;
        local_40 = local_10;
        local_3c = local_28;
        uVar8 = local_28;
        uVar6 = local_c;
        uVar10 = local_10;
        goto switchD_0041f0f9_default;
      case 2:
        local_3c = local_48 - 0x10000;
        local_24 = local_44;
        local_10 = local_50;
        local_c = local_4c;
        local_48 = (int)(*(int *)(iVar1 + 0xcc) + local_3c) >> 1;
        local_18 = (int)(param_1[0x33] + local_50) >> 1;
        local_54 = local_44 - local_4c;
        local_40 = local_50;
        local_68 = 0;
        uVar6 = local_4c;
        local_50 = local_18;
        local_28 = local_3c;
        local_20 = local_48;
        if ((0 < local_54) && (uVar8 = local_24, 0 < (int)local_44)) goto LAB_0041f4ac;
LAB_0041f31e:
        uVar10 = local_40;
        uVar8 = local_24;
        uVar7 = local_50;
        uVar3 = local_48;
        break;
      case 3:
        local_24 = local_24 + 0x10000;
        local_3c = *(uint *)(iVar1 + 0xcc);
        local_40 = param_1[0x33];
        uVar8 = local_24;
        local_28 = local_3c;
        local_10 = local_40;
        if (0 < local_54) {
          if ((int)local_44 < 1) goto LAB_0041f31e;
          goto LAB_0041f4ac;
        }
        uVar10 = local_40;
        uVar7 = local_50;
        uVar3 = local_48;
        break;
      case 4:
        local_20 = local_3c - 0x10000;
        local_3c = *(int *)(iVar1 + 0xd4) - 0x10000;
        uVar8 = *(uint *)(iVar1 + 0xd8);
        local_c = param_1[0x36];
        local_40 = param_1[0x35];
        uVar6 = local_c;
        uVar10 = local_40;
        local_4c = uVar9;
        uVar3 = local_20;
        local_44 = local_24;
        local_28 = local_3c;
        local_1c = local_24;
        local_18 = uVar7;
        local_14 = uVar9;
        local_10 = local_40;
        if (((int)local_20 < DAT_00591c0c * 0x10000) && (0 < (int)uVar8)) {
          local_68 = 1;
          uVar9 = (int)(local_40 - local_3c) >> 0x1f;
          iVar11 = (local_40 - local_3c ^ uVar9) - uVar9;
          uVar9 = (int)(local_c - uVar8) >> 0x1f;
          iVar4 = (local_c - uVar8 ^ uVar9) - uVar9;
          iVar5 = iVar11;
          if (iVar4 < iVar11) {
            iVar5 = iVar4;
          }
          local_54 = (iVar4 - (iVar5 >> 1)) + iVar11;
          goto LAB_0041f4ac;
        }
        break;
      case 5:
        local_44 = local_24 - 0x10000;
        local_4c = uVar9 - 0x10000;
        uVar6 = param_1[0x38] + 0x10000;
        local_24 = *(int *)(iVar1 + 0xe0) + 0x10000;
        local_54 = uVar7 - local_3c;
        local_50 = uVar7;
        local_48 = uVar8;
        local_20 = uVar8;
        local_1c = local_44;
        local_14 = local_4c;
        local_c = uVar6;
        if (0 < local_54) {
          local_18 = uVar7;
          if ((int)uVar8 < DAT_00591c0c * 0x10000) goto LAB_0041f4a2;
          goto LAB_0041f31e;
        }
        uVar8 = local_3c;
        uVar10 = local_40;
        local_18 = uVar7;
      default:
        goto switchD_0041f0f9_default;
      }
      local_48 = uVar3;
      local_50 = uVar7;
      local_24 = uVar8;
      uVar8 = local_3c;
switchD_0041f0f9_default:
      local_5c = local_5c + 1;
      uVar9 = uVar6;
      uVar7 = uVar10;
    } while (local_5c < 6);
  }
  return;
}

