
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00456f50(int param_1)

{
  if ((&DAT_005ca7a8)[param_1] != 0xffffffff) {
    _DAT_005ca7c8 = closesocket((&DAT_005ca7a8)[param_1]);
    (&DAT_005ca7a8)[param_1] = 0xffffffff;
  }
  return;
}

