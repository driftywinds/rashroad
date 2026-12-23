
uint __thiscall thunk_FUN_0049a144(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x45c) == 1) {
    piVar3 = *(int **)(param_1 + 0x10);
    *(int **)(param_1 + 0x10) = piVar3 + 1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xaa8);
    if (99 < uVar2) {
      iVar1 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x18) = 0x16;
      uVar2 = thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
      return uVar2 & 0xffffff00;
    }
    if (*(int *)(param_1 + 0x458) == 1) {
      uVar2 = thunk_FUN_004b6a21(param_1 + 0x464 + uVar2 * 0x10,1,*(undefined1 *)(param_1 + 0x2d),
                                 *(undefined4 *)(param_1 + 0x28));
      return uVar2;
    }
    piVar3 = *(int **)(param_1 + 0x46c + uVar2 * 0x10);
  }
  iVar1 = *piVar3;
  *param_2 = iVar1;
  param_2[1] = iVar1 >> 0x1f;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

