
void __fastcall thunk_FUN_00451080(int param_1,char param_2,char param_3,byte param_4)

{
  if (param_2 == '\v') {
    if (param_3 == '\0') {
      (&DAT_005c5fd0)[param_1 * 0x10 + (uint)param_4] = 1;
      return;
    }
    if (param_3 == '\x01') {
      (&DAT_005c6050)[param_1 * 0x10 + (uint)param_4] = 1;
    }
  }
  else if (param_2 == '\x0f') {
    if (param_3 == '\a') {
      (&DAT_005c6190)[param_1] = 1;
      return;
    }
    if (param_3 == '\x06') {
      (&DAT_005c6198)[param_1] = 1;
      return;
    }
    if (param_3 == '\b') {
      (&DAT_005c61a0)[param_1] = 1;
      return;
    }
  }
  return;
}

