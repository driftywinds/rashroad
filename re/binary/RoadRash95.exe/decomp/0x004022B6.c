
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_00473ae0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_64;
  undefined4 uStack_54;
  int aiStack_50 [19];
  
  aiStack_50[0x12] = DAT_005a58c0 ^ (uint)(aiStack_50 + 0x13);
  piVar1 = *(int **)(param_1 + 0xc);
  iVar11 = (int)*(char *)(param_1 + 0x1e);
  iVar2 = *(int *)(param_1 + 0x10);
  if (0 < iVar11) {
    if (((char)piVar1[0xf] == '\x04') || (2 < iVar11)) {
      piVar1[0x51] = 0;
      *(undefined4 *)(iVar2 + 0x140) = 0;
    }
    if ((char)piVar1[0xf] == '\x04') {
      piVar1[0x3f] = 0;
      *(undefined4 *)(iVar2 + 0xf4) = 0;
      piVar1[0x43] = 0;
      *(undefined4 *)(iVar2 + 0x104) = 0;
      piVar1[0x47] = 0;
      *(undefined4 *)(iVar2 + 0x114) = 0;
    }
    if ((*(int *)(param_1 + 0x2c) == 6) || (*(int *)(param_1 + 0x2c) == 4)) {
      iVar7 = *(int *)(*piVar1 + 8);
    }
    else {
      iVar7 = *(int *)(*piVar1 + 0xc);
    }
    iVar7 = *(int *)(*(int *)(iVar7 + 0x1c) + 0x410);
    iVar7 = ((iVar7 - iVar11) * 0x10000) / iVar7;
    iVar11 = 0;
    if (-1 < iVar7) {
      iVar11 = iVar7;
    }
    iVar7 = piVar1[0x4f];
    if (*(int *)(param_1 + 0x24) < *(int *)(iVar2 + 0x138) + iVar7) {
      iVar7 = *(int *)(param_1 + 0x24) / 2;
      *(int *)(iVar2 + 0x138) = iVar7;
      if (iVar11 < 0x8000) {
        iVar11 = 0x8000;
      }
    }
    piVar1[0x4f] = iVar7 * iVar11 >> 0x10;
    *(int *)(iVar2 + 0x138) = *(int *)(iVar2 + 0x138) * iVar11 >> 0x10;
    piVar1[0x3b] = piVar1[0x39] + piVar1[0x4f];
    *(int *)(iVar2 + 0xe8) = *(int *)(iVar2 + 0xe0) - *(int *)(iVar2 + 0x138);
    return;
  }
  if ((char)piVar1[0xf] != '\x04') {
    return;
  }
  iStack_90 = *(int *)(param_1 + 0x24);
  iStack_74 = piVar1[0x3f];
  aiStack_50[2] = piVar1[0x3b];
  aiStack_50[10] = *(int *)(iVar2 + 0xe8) + iStack_90;
  iStack_70 = piVar1[0x3e];
  aiStack_50[4] = iStack_70;
  iStack_78 = *(int *)(iVar2 + 0xf0) + iStack_90;
  aiStack_50[5] = iStack_74;
  iVar7 = *(undefined4 *)(iVar2 + 0xf4);
  aiStack_50[0xc] = iStack_78;
  iStack_7c = piVar1[0x42];
  aiStack_50[6] = iStack_7c;
  iStack_84 = *(int *)(iVar2 + 0x100) + iStack_90;
  aiStack_50[0xd] = iVar7;
  iStack_80 = piVar1[0x43];
  aiStack_50[0xe] = iStack_84;
  iStack_88 = piVar1[0x46];
  aiStack_50[7] = iStack_80;
  iVar16 = *(undefined4 *)(iVar2 + 0x104);
  aiStack_50[8] = iStack_88;
  iStack_90 = *(int *)(iVar2 + 0x110) + iStack_90;
  aiStack_50[0xf] = iVar16;
  iVar9 = 1;
  iStack_8c = piVar1[0x47];
  iVar14 = 1;
  aiStack_50[9] = iStack_8c;
  uStack_54 = *(undefined4 *)(iVar2 + 0x114);
  aiStack_50[0x11] = uStack_54;
  iVar12 = 1;
  aiStack_50[0x10] = iStack_90;
  aiStack_50[3] = 0;
  aiStack_50[0xb] = 0;
  aiStack_50[0] = 1;
  iStack_64 = 1;
  bVar5 = false;
  do {
    bVar4 = true;
    if (bVar5) goto LAB_00473d67;
    iVar8 = aiStack_50[iVar12 * 2 + 10];
    if ((aiStack_50[iVar9 * 2 + 2] < iVar8) && (iVar9 < 3)) {
      iVar9 = iVar9 + 1;
      aiStack_50[0] = iVar9;
    }
    iVar3 = aiStack_50[iVar9 * 2 + 2];
    bVar4 = iVar8 <= iVar3;
    if ((iVar3 < iVar8) && (iVar12 < 3)) {
      iVar12 = iVar12 + 1;
      iStack_64 = iVar12;
    }
    iVar14 = iVar14 + 1;
    bVar5 = bVar4;
  } while (iVar14 < 4);
  if ((iVar8 <= iVar3) ||
     (bVar4 = aiStack_50[iVar12 * 2 + 10] <= iVar3, aiStack_50[iVar12 * 2 + 10] <= iVar3)) {
LAB_00473d67:
    iVar14 = aiStack_50[iVar9 * 2];
    iVar8 = (aiStack_50[iVar12 * 2 + 8] + iVar14) / 2;
    iVar14 = ((((aiStack_50[iVar9 * 2 + 3] - aiStack_50[iVar9 * 2 + 1]) * 0x10000) /
              (aiStack_50[iVar9 * 2 + 2] - iVar14)) * (iVar8 - iVar14) >> 0x10) +
             aiStack_50[iVar9 * 2 + 1];
    if (iVar11 == 0) {
      iVar14 = 0;
    }
    if (aiStack_50[0] < 4) {
      aiStack_50[iVar9 * 2 + 2] = iVar8;
      aiStack_50[iVar9 * 2 + 3] = iVar14;
      piVar13 = aiStack_50 + iVar9 * 2 + 2;
      piVar15 = aiStack_50 + iVar9 * 2 + 4;
      for (uVar10 = iVar9 * -8 + 0x18U >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar15 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar15 = piVar15 + 1;
      }
      iStack_8c = aiStack_50[9];
      iStack_88 = aiStack_50[8];
      iStack_80 = aiStack_50[7];
      iStack_7c = aiStack_50[6];
      iStack_74 = aiStack_50[5];
      iStack_70 = aiStack_50[4];
    }
    uVar6 = (undefined1)aiStack_50[0];
    if (iStack_64 < 4) {
      aiStack_50[iStack_64 * 2 + 10] = iVar8;
      aiStack_50[iStack_64 * 2 + 0xb] = iVar14;
      piVar13 = aiStack_50 + iStack_64 * 2 + 10;
      piVar15 = aiStack_50 + iStack_64 * 2 + 0xc;
      for (uVar10 = iVar12 * -8 + 0x18U >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *piVar15 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar15 = piVar15 + 1;
      }
      uStack_54 = aiStack_50[0x11];
      iStack_90 = aiStack_50[0x10];
      iStack_84 = aiStack_50[0xe];
      iStack_78 = aiStack_50[0xc];
      iVar7 = aiStack_50[0xd];
      iVar16 = aiStack_50[0xf];
    }
    if (bVar4) goto LAB_00473e88;
  }
  uVar6 = 4;
  iStack_64 = 4;
LAB_00473e88:
  *(char *)(param_1 + 0x20) = (char)iStack_64;
  *(undefined1 *)(param_1 + 0x1f) = uVar6;
  piVar1[0x3e] = iStack_70;
  piVar1[0x3f] = iStack_74;
  *(int *)(iVar2 + 0xf0) = iStack_78;
  *(int *)(iVar2 + 0xf4) = iVar7;
  *(int *)(iVar2 + 0xf0) = iStack_78 - *(int *)(param_1 + 0x24);
  piVar1[0x42] = iStack_7c;
  piVar1[0x43] = iStack_80;
  *(int *)(iVar2 + 0x100) = iStack_84;
  *(int *)(iVar2 + 0x104) = iVar16;
  *(int *)(iVar2 + 0x100) = iStack_84 - *(int *)(param_1 + 0x24);
  piVar1[0x46] = iStack_88;
  piVar1[0x47] = iStack_8c;
  *(int *)(iVar2 + 0x110) = iStack_90;
  *(undefined4 *)(iVar2 + 0x114) = uStack_54;
  *(int *)(iVar2 + 0x110) = iStack_90 - *(int *)(param_1 + 0x24);
  return;
}

