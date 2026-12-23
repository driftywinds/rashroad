
undefined4 __fastcall thunk_FUN_00465710(uint param_1)

{
  if ((((*DAT_005ce2e4 == 0) || (*DAT_005ce2e4 < 2)) || ((int)param_1 < 0)) ||
     (*(uint *)(DAT_005ce2e4[2] - 4) <= param_1)) {
    return 0;
  }
  return *(undefined4 *)(DAT_005ce2e4[2] + param_1 * 4);
}

