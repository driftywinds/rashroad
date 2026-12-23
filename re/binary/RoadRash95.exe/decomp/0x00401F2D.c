
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0041bc10(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00590db8 = *param_1;
    DAT_00590dbc = param_1[1];
    DAT_00590dc0 = param_1[2];
    _DAT_00590dc4 = param_1[3];
    _DAT_00590dc8 = *(undefined8 *)(param_1 + 4);
  }
  DAT_006187dc = DAT_00590dc0 << 8;
  return;
}

