
void __fastcall FUN_00478c50(int param_1)

{
  if ((&DAT_005d5190)[param_1] == 0) {
    DAT_005d51b8 = 0x20;
    thunk_FUN_00477380(0x4c);
    return;
  }
  if ((&DAT_005d5190)[param_1] == 1) {
    DAT_005d51b8 = 0x2b;
    thunk_FUN_00477380(0x4c);
    return;
  }
  DAT_005d51b8 = 0x58;
  thunk_FUN_00477380(0x4c);
  return;
}

