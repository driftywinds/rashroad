
void __fastcall thunk_FUN_0041bc50(int param_1)

{
  if ((*(byte *)(param_1 + 0xc0) & 0x20) != 0) {
    thunk_FUN_00446c70(param_1 + 0xec);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xdf;
  }
  return;
}

