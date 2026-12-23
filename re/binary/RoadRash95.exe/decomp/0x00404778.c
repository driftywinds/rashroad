
uint __thiscall thunk_FUN_0049929c(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x45c) == 1) {
    pcVar2 = *(char **)(param_1 + 0x10);
    *(char **)(param_1 + 0x10) = pcVar2 + 4;
    cVar1 = *pcVar2;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xaa8);
    if (99 < uVar4) {
      iVar3 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(undefined4 *)(iVar3 + 0x18) = 0x16;
      uVar4 = thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
      return uVar4 & 0xffffff00;
    }
    if (*(int *)(param_1 + 0x458) == 1) {
      uVar4 = thunk_FUN_004b6a9b(param_1 + 0x464 + uVar4 * 0x10,1,*(undefined1 *)(param_1 + 0x2d),
                                 *(undefined4 *)(param_1 + 0x28));
      return uVar4;
    }
    cVar1 = **(char **)(param_1 + 0x46c + uVar4 * 0x10);
  }
  iVar3 = (int)cVar1;
  *param_2 = iVar3;
  param_2[1] = iVar3 >> 0x1f;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

