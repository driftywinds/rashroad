
void FUN_00424ec0(undefined4 param_1,uint param_2)

{
  if (DAT_005aaa6c <= param_2) {
    DAT_005aaa6c = param_2 + 1;
  }
  if (DAT_005aaa58 == (HWND)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00424ef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostMessageA(DAT_005aaa58,0x111,0xfb7,0);
  return;
}

