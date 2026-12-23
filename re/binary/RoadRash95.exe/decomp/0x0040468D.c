
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0045f570(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int *piVar12;
  int iStack_c;
  uint uStack_8;
  
  _DAT_005cd45c = _DAT_005cd45c + 1;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar1 + 0x24);
  _DAT_005cd458 = *(int *)(iVar1 + 0x30) + -1;
  iVar7 = *(int *)(iVar1 + 0x18) + (*(int *)(*(int *)(iVar1 + 0x18) + 8) + -1) * 0x14;
  if (*(int *)(iVar7 + 0x14) != *(int *)(param_1 + 0x14)) {
    *(int *)(iVar7 + 0x14) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x14);
  iVar7 = puVar3[2] + -1;
  if (iVar7 == 0) {
    puVar8 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar8 != (undefined4 *)0x0) {
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar6 = puVar3[3];
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar6;
      uVar4 = puVar3[5];
      uVar5 = puVar3[6];
      uVar6 = puVar3[7];
      puVar8[4] = puVar3[4];
      puVar8[5] = uVar4;
      puVar8[6] = uVar5;
      puVar8[7] = uVar6;
      uVar4 = puVar3[9];
      uVar5 = puVar3[10];
      uVar6 = puVar3[0xb];
      puVar8[8] = puVar3[8];
      puVar8[9] = uVar4;
      puVar8[10] = uVar5;
      puVar8[0xb] = uVar6;
      uVar4 = puVar3[0xc];
      puVar8[0xc] = uVar4;
      puVar8[2] = 2;
      puVar8[0xd] = puVar8[4];
      puVar8[0xe] = puVar8[5];
      puVar8[0xf] = puVar8[6];
      puVar8[0x10] = puVar8[7];
      puVar8[0x11] = puVar8[8];
      puVar8[0x12] = puVar8[9];
      puVar8[0x13] = puVar8[10];
      puVar8[0x14] = puVar8[0xb];
      puVar8[0x15] = uVar4;
      puVar8[0xd] = *(undefined4 *)(param_1 + 0x14);
      puVar8[0xe] = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 **)(iVar1 + 0x14) = puVar8;
    }
  }
  else {
    if (puVar3[iVar7 * 9 + 5] != *(int *)(param_1 + 0x14)) {
      puVar3[iVar7 * 9 + 5] = *(int *)(param_1 + 0x14);
      puVar3[iVar7 * 9 + 4] = *(undefined4 *)(param_1 + 0x14);
    }
    if ((*(char *)((int)puVar3 + iVar7 * 0x24 + 0x1e) != *(char *)(puVar3 + iVar7 * 9 + 7)) ||
       (*(char *)((int)puVar3 + iVar7 * 0x24 + 0x1f) != *(char *)((int)puVar3 + iVar7 * 0x24 + 0x1d)
       )) {
      *(char *)((int)puVar3 + iVar7 * 0x24 + 0x1e) = *(char *)(puVar3 + iVar7 * 9 + 7);
      *(undefined1 *)((int)puVar3 + iVar7 * 0x24 + 0x1f) =
           *(undefined1 *)((int)puVar3 + iVar7 * 0x24 + 0x1d);
    }
  }
  piVar12 = *(int **)(iVar1 + 0x10);
  if (((*piVar12 == 0x5248494c) && (iVar7 = piVar12[2] + -1, iVar7 != 0)) &&
     ((piVar12[iVar7 * 0x13 + -0xd] == *(int *)(param_1 + 0x14) || (piVar12[iVar7 * 0x13 + 6] == 0))
     )) {
    piVar12[2] = iVar7;
  }
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) != *(int *)(param_1 + 0x14)) {
      *(int *)(iVar2 + 0xc) = *(int *)(param_1 + 0x14);
    }
    uVar9 = *(uint *)(iVar2 + 8);
    piVar12 = (int *)(iVar2 + 0x14);
    uStack_8 = 0;
    if (uVar9 != 0) {
      iStack_c = 0;
      do {
        if ((((piVar12[1] - *piVar12) + -2 < 1) && (-2 < (char)piVar12[2])) &&
           ((char)piVar12[2] < '\x03')) {
          if ((int)uStack_8 < (int)(uVar9 - 1)) {
            puVar10 = (undefined8 *)(iStack_c + (int)piVar12);
            uVar11 = uStack_8;
            do {
              uVar11 = uVar11 + 1;
              *puVar10 = *(undefined8 *)((int)puVar10 + 0xc);
              *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((int)puVar10 + 0x14);
              uVar9 = *(uint *)(iVar2 + 8);
              puVar10 = (undefined8 *)((int)puVar10 + 0xc);
            } while ((int)uVar11 < (int)(uVar9 - 1));
          }
          uVar9 = uVar9 - 1;
          *(uint *)(iVar2 + 8) = uVar9;
        }
        iStack_c = iStack_c + 0xc;
        uStack_8 = uStack_8 + 1;
        piVar12 = piVar12 + 3;
      } while (uStack_8 < uVar9);
    }
  }
  return;
}

