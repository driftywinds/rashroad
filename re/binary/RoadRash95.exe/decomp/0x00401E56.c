
void __fastcall thunk_FUN_00474290(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (uint)(char)param_1[6];
  if (1 < uVar3) {
    uVar3 = 1;
  }
  iVar4 = param_1[5] >> 8;
  iVar5 = *(int *)(*(int *)(param_1[uVar3 + 2] + 0x10) + 4) + 0x11;
  puVar1 = (undefined1 *)(*(int *)(*(int *)(param_1[3 - uVar3] + 0x10) + 4) + 0x11);
  if (*param_1 == 2) {
    iVar5 = iVar5 + (*(int *)(param_1[uVar3 + 2] + 0x14) - iVar4) * 2;
    puVar1 = puVar1 + (*(int *)(param_1[3 - uVar3] + 0x14) - iVar4) * 2;
  }
  if (0 < iVar4) {
    puVar2 = puVar1;
    do {
      *puVar2 = puVar2[iVar5 - (int)puVar1];
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + 2;
    } while (iVar4 != 0);
  }
  return;
}

