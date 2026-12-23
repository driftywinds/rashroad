
int __fastcall thunk_FUN_00418c70(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  thunk_FUN_00462090();
  uVar1 = thunk_FUN_00461d60();
  iVar3 = *(int *)(iVar3 + 0x1a4);
  iVar4 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  iVar2 = iVar3 - ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  if (iVar4 < 0x30001) {
    return iVar3;
  }
  iVar3 = iVar2 / 2;
  return iVar2 + (iVar3 - (((iVar3 << 8) / 0x600) * (iVar4 >> 8) >> 8));
}

