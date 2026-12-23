
undefined4 FUN_004e83b8(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xc00;
  if (param_1 == 0x400) {
    uVar1 = 0x8040;
  }
  else if (param_1 == 0x800) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0x8000;
    if (param_1 != 0xc00) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

