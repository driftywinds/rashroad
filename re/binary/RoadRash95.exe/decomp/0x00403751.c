
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall thunk_FUN_00433730(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iStack_14;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x10) - _DAT_00612828;
  puVar4 = *(undefined **)(param_1 + 0x4c);
  piVar8 = (int *)(param_1 + 0x70);
  iVar2 = DAT_0061282c - *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(param_1 + 0xc);
  piVar9 = (int *)(iVar7 + 0xf0);
  if (iVar1 < 0x10000) {
    *piVar8 = (*piVar9 + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar3 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0xf4)) * iVar1;
    *(undefined **)(param_1 + 0x74) = puVar3;
    if ((int)puVar3 <= (int)puVar4) {
      puVar3 = puVar4;
    }
    *(uint *)(param_1 + 0x78) =
         (*(int *)(iVar7 + 0xf8) + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar4 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0xfc)) * iVar1;
    *(undefined **)(param_1 + 0x7c) = puVar4;
    if ((int)puVar4 <= (int)puVar3) {
      puVar4 = puVar3;
    }
    *(uint *)(param_1 + 0x80) =
         (*(int *)(iVar7 + 0x100) + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar3 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0x104)) * iVar1;
    *(undefined **)(param_1 + 0x84) = puVar3;
    if ((int)puVar3 <= (int)puVar4) {
      puVar3 = puVar4;
    }
    *(uint *)(param_1 + 0x88) =
         (*(int *)(iVar7 + 0x108) + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar4 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0x10c)) * iVar1;
    *(undefined **)(param_1 + 0x8c) = puVar4;
    if ((int)puVar4 <= (int)puVar3) {
      puVar4 = puVar3;
    }
    *(uint *)(param_1 + 0x90) =
         (*(int *)(iVar7 + 0x110) + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar3 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0x114)) * iVar1;
    *(undefined **)(param_1 + 0x94) = puVar3;
    if ((int)puVar3 <= (int)puVar4) {
      puVar3 = puVar4;
    }
    *(uint *)(param_1 + 0x98) =
         (*(int *)(iVar7 + 0x118) + iVar6) * iVar1 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
    puVar4 = &DAT_005a0000 + (iVar2 - *(int *)(iVar7 + 0x11c)) * iVar1;
    *(undefined **)(param_1 + 0x9c) = puVar4;
    if ((int)puVar4 <= (int)puVar3) {
      puVar4 = puVar3;
    }
    return puVar4;
  }
  iStack_14 = 6;
  do {
    iVar7 = (*piVar9 + iVar6) * iVar1;
    if (*piVar9 + iVar6 < 0) {
      if (iVar7 < 0) {
        iVar5 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar7;
      }
      else {
        iVar5 = -0x40000000;
      }
    }
    else {
      iVar7 = (DAT_00591c0c & 0xfffffffe) * 0x8000 + iVar7;
      iVar5 = 0x40000000;
      if (-1 < iVar7) {
        iVar5 = iVar7;
      }
    }
    *piVar8 = iVar5;
    puVar3 = &DAT_005a0000 + (iVar2 - piVar9[1]) * iVar1;
    piVar8[1] = (int)puVar3;
    if ((int)puVar3 <= (int)puVar4) {
      puVar3 = puVar4;
    }
    iStack_14 = iStack_14 + -1;
    piVar9 = piVar9 + 2;
    piVar8 = piVar8 + 2;
    puVar4 = puVar3;
  } while (0 < iStack_14);
  return puVar3;
}

