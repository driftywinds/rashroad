
undefined4 __fastcall FUN_004407c0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    thunk_FUN_0043a390();
  }
  else {
    (*DAT_005c51a0)();
    thunk_FUN_0043a390();
    if (DAT_005c51a4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004407e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*DAT_005c51a4)();
      return uVar1;
    }
  }
  return 0;
}

