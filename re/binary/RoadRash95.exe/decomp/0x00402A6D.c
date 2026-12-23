
void __fastcall thunk_FUN_00446c70(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (DAT_005c5404 < 10) {
    (&DAT_005c5410)[DAT_005c5408 * 7] = param_1;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(&DAT_005c5414 + DAT_005c5408 * 0x1c) = 0;
      *(undefined4 *)(&DAT_005c5418 + DAT_005c5408 * 0x1c) = 0;
      (&DAT_005c541c)[DAT_005c5408 * 7] = 0;
    }
    else {
      *(undefined4 *)(&DAT_005c5414 + DAT_005c5408 * 0x1c) = param_2[3];
      *(undefined4 *)(&DAT_005c5418 + DAT_005c5408 * 0x1c) = param_2[1];
      (&DAT_005c541c)[DAT_005c5408 * 7] = *param_2;
    }
    *(undefined4 *)(&DAT_005c5420 + DAT_005c5408 * 0x1c) = 0;
    *(undefined4 *)(&DAT_005c5424 + DAT_005c5408 * 0x1c) = 0;
    if (param_3 == (undefined4 *)0x0) {
      (&DAT_005c5428)[DAT_005c5408 * 7] = 0;
    }
    else {
      (&DAT_005c5428)[DAT_005c5408 * 7] = *param_3;
    }
    DAT_005c5408 = DAT_005c5408 + 1;
    DAT_005c5404 = DAT_005c5404 + 1;
    if (9 < DAT_005c5408) {
      DAT_005c5408 = 0;
    }
  }
  return;
}

