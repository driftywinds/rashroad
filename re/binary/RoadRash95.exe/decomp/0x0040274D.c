
bool __fastcall thunk_FUN_004a9dd8(int param_1)

{
  if (*(int *)(param_1 + 0x458) == 1) {
    if (*(int *)(param_1 + 0x45c) == 2) {
      return true;
    }
  }
  else if (*(int *)(param_1 + 0x458) == 2) {
    return *(int *)(param_1 + 0x45c) == 0;
  }
  return false;
}

