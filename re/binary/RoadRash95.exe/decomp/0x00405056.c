
void __fastcall thunk_FUN_0041bd00(int param_1)

{
  if ((*(byte *)(param_1 + 0xc0) & 0x20) == 0) {
    if ((int)(DAT_006187dc + (DAT_006187dc >> 0x1f & 0xffU)) >> 8 < DAT_00590dc0) {
      DAT_006187dc = DAT_006187dc + *(int *)(param_1 + 0x18) * DAT_00590db8;
    }
  }
  else {
    DAT_006187dc = DAT_006187dc + *(int *)(param_1 + 0x18) * -0x100;
    if ((DAT_006187dc < 1) && ((*(byte *)(param_1 + 0xc0) & 0x20) != 0)) {
      thunk_FUN_00446c70(param_1 + 0xec);
      *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xdf;
      return;
    }
  }
  return;
}

