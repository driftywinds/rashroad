
void __fastcall FUN_0045a790(undefined *param_1)

{
  if (&DAT_0060bd00 + DAT_0059ec90 * 0x224 <= param_1) {
    return;
  }
  if (*(int *)(param_1 + 4) == 1) {
    if (param_1[0xc] != '\0') {
      thunk_FUN_0044f370();
    }
    thunk_FUN_0044f5b0();
    thunk_FUN_0044f5b0();
    return;
  }
  if (param_1[0xc] != '\0') {
    thunk_FUN_0044f370();
    thunk_FUN_0044f370();
  }
  thunk_FUN_0044f5b0();
  thunk_FUN_0044f5b0();
  thunk_FUN_0044efe0();
  return;
}

