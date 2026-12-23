
char __fastcall thunk_FUN_00462130(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 1) == 0) {
    iVar1 = *(int *)(param_1 + 0x28) + *(int *)(*(int *)(param_1 + 0x2c) + 0xcc) * -0x100;
    return (char)(iVar1 / 64000) + (char)(iVar1 >> 0x1f);
  }
  return (param_2 == 3) + -1;
}

