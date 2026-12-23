
undefined4 __fastcall thunk_FUN_00428d20(undefined4 *param_1,undefined4 *param_2)

{
  if ((HGLOBAL)*param_2 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*param_2);
    *param_2 = 0;
  }
  if ((HMMIO)*param_1 != (HMMIO)0x0) {
    mmioClose((HMMIO)*param_1,0);
    *param_1 = 0;
  }
  return 0;
}

