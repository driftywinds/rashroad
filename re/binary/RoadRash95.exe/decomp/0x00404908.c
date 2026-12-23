
undefined4 __fastcall thunk_FUN_004b7647(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x45c) != 2) || (*(int *)(param_1 + 0x458) != 1)) {
    return 1;
  }
  if (*(uint *)(param_1 + 0xaa8) < 100) {
    uVar2 = thunk_FUN_004b6a21(param_1 + 0x464 + *(uint *)(param_1 + 0xaa8) * 0x10,4,
                               *(undefined1 *)(param_1 + 0x2d),*(undefined4 *)(param_1 + 0x28));
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  *(undefined4 *)(iVar1 + 0x18) = 0x16;
  thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
  return 0;
}

