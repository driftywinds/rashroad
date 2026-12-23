
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0041bc90(int param_1)

{
  if ((((*(byte *)(param_1 + 0xc0) & 0x20) == 0) && (0 < _DAT_00590dc4)) &&
     (DAT_00590dc8 <= (int)(DAT_006187dc + (DAT_006187dc >> 0x1f & 0xffU)) >> 8)) {
    _DAT_00590dc4 = _DAT_00590dc4 + -1;
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) | 0x20;
    thunk_FUN_00446c70(param_1 + 0xec);
  }
  return;
}

