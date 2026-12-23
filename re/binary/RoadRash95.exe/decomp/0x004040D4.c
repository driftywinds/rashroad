
void __fastcall thunk_FUN_00451270(int param_1,undefined1 param_2,byte param_3)

{
  switch(param_2) {
  case 0:
    (&DAT_005c5e48)[param_1] = 1;
    return;
  case 1:
    (&DAT_005c5bc8)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 2:
    (&DAT_005c5c48)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 3:
    (&DAT_005c5cc8)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 4:
    (&DAT_005c5d48)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 5:
    (&DAT_005c5dc8)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 6:
    (&DAT_005c5ae0)[param_1] = 1;
    return;
  case 7:
    (&DAT_005c5ae8)[param_1] = 1;
    return;
  case 8:
    (&DAT_005c5af0)[param_1] = 1;
    return;
  case 10:
    (&DAT_005c5f50)[param_1 * 0x10 + (uint)param_3] = 1;
    return;
  case 0xd:
    (&DAT_005c6150)[param_1 * 8 + (uint)param_3] = 1;
    return;
  case 0xe:
    (&DAT_005c5e50)[param_1 * 0x10 + (uint)param_3] = 1;
  }
  return;
}

