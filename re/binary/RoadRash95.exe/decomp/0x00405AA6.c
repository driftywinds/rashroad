
uint __fastcall thunk_FUN_004a5d7c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x458);
  piVar2 = (int *)(iVar1 + 1);
  *(int **)(param_1 + 0x458) = piVar2;
  if ((iVar1 == 2) || ((piVar2 = (int *)(param_1 + 0x45c), iVar1 == 1 && (*piVar2 == 1)))) {
    return (uint)piVar2 & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0xaa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaa8) = 0xffffffff;
  *piVar2 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x460);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

