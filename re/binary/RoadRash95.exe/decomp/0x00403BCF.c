
undefined4 __thiscall thunk_FUN_00499cdf(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x45c) == 1) {
    puVar1 = *(undefined1 **)(param_1 + 0x10);
    *(undefined1 **)(param_1 + 0x10) = puVar1 + 4;
    *param_2 = *puVar1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xaa8);
    if (99 < uVar2) {
      iVar3 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar3 + 0x1c) = 1;
      *(undefined4 *)(iVar3 + 0x18) = 0x16;
      thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
      return 0;
    }
    if (*(int *)(param_1 + 0x458) == 1) {
      uVar4 = thunk_FUN_004b6a9b(param_1 + 0x464 + uVar2 * 0x10,1,*(undefined1 *)(param_1 + 0x2d),
                                 *(undefined4 *)(param_1 + 0x28));
      return uVar4;
    }
    *param_2 = **(undefined1 **)(param_1 + 0x46c + uVar2 * 0x10);
  }
  return 1;
}

