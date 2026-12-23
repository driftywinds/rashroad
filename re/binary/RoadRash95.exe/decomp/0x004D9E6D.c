
undefined4 FUN_004d9e6d(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  if (param_1 == 0x10) {
    return 0;
  }
  if (param_1 == 0x20) {
    return 1;
  }
  if (param_1 == 0x30) {
    uStack_8 = 2;
  }
  else {
    if (param_1 != 0x40) {
      if (param_1 != 0x80) {
        puVar1 = (undefined4 *)thunk_FUN_004dc155();
        *puVar1 = 0x16;
        thunk_FUN_004dbef6();
        return 0xffffffff;
      }
      if (param_2 == -0x80000000) {
        return 1;
      }
      return 0;
    }
    uStack_8 = 3;
  }
  return uStack_8;
}

