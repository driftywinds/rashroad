
void __fastcall thunk_FUN_004cef09(int param_1)

{
  if (**(short **)(param_1 + 8) == 0x2a) {
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(short **)(param_1 + 8) = *(short **)(param_1 + 8) + 1;
  }
  return;
}

