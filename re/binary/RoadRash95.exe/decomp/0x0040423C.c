
void __fastcall thunk_FUN_0041b7a0(int param_1,int param_2)

{
  if (param_2 == 1) {
    thunk_FUN_0041b8d0();
    return;
  }
  if ((param_2 == 2) || (*(int *)(param_1 + 0x240) < 0)) {
    thunk_FUN_0041b800();
    return;
  }
  thunk_FUN_0041b8d0();
  return;
}

