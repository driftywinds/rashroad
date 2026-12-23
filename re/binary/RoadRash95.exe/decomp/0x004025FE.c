
uint __thiscall thunk_FUN_004998c2(int param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x45c) == 1) {
    psVar2 = *(short **)(param_1 + 0x10);
    *(short **)(param_1 + 0x10) = psVar2 + 2;
    sVar1 = *psVar2;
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
      uVar4 = thunk_FUN_004b6a21(param_1 + 0x464 + uVar4 * 0x10,1,*(undefined1 *)(param_1 + 0x2d),
                                 *(undefined4 *)(param_1 + 0x28));
      return uVar4;
    }
    sVar1 = **(short **)(param_1 + 0x46c + uVar4 * 0x10);
  }
  *param_2 = (int)sVar1;
  param_2[1] = (int)sVar1 >> 0x1f;
  return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
}

