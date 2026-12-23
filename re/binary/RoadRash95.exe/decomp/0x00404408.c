
uint __fastcall thunk_FUN_0046bab0(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = thunk_FUN_0046bab0();
    return -iVar1;
  }
  if (param_1 < 0x101) {
    return (uint)(byte)(&DAT_005a3c28)[param_1];
  }
  if (param_1 < 0x10000) {
    iVar1 = thunk_FUN_0046bab0();
    return 0x100 - iVar1;
  }
  return 0x100;
}

