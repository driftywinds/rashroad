
void __fastcall thunk_FUN_0046de10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    *(int *)(param_1 + 0x44) = iVar1;
    iVar2 = (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + iVar1;
    *(int *)(param_1 + 0x5c) = iVar1;
    *(int *)(param_1 + 0x4c) = iVar2;
    *(int *)(param_1 + 0x54) = iVar2;
  }
  return;
}

