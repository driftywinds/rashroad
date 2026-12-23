
undefined4 FUN_004e836a(ushort param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0x8040;
  if (param_1 == 0x8000) {
    uVar1 = 0xc00;
  }
  else if (param_1 == 0x40) {
    uVar1 = 0x800;
  }
  else {
    uVar1 = 0;
    if (param_1 == 0x8040) {
      uVar1 = 0x400;
    }
  }
  return uVar1;
}

