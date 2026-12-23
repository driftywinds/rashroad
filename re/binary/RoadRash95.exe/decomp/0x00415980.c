
void __fastcall FUN_00415980(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_14;
  int local_10;
  
  bVar1 = false;
  iVar4 = *(int *)(param_1 + 0x2fc);
  iVar2 = *(int *)(iVar4 + 0x1d8);
  if (*(char *)(param_1 + 0x300) != '\0') {
    iVar2 = **(int **)(param_1 + 0x2c);
    iVar10 = *(int *)(param_1 + 0x1c);
    thunk_FUN_0044dd70();
    if ((*(int *)(param_1 + 0x324) == 0) ||
       (((*(int *)(param_1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
        ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
      thunk_FUN_004525f0();
    }
    iVar11 = *(int *)(param_1 + 0x1c);
    if (*(int *)(*(int *)(iVar4 + 0x1c4) + 0x2f4) == 0) {
      thunk_FUN_00417510();
      if (*(int *)(*(int *)(iVar4 + 0x1c4) + 0x2f4) == 0) {
        if (**(int **)(param_1 + 0x2c) == iVar2) {
          piVar5 = (int *)(*(int *)(param_1 + 0x2fc) + 0x1f8);
          *piVar5 = *piVar5 + (iVar10 - iVar11);
        }
        else {
          thunk_FUN_004167c0();
        }
        if (*(int *)(iVar4 + 500) <= *(int *)(iVar4 + 0x10)) {
          thunk_FUN_00416940();
        }
      }
    }
    else {
      iVar2 = iVar11 - *(int *)(iVar4 + 0x1c);
      if (iVar2 < 1) {
        iVar2 = *(int *)(iVar4 + 0x1c) - iVar11;
      }
      if (0x500 < iVar2) {
        iVar4 = *(int *)(iVar4 + 0xec);
        iVar2 = *(int *)(param_1 + 0xec);
        iVar9 = iVar2;
        if (iVar2 < 1) {
          iVar9 = -iVar2;
        }
        iVar3 = iVar4;
        if (iVar4 < 1) {
          iVar3 = -iVar4;
        }
        if (iVar3 < iVar9) {
          iVar4 = -((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3);
        }
        else {
          if (iVar4 < 1) {
            iVar4 = -iVar4;
          }
          iVar9 = -iVar2;
          if (0 < iVar2) {
            iVar9 = iVar2;
          }
          iVar4 = (int)((iVar4 - iVar9) + (iVar4 - iVar9 >> 0x1f & 7U)) >> 3;
        }
        *(int *)(param_1 + 0xec) = iVar2 + iVar4;
        if ((*(int *)(param_1 + 0x324) == 0) ||
           (((*(int *)(param_1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0))))
            && ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
          thunk_FUN_004525f0();
        }
      }
    }
    *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + (iVar11 - iVar10);
    *(int *)(param_1 + 0x30c) = *(int *)(param_1 + 0x30c) + *(int *)(param_1 + 0x18);
    return;
  }
  if ((*(byte *)(param_1 + 0xc0) & 0x10) != 0) goto LAB_00415e8e;
  local_14 = 0;
  if (*(int *)(param_1 + 0x318) < 1) {
    iVar10 = *(int *)(param_1 + 0x314);
    if (*(int *)(DAT_005a69ec + 0x2f4) == 0) {
      iVar10 = iVar10 * *(int *)(param_1 + 0x18) >> 8;
      if ((DAT_00618059 == '\0' && DAT_0061805a == '\0') ||
         ((*(int *)(param_1 + 0x324) != -1 &&
          (((*(int *)(param_1 + 0x324) != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0))))
           || (((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328) ||
               ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))))))) goto LAB_00415b63;
      local_10 = thunk_FUN_00454e90();
      if (local_10 != 0) goto LAB_00415d4d;
LAB_00415ca6:
      bVar1 = true;
      iVar10 = thunk_FUN_00444af0();
      iVar10 = *(int *)(iVar2 + 0x1dc) + iVar10;
      *(int *)(iVar2 + 0x1dc) = iVar10;
      iVar10 = iVar10 - *(int *)(param_1 + 0x1c);
    }
    else {
      if (DAT_006041a2 == '\x03') {
        iVar10 = (int)((iVar10 * 3 >> 0x1f & 3U) + iVar10 * 3) >> 2;
      }
      else if (DAT_006041a2 != '\x04') {
        iVar10 = iVar10 / 2;
      }
      iVar10 = iVar10 * *(int *)(param_1 + 0x18) >> 8;
      if ((DAT_00618059 == '\0' && DAT_0061805a == '\0') ||
         ((*(int *)(param_1 + 0x324) != -1 &&
          ((((*(int *)(param_1 + 0x324) != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0))))
            || ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))) ||
           ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))))) goto LAB_00415b63;
      local_10 = thunk_FUN_00454e90();
      if (local_10 == 0) goto LAB_00415ca6;
LAB_00415d4d:
      bVar1 = true;
    }
  }
  else {
    iVar10 = 0;
    *(int *)(param_1 + 0x318) = *(int *)(param_1 + 0x318) - *(int *)(param_1 + 0x18);
LAB_00415b63:
    local_10 = -1;
  }
  if (((DAT_00618059 == '\0' && DAT_0061805a == '\0') || (!bVar1)) || (local_10 != 0)) {
    *(int *)(param_1 + 0x308) = *(int *)(param_1 + 0x308) + iVar10;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x304);
    if ((*(int *)(piVar5[4] + 0x30) + -1 != *(int *)(iVar2 + 0x200)) &&
       ((piVar5 = (int *)piVar5[2], *piVar5 != 0 ||
        (*(int *)(piVar5[4] + 0x30) + -1 != *(int *)(iVar2 + 0x200))))) {
      piVar5 = (int *)thunk_FUN_00416a20();
    }
    *(int **)(param_1 + 0x304) = piVar5;
    *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(iVar2 + 0x1fc);
  }
  *(int *)(iVar4 + 0x1f8) = *(int *)(iVar4 + 0x1f8) - iVar10;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar10;
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x304) + 0x10) + 0x2c) * 0x100;
  if ((iVar2 != 0) && (*(int *)(iVar4 + 0x1f8) < 1)) {
    thunk_FUN_0044a640();
    local_14 = *(int *)(param_1 + 0x304);
    uVar6 = thunk_FUN_00456330();
    *(uint *)(param_1 + 0x308) = iVar2 + 0x100 + uVar6 % 0x701;
  }
  iVar2 = *(int *)(param_1 + 0x308);
  iVar10 = *(int *)(param_1 + 0x304);
  if (*(int *)(*(int *)(param_1 + 0x304) + 0x14) * 0x100 <= iVar2) {
    do {
      local_14 = iVar10;
      *(int *)(param_1 + 0x308) = iVar2 + *(int *)(local_14 + 0x14) * -0x100;
      puVar7 = *(undefined4 **)(local_14 + 8);
      switch(*puVar7) {
      case 0:
        *(undefined4 **)(param_1 + 0x304) = puVar7;
        break;
      case 1:
        iVar2 = (int)*(char *)(puVar7 + 6);
        if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
          if ((&DAT_00616b86)[*(char *)(param_1 + 0x328) * 0x18] != '\0') {
            *(undefined4 *)(param_1 + 0x304) =
                 puVar7[(char)(&DAT_00616b88)[*(char *)(param_1 + 0x328) * 0x18] + 2];
            break;
          }
          iVar2 = 0;
        }
        *(undefined4 *)(param_1 + 0x304) = puVar7[iVar2 + 2];
        break;
      case 2:
        *(undefined4 *)(param_1 + 0x304) = puVar7[4];
        break;
      case 3:
      case 4:
        *(int *)(param_1 + 0x308) = *(int *)(local_14 + 0x14) * 0x100 + -0x100;
        *(undefined4 *)(param_1 + 0x314) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x308);
      iVar10 = *(int *)(param_1 + 0x304);
    } while (*(int *)(*(int *)(param_1 + 0x304) + 0x14) * 0x100 <= iVar2);
  }
  if (local_14 != 0) {
    thunk_FUN_004167c0();
  }
LAB_00415e8e:
  iVar2 = *(int *)(param_1 + 0x304);
  if (*(int *)(iVar2 + 0x18) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 0) {
      return;
    }
    iVar10 = *(int *)(iVar2 + 0x1c);
    iVar11 = 0;
    iVar9 = *(int *)(iVar10 + 4);
  }
  else {
    iVar11 = *(int *)(*(int *)(iVar2 + 0x18) + 4);
    iVar10 = *(int *)(iVar2 + 0x1c);
    if (iVar10 == 0) {
      iVar9 = *(int *)(iVar2 + 0x14) * 0x100 + -1;
    }
    else {
      iVar9 = *(int *)(iVar10 + 4);
    }
  }
  if (((iVar11 <= *(int *)(param_1 + 0x308)) && (*(int *)(param_1 + 0x308) <= iVar9)) &&
     ((iVar10 != 0 || (*(int *)(iVar2 + 0x18) != 0)))) {
    puVar7 = (undefined4 *)thunk_FUN_00462090();
    if ((DAT_00618059 == '\0' && DAT_0061805a == '\0') || (!bVar1)) {
      *(int *)(param_1 + 0x1c) = *(int *)(puVar7[10] + 8) + 0x80;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = puVar7[0x33];
    *(undefined4 **)(param_1 + 0x2c) = puVar7;
    *(undefined4 **)(param_1 + 0x140) = puVar7;
    *(undefined4 **)(param_1 + 0x13c) = puVar7;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x1c);
    uVar8 = *puVar7;
    *(undefined4 *)(param_1 + 0x308) = puVar7[1];
    *(undefined4 *)(param_1 + 0x304) = uVar8;
    thunk_FUN_0041abc0();
    *(undefined4 *)(param_1 + 0x28) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8) + 0x194);
    thunk_FUN_004182b0();
    *(undefined4 *)(param_1 + 0x28) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8) + 0x194);
    if ((*(byte *)(param_1 + 0xc0) & 0x10) == 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x314);
    }
    else {
      uVar8 = 0;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xec) = uVar8;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x31c);
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 800);
    *(undefined4 *)(iVar4 + 0xdc) = *(undefined4 *)(iVar4 + 0x200);
    *(undefined4 *)(iVar4 + 0xe0) = *(undefined4 *)(iVar4 + 0x204);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) | 3;
    thunk_FUN_004442d0();
    thunk_FUN_00417510();
    thunk_FUN_00416940();
  }
  return;
}

