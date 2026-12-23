
void __fastcall FUN_00417bb0(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  cVar2 = thunk_FUN_004182b0();
  if (cVar2 == '\0') {
    *(undefined4 *)(iVar1 + 0x19c) = *(undefined4 *)(iVar1 + 0x1a4);
    *(undefined4 *)(iVar1 + 0x198) = *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x1c);
    *(undefined4 *)(iVar1 + 0x194) = *(undefined4 *)(*(int *)(iVar1 + 0x168) + 0x28);
  }
  thunk_FUN_004196b0();
  return;
}

