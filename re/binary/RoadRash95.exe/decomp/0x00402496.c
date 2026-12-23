
uint __fastcall thunk_FUN_0041a610(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint3 uVar14;
  uint uVar13;
  bool bVar15;
  
  piVar1 = (int *)(param_1 + 0xc4);
  if (*piVar1 != 4) {
    param_1 = *(int *)(param_1 + 0x1c4);
  }
  iVar8 = *(int *)(param_1 + 0x2fc);
  iVar5 = *(int *)(iVar8 + 0x1d8);
  cVar2 = *(char *)(param_1 + 0x164);
  bVar3 = (&DAT_00614f05)[*(char *)(param_1 + 0x328) * 0x30];
  cVar4 = (&DAT_00614c05)[*(char *)(param_1 + 0x328) * 0x18];
  if ((bVar3 & 2) != 0) {
    if ((cVar4 != '\0') && (*(int *)(*(int *)(iVar8 + 0x1c4) + 0x2f4) != 0)) {
      thunk_FUN_00413a30();
    }
    thunk_FUN_004548a0();
    iVar8 = thunk_FUN_00444af0();
    iVar8 = *(int *)(iVar5 + 0x1dc) + iVar8;
    *(int *)(iVar5 + 0x1dc) = iVar8;
    goto LAB_0041a7d6;
  }
  if (*piVar1 == 4) {
    uVar13 = thunk_FUN_00454e90();
    if (uVar13 != 0) goto LAB_0041a73f;
    uVar13 = *(uint *)(param_1 + 0x2f4);
    if (uVar13 != 2) {
      bVar15 = uVar13 == 1;
      goto LAB_0041a765;
    }
  }
  else {
    if (*(int *)(*(int *)(iVar8 + 0x1c4) + 0x2f4) == 0) {
      uVar13 = thunk_FUN_00454e90();
      bVar15 = uVar13 == 0;
    }
    else {
      uVar13 = thunk_FUN_00454e90();
      if (uVar13 != 0) {
        if (cVar4 != '\0') {
          iVar8 = thunk_FUN_00444af0();
          *(int *)(iVar5 + 0x1dc) = *(int *)(iVar5 + 0x1dc) + iVar8;
          uVar13 = thunk_FUN_00413a30();
          return uVar13 & 0xffffff00;
        }
        goto LAB_0041a73f;
      }
      iVar11 = *(int *)(iVar5 + 0x1dc);
      iVar9 = thunk_FUN_00444af0();
      *(int *)(iVar5 + 0x1dc) = iVar9 + iVar11;
      if (cVar4 != '\0') {
        uVar13 = thunk_FUN_00413a30();
        goto LAB_0041a73f;
      }
      uVar13 = *(uint *)(iVar8 + 0x1c4);
      bVar15 = *(int *)(uVar13 + 0x2f4) == 0;
    }
LAB_0041a765:
    if (!bVar15) goto LAB_0041a73f;
  }
  iVar8 = thunk_FUN_00444af0();
  *(int *)(iVar5 + 0x1dc) = *(int *)(iVar5 + 0x1dc) + iVar8;
  puVar10 = (undefined4 *)thunk_FUN_00453be0();
  uVar13 = 0;
  if (puVar10 != (undefined4 *)0x0) {
    iVar8 = puVar10[2];
    *(int *)(iVar5 + 0x1dc) = iVar8;
    iVar11 = thunk_FUN_00444af0();
    iVar8 = iVar8 + iVar11;
    *(int *)(iVar5 + 0x1dc) = iVar8;
    *(undefined4 *)(iVar5 + 0x1d8) = *puVar10;
    *(undefined4 *)(iVar5 + 0x1ec) = puVar10[1];
    *(undefined4 *)(iVar5 + 0x1e4) = puVar10[4];
    *(undefined4 *)(iVar5 + 0x1e8) = puVar10[5];
    *(undefined4 *)(iVar5 + 0x1e0) = puVar10[3];
LAB_0041a7d6:
    iVar8 = iVar8 - *(int *)(param_1 + 0x1c);
    iVar11 = *(int *)(iVar5 + 0x1d8);
    iVar12 = (int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 7U)) >> 3;
    iVar9 = iVar12 * 4 + 4;
    if ('(' < cVar2) {
      iVar9 = (iVar12 + 1) * 0x10;
    }
    iVar12 = *(int *)(param_1 + 0x288);
    iVar6 = *(int *)(param_1 + 0x28);
    if ((0 < iVar8) && (*(int *)(iVar5 + 0x1e0) == 0)) {
      *(undefined4 *)(iVar5 + 0x1e0) = 20000;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = iVar8;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (iVar11 - iVar9 * iVar12) - iVar6;
    }
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar5 + 0x1e4);
    *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(iVar5 + 0x1e8);
    uVar7 = *(undefined4 *)(iVar5 + 0x1e0);
    *(undefined4 *)(param_1 + 0xec) = uVar7;
    uVar14 = (uint3)((uint)uVar7 >> 8);
    if (0 < iVar8) {
      return CONCAT31(uVar14,1);
    }
    if ((bVar3 & 2) == 0) {
      *(undefined4 *)(iVar5 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x240) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
      return (uint)uVar14 << 8;
    }
    uVar13 = thunk_FUN_00413b60();
    return uVar13 & 0xffffff00;
  }
LAB_0041a73f:
  return uVar13 & 0xffffff00;
}

