
void __fastcall thunk_FUN_00461d00(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_2 + -0x1000000;
  if (param_2 < 0x800000) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0x128) = iVar1;
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0x18) * param_4;
  *(int *)(param_1 + 0xec) = iVar1;
  if (param_3 < iVar1) {
    *(int *)(param_1 + 0xec) = param_3;
  }
  return;
}

