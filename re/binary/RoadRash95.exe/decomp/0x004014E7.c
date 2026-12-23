
undefined4 __fastcall thunk_FUN_004b6157(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short *psStack_8;
  
  if (*(int *)(param_1 + 0x45c) == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1 + 1;
    *(undefined4 *)(param_1 + 0x20) = *puVar1;
  }
  else {
    psStack_8 = *(short **)(param_1 + 0xc);
    iVar2 = thunk_FUN_0049c7ac(*(undefined4 *)(param_1 + 8),psStack_8,&psStack_8,10,1);
    iVar2 = iVar2 + -1;
    *(short **)(param_1 + 0xc) = psStack_8 + 1;
    if (*(int *)(param_1 + 0x458) == 1) {
      if (((iVar2 < 0) || (*psStack_8 != 0x24)) || (99 < iVar2)) {
        iVar2 = *(int *)(param_1 + 8);
        *(undefined1 *)(iVar2 + 0x1c) = 1;
        *(undefined4 *)(iVar2 + 0x18) = 0x16;
        thunk_FUN_004dbe5a(0,0,0,0,0,*(undefined4 *)(param_1 + 8));
        return 0;
      }
      iVar3 = iVar2;
      if (iVar2 <= *(int *)(param_1 + 0xaa4)) {
        iVar3 = *(int *)(param_1 + 0xaa4);
      }
      *(int *)(param_1 + 0xaa4) = iVar3;
      uVar4 = thunk_FUN_004b6b15(param_1 + 0x464 + iVar2 * 0x10,1,*(undefined2 *)(param_1 + 0x2e),
                                 *(undefined4 *)(param_1 + 0x28));
      return uVar4;
    }
    *(undefined4 *)(param_1 + 0x20) = **(undefined4 **)(param_1 + 0x46c + iVar2 * 0x10);
  }
  return 1;
}

