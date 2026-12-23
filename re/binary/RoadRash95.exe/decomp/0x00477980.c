
void __fastcall FUN_00477980(int param_1)

{
  if (*(int *)(param_1 + 0x130) != 0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x138));
  }
  if (*(int *)(param_1 + 0x16c) != 0) {
    thunk_FUN_004dd020(*(int *)(param_1 + 0x16c));
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    thunk_FUN_004dd020(*(int *)(param_1 + 0x160));
  }
  return;
}

