
int __thiscall thunk_FUN_00461c80(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = thunk_FUN_004622c0(0,param_2);
  iVar2 = thunk_FUN_004622c0(1,param_2);
  if (iVar1 != 0) {
    if ((iVar2 != 0) &&
       (uVar3 = *(int *)(iVar2 + 0x1c) - *(int *)(param_1 + 0x1c), uVar5 = (int)uVar3 >> 0x1f,
       uVar4 = *(int *)(iVar1 + 0x1c) - *(int *)(param_1 + 0x1c), uVar6 = (int)uVar4 >> 0x1f,
       (int)((uVar3 ^ uVar5) - uVar5) < (int)((uVar4 ^ uVar6) - uVar6))) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1;
  }
  return iVar2;
}

