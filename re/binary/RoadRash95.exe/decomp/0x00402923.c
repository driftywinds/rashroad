
undefined4 __thiscall thunk_FUN_004a755f(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uStack_8;
  
  uVar5 = 1;
  iVar1 = *(int *)(param_1 + 8);
  uStack_8 = *(int *)(param_1 + 0xc) - 2;
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  uVar4 = thunk_FUN_0049c7ac(iVar1,uStack_8,&uStack_8,10,1);
  *param_2 = uVar4;
  if (((*(char *)(*(int *)(param_1 + 8) + 0x1c) == '\0') ||
      (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0x22)) && (*(uint *)(param_1 + 0xc) <= uStack_8)) {
    *(uint *)(param_1 + 0xc) = uStack_8;
  }
  else {
    uVar5 = 0;
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar5);
}

