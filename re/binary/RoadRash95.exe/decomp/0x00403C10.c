
void __fastcall deallocate(int param_1)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    thunk_FUN_004dd020(*(undefined4 *)(param_1 + 8));
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}

