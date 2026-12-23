
undefined4 __fastcall thunk_FUN_004787c0(undefined4 param_1)

{
  void *pvVar1;
  
  if (DAT_005d5184 == 0) {
    pvVar1 = operator_new(0x178);
    if (pvVar1 == (void *)0x0) {
      DAT_005d5184 = 0;
    }
    else {
      DAT_005d5184 = thunk_FUN_00477430(param_1,0x9600,1,0x9c4,32000);
      if (DAT_005d5184 != 0) {
        thunk_FUN_00477250();
        thunk_FUN_00477340();
        return 1;
      }
    }
  }
  return 0;
}

