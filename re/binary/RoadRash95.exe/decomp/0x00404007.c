
void __fastcall thunk_FUN_004b4c4f(int param_1)

{
  if ((*(uint *)(param_1 + 0x1c) >> 5 & 1) != 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x80;
  }
  thunk_FUN_0049d2b3(0);
  return;
}

