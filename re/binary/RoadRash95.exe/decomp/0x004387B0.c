
int __fastcall FUN_004387b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 9) {
    thunk_FUN_0045bad0();
    return *(int *)(param_1 + 4);
  }
  if (iVar1 == 0xb) {
    thunk_FUN_00440610();
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}

