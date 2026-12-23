
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041f020(int *param_1)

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
  int iStack_68;
  int iStack_5c;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  thunk_FUN_0041d900(0);
  thunk_FUN_0041d900(0);
  if (0x3f < param_1[6]) {
    iVar1 = *param_1;
    if ((*(int *)(param_1[2] + 8) == *(int *)(DAT_0059ec90 * 0x224 + 0x60bae4)) &&
       (*(char *)(*(int *)(iVar1 + 0xc) + 0x3c) == '\x03')) {
      thunk_FUN_0046d550();
    }
    uVar2 = *(uint *)(param_1[2] + 8);
    uStack_40 = uStack_10;
    uStack_4c = uStack_14;
    uStack_50 = uStack_18;
    uStack_44 = uStack_1c;
    uStack_48 = uStack_20;
    iStack_5c = 0;
    uStack_3c = uStack_28;
    uVar8 = uStack_28;
    uVar9 = uStack_c;
    uVar7 = uStack_10;
    do {
      uVar6 = uVar9;
      uVar10 = uVar7;
      switch(iStack_5c) {
      case 0:
        uStack_4c = param_1[0x30];
        uVar8 = *(int *)(iVar1 + 0xb8) + 0x10000;
        uStack_44 = *(uint *)(iVar1 + 0xc0);
        uStack_20 = *(int *)(iVar1 + 0xbc) + 0x10000;
        uStack_18 = param_1[0x2f];
        uStack_40 = param_1[0x2d];
        uVar6 = param_1[0x2e] + 0x10000;
        uStack_3c = *(int *)(iVar1 + 0xb4) + 0x10000;
        iStack_54 = uStack_3c - uStack_40;
        uVar7 = uStack_18;
        uVar3 = uStack_20;
        uStack_28 = uStack_3c;
        uStack_1c = uStack_44;
        uStack_14 = uStack_4c;
        uStack_10 = uStack_40;
        uStack_c = uVar6;
        if (iStack_54 < 1) {
          uVar10 = param_1[0x2d];
        }
        else {
          if (-1 < (int)uStack_20) {
            uStack_28 = uStack_3c & 0xffffc000;
            uStack_24 = uVar8 & 0xffffc000;
            uStack_10 = uStack_40 & 0xffffc000;
            uStack_c = uVar6 & 0xffffc000;
LAB_0041f4a2:
            iStack_68 = 2;
            goto LAB_0041f4a9;
          }
          uVar10 = uStack_40;
        }
        break;
      case 1:
        uStack_28 = uStack_48;
        uStack_3c = uStack_48;
        uVar6 = uStack_4c + 0x10000;
        uStack_10 = uStack_50;
        uStack_20 = *(uint *)(iVar1 + 0xc4);
        uStack_18 = param_1[0x31];
        uStack_4c = param_1[0x32];
        uStack_24 = uStack_44 + 0x10000;
        uStack_44 = *(int *)(iVar1 + 200) + 0x10000;
        uStack_40 = uStack_50;
        uVar10 = uStack_50;
        uVar8 = uStack_24;
        uVar7 = uStack_18;
        uVar3 = uStack_20;
        uStack_1c = uStack_44;
        uStack_14 = uStack_4c;
        uStack_c = uVar6;
        if (((int)uStack_20 < 1) || (uVar10 = uStack_50, (int)uStack_24 < 1)) break;
        iStack_68 = 1;
        uVar8 = (int)(uStack_50 - uStack_48) >> 0x1f;
        iVar4 = (uStack_50 - uStack_48 ^ uVar8) - uVar8;
        iVar5 = uStack_24 - uVar6;
        if (-1 < (int)(uVar6 - uStack_24)) {
          iVar5 = uVar6 - uStack_24;
        }
        iVar11 = iVar4;
        if (iVar5 < iVar4) {
          iVar11 = iVar5;
        }
        iStack_54 = (iVar5 - (iVar11 >> 1)) + iVar4;
LAB_0041f4a9:
        uVar8 = uStack_24;
LAB_0041f4ac:
        uStack_24 = uVar8;
        if (*(int *)(param_1[0x3f] + (iStack_68 + (((uVar2 & 3) + 1 >> 2) + 5) * 3) * 4) == 0) {
          return;
        }
        thunk_FUN_004655b0(iStack_54);
        iVar5 = thunk_FUN_0046c8b0();
        *(bool *)(iVar5 + 100) = 2 < iStack_5c;
        *(undefined1 *)(iVar5 + 0x65) = 1;
        uStack_4c = uStack_14;
        uStack_50 = uStack_18;
        uStack_44 = uStack_1c;
        uStack_48 = uStack_20;
        uStack_40 = uStack_10;
        uStack_3c = uStack_28;
        uVar8 = uStack_28;
        uVar6 = uStack_c;
        uVar10 = uStack_10;
        goto switchD_0041f0f9_default;
      case 2:
        uStack_3c = uStack_48 - 0x10000;
        uStack_24 = uStack_44;
        uStack_10 = uStack_50;
        uStack_c = uStack_4c;
        uStack_48 = (int)(*(int *)(iVar1 + 0xcc) + uStack_3c) >> 1;
        uStack_18 = (int)(param_1[0x33] + uStack_50) >> 1;
        iStack_54 = uStack_44 - uStack_4c;
        uStack_40 = uStack_50;
        iStack_68 = 0;
        uVar6 = uStack_4c;
        uStack_50 = uStack_18;
        uStack_28 = uStack_3c;
        uStack_20 = uStack_48;
        if ((0 < iStack_54) && (uVar8 = uStack_24, 0 < (int)uStack_44)) goto LAB_0041f4ac;
LAB_0041f31e:
        uVar10 = uStack_40;
        uVar8 = uStack_24;
        uVar7 = uStack_50;
        uVar3 = uStack_48;
        break;
      case 3:
        uStack_24 = uStack_24 + 0x10000;
        uStack_3c = *(uint *)(iVar1 + 0xcc);
        uStack_40 = param_1[0x33];
        uVar8 = uStack_24;
        uStack_28 = uStack_3c;
        uStack_10 = uStack_40;
        if (0 < iStack_54) {
          if ((int)uStack_44 < 1) goto LAB_0041f31e;
          goto LAB_0041f4ac;
        }
        uVar10 = uStack_40;
        uVar7 = uStack_50;
        uVar3 = uStack_48;
        break;
      case 4:
        uStack_20 = uStack_3c - 0x10000;
        uStack_3c = *(int *)(iVar1 + 0xd4) - 0x10000;
        uVar8 = *(uint *)(iVar1 + 0xd8);
        uStack_c = param_1[0x36];
        uStack_40 = param_1[0x35];
        uVar6 = uStack_c;
        uVar10 = uStack_40;
        uStack_4c = uVar9;
        uVar3 = uStack_20;
        uStack_44 = uStack_24;
        uStack_28 = uStack_3c;
        uStack_1c = uStack_24;
        uStack_18 = uVar7;
        uStack_14 = uVar9;
        uStack_10 = uStack_40;
        if (((int)uStack_20 < DAT_00591c0c * 0x10000) && (0 < (int)uVar8)) {
          iStack_68 = 1;
          uVar9 = (int)(uStack_40 - uStack_3c) >> 0x1f;
          iVar11 = (uStack_40 - uStack_3c ^ uVar9) - uVar9;
          uVar9 = (int)(uStack_c - uVar8) >> 0x1f;
          iVar4 = (uStack_c - uVar8 ^ uVar9) - uVar9;
          iVar5 = iVar11;
          if (iVar4 < iVar11) {
            iVar5 = iVar4;
          }
          iStack_54 = (iVar4 - (iVar5 >> 1)) + iVar11;
          goto LAB_0041f4ac;
        }
        break;
      case 5:
        uStack_44 = uStack_24 - 0x10000;
        uStack_4c = uVar9 - 0x10000;
        uVar6 = param_1[0x38] + 0x10000;
        uStack_24 = *(int *)(iVar1 + 0xe0) + 0x10000;
        iStack_54 = uVar7 - uStack_3c;
        uStack_50 = uVar7;
        uStack_48 = uVar8;
        uStack_20 = uVar8;
        uStack_1c = uStack_44;
        uStack_14 = uStack_4c;
        uStack_c = uVar6;
        if (0 < iStack_54) {
          uStack_18 = uVar7;
          if ((int)uVar8 < DAT_00591c0c * 0x10000) goto LAB_0041f4a2;
          goto LAB_0041f31e;
        }
        uVar8 = uStack_3c;
        uVar10 = uStack_40;
        uStack_18 = uVar7;
      default:
        goto switchD_0041f0f9_default;
      }
      uStack_48 = uVar3;
      uStack_50 = uVar7;
      uStack_24 = uVar8;
      uVar8 = uStack_3c;
switchD_0041f0f9_default:
      iStack_5c = iStack_5c + 1;
      uVar9 = uVar6;
      uVar7 = uVar10;
    } while (iStack_5c < 6);
  }
  return;
}

