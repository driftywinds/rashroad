
void __fastcall FUN_0043ce30(int param_1)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x2c))();
  }
  if (iVar1 == 0) {
    return;
  }
  thunk_FUN_0043b890();
  return;
}

