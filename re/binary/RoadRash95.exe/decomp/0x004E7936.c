
undefined4 FUN_004e7936(uint param_1)

{
  if ((param_1 & 0x3000) == 0) {
    return 0x300;
  }
  if ((param_1 & 0x3000) == 0x1000) {
    return 0x200;
  }
  return 0;
}

