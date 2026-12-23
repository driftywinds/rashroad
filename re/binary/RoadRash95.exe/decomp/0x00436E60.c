
void __fastcall FUN_00436e60(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 4;
  piVar1 = (int *)(param_1 + 0xec);
  do {
    if (*piVar1 != 0) {
      thunk_FUN_004497a0();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  thunk_FUN_004497a0();
  return;
}

