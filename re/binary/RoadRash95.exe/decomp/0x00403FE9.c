
undefined4 __fastcall thunk_FUN_00418c00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  iVar2 = thunk_FUN_00461c80(0x1e0);
  if (iVar2 == 0) {
    uVar3 = thunk_FUN_00461c80(0x1e0);
    *(undefined4 *)(*(int *)(iVar1 + 0x1d8) + 0x168) = 0;
    return uVar3;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1d8) + 0x168) = *(undefined4 *)(iVar2 + 0x1c4);
  return 0;
}

