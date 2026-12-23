
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00459170(int param_1,int param_2,int *param_3)

{
  undefined *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int local_10;
  
  *(undefined1 *)(param_2 + 0x100) = 1;
  *(int *)(param_2 + 0xc) = param_1;
  iVar10 = **(int **)(param_2 + 0xfc);
  if ((*(int *)(*(int *)(param_2 + 8) + 8) != iVar10) && (-1 < iVar10)) {
    piVar11 = &DAT_00608400;
    piVar15 = *(int **)(param_2 + 0xfc);
    for (iVar10 = 0x24; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar15 = *piVar11;
      piVar11 = piVar11 + 1;
      piVar15 = piVar15 + 1;
    }
    **(undefined4 **)(param_2 + 0xfc) = *(undefined4 *)(*(int *)(param_2 + 8) + 8);
    cVar2 = *(char *)(param_1 + 0x3c);
    if (cVar2 == '\0') {
      thunk_FUN_0041c8f0();
    }
    else {
      if (cVar2 != '\x01') {
        if (cVar2 != '\x03') goto LAB_004591e8;
        thunk_FUN_0041e210();
      }
      thunk_FUN_0041e1a0();
    }
  }
LAB_004591e8:
  iVar5 = param_3[3];
  *(int *)(param_2 + 0x10) = iVar5;
  iVar10 = param_3[1];
  *(int *)(param_2 + 0x14) = iVar10;
  *(int *)(param_2 + 0x18) = param_3[4];
  iVar4 = 0x1bff;
  if (param_3[4] >> 1 < 0x1c00) {
    iVar4 = param_3[4] >> 1;
  }
  iVar4 = (&DAT_00597c90)[iVar4];
  *(int *)(param_2 + 0x20) = iVar4;
  puVar1 = &DAT_005a0000 + (param_3[6] - iVar10) * iVar4;
  *(undefined **)(param_2 + 0x4c) = puVar1;
  iVar5 = iVar5 - param_3[5];
  *(uint *)(param_2 + 0x48) = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar4 * iVar5;
  *(int *)(param_2 + 0x24) = iVar4 * 0xfa;
  *(uint *)(param_2 + 0x50) =
       (*(int *)(param_1 + 0xe0) + iVar5) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  *(uint *)(param_2 + 0x58) =
       (*(int *)(param_1 + 0xe4) + iVar5) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  *(uint *)(param_2 + 0x60) =
       (*(int *)(param_1 + 0xe8) + iVar5) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  iVar10 = *(int *)(param_1 + 0xec);
  uVar6 = DAT_00591c0c & 0xfffffffe;
  *(undefined **)(param_2 + 0x6c) = puVar1;
  *(undefined **)(param_2 + 100) = puVar1;
  *(uint *)(param_2 + 0x68) = (iVar10 + iVar5) * iVar4 + uVar6 * 0x8000;
  *(undefined **)(param_2 + 0x38) = puVar1;
  *(uint *)(param_2 + 0x40) =
       (*(int *)(param_1 + 0xd8) + iVar5) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  *(uint *)(param_2 + 0x44) =
       (*(int *)(param_1 + 0xdc) + iVar5) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  iVar10 = thunk_FUN_0046bb10();
  *(int *)(param_2 + 0x1c) = iVar10 << 0x10;
  switch(*(undefined1 *)(param_1 + 0x3c)) {
  case 0:
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x4c) - *(int *)(param_1 + 0x140) * iVar4;
    *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x4c) - *(int *)(param_1 + 0x144) * iVar4;
    bVar3 = *(byte *)(param_1 + 0x37);
    iVar10 = *(int *)(param_1 + 0xf4);
    iVar7 = *(int *)(param_1 + 0xfc);
    if (bVar3 == 0) {
      if (DAT_00612848 == 0) {
        DAT_00612848 = 1;
      }
      *(int *)(param_2 + 0x74) = iVar10 * iVar4;
      *(int *)(param_2 + 0x7c) = iVar7 * iVar4;
      *(int *)(param_2 + 0x70) = -((iVar10 * iVar4) / 2);
      *(int *)(param_2 + 0x78) = (iVar7 * iVar4) / 2;
      iVar16 = *(int *)(param_2 + 0x18) + 0x100 >> 1;
      iVar13 = 0x1bff;
      if (iVar16 < 0x1c00) {
        iVar13 = iVar16;
      }
      piVar11 = (int *)(iVar7 * (&DAT_00597c90)[iVar13]);
      iVar5 = iVar10 * (&DAT_00597c90)[iVar13];
    }
    else if ((bVar3 & 0x10) == 0) {
      if ((bVar3 & 8) == 0) {
        piVar11 = param_3;
      }
      else {
        *(int *)(param_2 + 0x74) = iVar10 * iVar4;
        *(int *)(param_2 + 0x7c) = iVar7 * iVar4;
        *(int *)(param_2 + 0x70) = -((iVar10 * iVar4) / 2);
        *(int *)(param_2 + 0x78) = (iVar7 * iVar4) / 2;
        iVar16 = (*(int *)(param_2 + 0x18) - *(int *)(param_1 + 0x138)) + 0x100 >> 1;
        iVar13 = 0x1bff;
        if (iVar16 < 0x1c00) {
          iVar13 = iVar16;
        }
        iVar16 = (*(int *)(param_2 + 0x18) - *(int *)(param_1 + 0x13c)) + 0x100 >> 1;
        iVar5 = (&DAT_00597c90)[iVar13] * iVar10;
        iVar10 = 0x1bff;
        if (iVar16 < 0x1c00) {
          iVar10 = iVar16;
        }
        piVar11 = (int *)(iVar7 * (&DAT_00597c90)[iVar10]);
      }
    }
    else {
      if (DAT_00612848 == 0) {
        DAT_00612848 = *(int *)(*(int *)(param_2 + 8) + 8);
      }
      iVar13 = *(int *)(param_2 + 0x18);
      iVar9 = *(int *)(param_1 + 0x138) + iVar13 >> 1;
      iVar16 = 0x1bff;
      if (iVar9 < 0x1c00) {
        iVar16 = iVar9;
      }
      iVar8 = *(int *)(param_1 + 0x13c) + iVar13 >> 1;
      iVar16 = (&DAT_00597c90)[iVar16];
      iVar9 = 0x1bff;
      if (iVar8 < 0x1c00) {
        iVar9 = iVar8;
      }
      iVar9 = (&DAT_00597c90)[iVar9];
      *(int *)(param_2 + 0x74) = iVar16 * iVar10;
      *(int *)(param_2 + 0x7c) = iVar9 * iVar7;
      *(int *)(param_2 + 0x70) = -((iVar16 * iVar10) / 2);
      iVar16 = iVar13 + 0x100 >> 1;
      *(int *)(param_2 + 0x78) = (iVar9 * iVar7) / 2;
      iVar13 = 0x1bff;
      if (iVar16 < 0x1c00) {
        iVar13 = iVar16;
      }
      piVar11 = (int *)(iVar7 * (&DAT_00597c90)[iVar13]);
      iVar5 = iVar10 * (&DAT_00597c90)[iVar13];
    }
    *(int *)(param_2 + 0x84) = iVar5;
    *(int **)(param_2 + 0x8c) = piVar11;
    *(int *)(param_2 + 0x80) = -(iVar5 / 2);
    *(int *)(param_2 + 0x88) = (int)piVar11 / 2;
    *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    param_3[7] = *(int *)(param_2 + 0x4c);
    break;
  case 1:
  case 2:
  case 3:
    iVar10 = *(int *)(param_2 + 0x48);
    *(int *)(param_2 + 0x70) = *(int *)(param_1 + 0x14c) * iVar4 + iVar10;
    iVar7 = *(int *)(param_2 + 0x4c);
    *(int *)(param_2 + 0x74) = iVar7;
    *(int *)(param_2 + 0x80) = *(int *)(param_1 + 0x150) * iVar4 + iVar10;
    iVar13 = *(int *)(param_1 + 0x154);
    iVar16 = iVar7 - iVar13 * iVar4;
    *(int *)(param_2 + 0x84) = iVar16;
    *(int *)(param_2 + 0x78) = *(int *)(param_1 + 0x158) * iVar4 + iVar10;
    *(int *)(param_2 + 0x7c) = iVar7;
    *(int *)(param_2 + 0x88) = *(int *)(param_1 + 0x15c) * iVar4 + iVar10;
    iVar10 = *(int *)(param_1 + 0x160);
    iVar9 = iVar7 - iVar10 * iVar4;
    *(int *)(param_2 + 0x8c) = iVar9;
    if (*(int *)(param_1 + 0x160) < 0) {
      if (iVar9 <= iVar16) {
        iVar10 = iVar13;
      }
      iVar7 = iVar7 - iVar10 * iVar4;
    }
    else if (*(int *)(param_1 + 0x154) < 0) {
      iVar7 = iVar16;
    }
    param_3[7] = iVar7;
    if (*(char *)(*(int *)(param_2 + 0xc) + 0x3c) == '\x03') {
      iVar10 = *(int *)(*(int *)(param_2 + 0xc) + 0x160);
      iVar7 = *(int *)(param_2 + 0x4c);
      iVar16 = iVar7 - *(int *)(param_1 + 0x140) * iVar4;
      *(int *)(param_2 + 0x54) = iVar16;
      iVar13 = *(int *)(param_1 + 0x144);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)(param_2 + 0xbc) = *(undefined4 *)(param_2 + 0x60);
      *(int *)(param_2 + 0xb8) = iVar16;
      iVar13 = iVar7 - iVar13 * iVar4;
      *(undefined4 *)(param_2 + 0xdc) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_2 + 0x68);
      *(int *)(param_2 + 0x5c) = iVar13;
      *(int *)(param_2 + 0xe0) = iVar13;
      iVar16 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0);
      iVar13 = iVar16 * DAT_00590de8;
      *(int *)(param_2 + 0xc4) =
           ((int)(iVar13 + (iVar13 >> 0x1f & 0xffU)) >> 8) * iVar4 + *(int *)(param_2 + 0x50);
      iVar16 = iVar16 * DAT_00590df0;
      *(int *)(param_2 + 0xcc) =
           ((int)(iVar16 + (iVar16 >> 0x1f & 0xffU)) >> 8) * iVar4 + *(int *)(param_2 + 0x50);
      *(int *)(param_2 + 0xc0) = iVar7 - iVar4 * DAT_00590de4;
      *(int *)(param_2 + 200) = iVar7 - iVar4 * DAT_00590dec;
      *(int *)(param_2 + 0xd0) = iVar7 - iVar4 * DAT_00590df4;
      *(int *)(param_2 + 0xd8) = iVar7 - iVar4 * DAT_00590dfc;
      iVar7 = *(int *)(param_2 + 0x24) / 2;
      if (0 < iVar10) {
        iVar7 = -iVar7;
      }
      *(int *)(param_2 + 0xf4) = *(int *)((uint)(iVar10 < 1) * 8 + 0x60 + param_2) + iVar7;
      *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)((uint)(iVar10 < 1) * 8 + 200 + param_2);
      *(int *)(param_2 + 0xb0) = *(int *)(param_1 + 0xc0) * iVar4;
    }
    else {
      *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x4c);
      *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x4c);
      *(int *)(param_2 + 0xb0) = *(int *)(param_1 + 0xc0) * iVar4;
    }
    break;
  case 4:
    *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x4c);
    iVar10 = thunk_FUN_00433730();
    param_3[7] = iVar10;
    if (DAT_00612848 < 0) {
      DAT_00612848 = 0;
    }
  }
  param_3[3] = param_3[3] + param_3[2];
  param_3[4] = param_3[4] + 0x100;
  param_3[1] = param_3[1] + *param_3;
  if (param_3[8] != 0) {
    *(undefined4 *)(param_3[8] + 0x28) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_3[8] + 0x30) = *(undefined4 *)(param_2 + 0x40);
    iVar10 = *(int *)(*(int *)(param_3[8] + 0xc) + 0xd8);
    if (iVar10 != *(int *)(param_1 + 0xd8)) {
      *(uint *)(param_3[8] + 0x30) =
           ((iVar10 - param_3[5]) + *(int *)(param_2 + 0x10)) * iVar4 +
           (DAT_00591c0c & 0xfffffffe) * 0x8000;
    }
    iVar10 = param_3[8];
    iVar7 = *(int *)(iVar10 + 0xc);
    if ((*(char *)(iVar7 + 0x3c) == '\0') && ((*(byte *)(iVar7 + 0x37) & 0x18) != 0)) {
      iVar13 = 0x100 - *(int *)(iVar7 + 0x138);
      if ((*(byte *)(iVar7 + 0x37) & 8) == 0) {
        iVar13 = *(int *)(iVar7 + 0x138);
      }
      iVar8 = *(int *)(iVar10 + 0x14) + *(int *)(*(int *)(iVar10 + 0xc) + 0x140);
      iVar12 = *(int *)(iVar10 + 0x10) + *(int *)(*(int *)(iVar10 + 0xc) + 0xe8);
      iVar7 = *(int *)(param_1 + 0x140);
      iVar16 = *(int *)(param_2 + 0x14);
      iVar14 = *(int *)(iVar10 + 0x18) + iVar13 >> 1;
      iVar9 = 0x1bff;
      if (iVar14 < 0x1c00) {
        iVar9 = iVar14;
      }
      *(uint *)(iVar10 + 0xa0) =
           (((((*(int *)(param_1 + 0xe8) - iVar12) + *(int *)(param_2 + 0x10)) * iVar13 >> 8) +
            iVar12) - _DAT_00612828) * (&DAT_00597c90)[iVar9] + (DAT_00591c0c & 0xfffffffe) * 0x8000
      ;
      iVar9 = 0x1bff;
      if (iVar14 < 0x1c00) {
        iVar9 = iVar14;
      }
      *(undefined **)(iVar10 + 0xa4) =
           &DAT_005a0000 +
           (DAT_0061282c - ((((iVar7 - iVar8) + iVar16) * iVar13 >> 8) + iVar8)) *
           (&DAT_00597c90)[iVar9];
    }
  }
  if (param_3[9] != 0) {
    *(undefined4 *)(param_3[9] + 0x28) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_3[9] + 0x34) = *(undefined4 *)(param_2 + 0x44);
    iVar10 = *(int *)(*(int *)(param_3[9] + 0xc) + 0xdc);
    if (iVar10 != *(int *)(param_1 + 0xdc)) {
      *(uint *)(param_3[9] + 0x34) =
           ((iVar10 - param_3[5]) + *(int *)(param_2 + 0x10)) * iVar4 +
           (DAT_00591c0c & 0xfffffffe) * 0x8000;
    }
    iVar10 = param_3[9];
    iVar4 = *(int *)(iVar10 + 0xc);
    if ((*(char *)(iVar4 + 0x3c) == '\0') && ((*(byte *)(iVar4 + 0x37) & 0x18) != 0)) {
      iVar7 = *(int *)(param_1 + 0x144);
      iVar13 = 0x100 - *(int *)(iVar4 + 0x13c);
      if ((*(byte *)(iVar4 + 0x37) & 8) == 0) {
        iVar13 = *(int *)(iVar4 + 0x13c);
      }
      iVar8 = *(int *)(iVar10 + 0x10) + *(int *)(iVar4 + 0xec);
      iVar9 = *(int *)(iVar10 + 0x14) + *(int *)(iVar4 + 0x144);
      iVar4 = *(int *)(param_2 + 0x14);
      iVar12 = *(int *)(iVar10 + 0x18) + iVar13 >> 1;
      iVar16 = 0x1bff;
      if (iVar12 < 0x1c00) {
        iVar16 = iVar12;
      }
      *(uint *)(iVar10 + 0xa8) =
           (((((*(int *)(param_1 + 0xec) - iVar8) + *(int *)(param_2 + 0x10)) * iVar13 >> 8) + iVar8
            ) - _DAT_00612828) * (&DAT_00597c90)[iVar16] + (DAT_00591c0c & 0xfffffffe) * 0x8000;
      iVar16 = 0x1bff;
      if (iVar12 < 0x1c00) {
        iVar16 = iVar12;
      }
      *(undefined **)(iVar10 + 0xac) =
           &DAT_005a0000 +
           (DAT_0061282c - ((((iVar7 - iVar9) + iVar4) * iVar13 >> 8) + iVar9)) *
           (&DAT_00597c90)[iVar16];
    }
  }
  param_3[9] = param_2;
  param_3[8] = param_2;
  return;
}

