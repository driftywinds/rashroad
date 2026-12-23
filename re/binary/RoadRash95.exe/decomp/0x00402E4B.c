
uint __fastcall thunk_FUN_0046ba50(uint param_1)

{
  int iVar1;
  
  if ((int)param_1 < 0) {
    iVar1 = thunk_FUN_0046ba50();
    return -iVar1;
  }
  param_1 = param_1 & 0x1ff;
  if (param_1 < 0x80) {
    return (uint)(byte)(&DAT_005a3d30)[param_1];
  }
  if (param_1 < 0x101) {
    return *(uint *)(&DAT_005a3bb0 + param_1 * 4);
  }
  iVar1 = thunk_FUN_0046ba50();
  return -iVar1;
}

