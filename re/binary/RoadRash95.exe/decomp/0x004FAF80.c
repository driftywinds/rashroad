
uint FUN_004faf80(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0x17 & 0xff;
  if (uVar1 == 0xff) {
    return ((param_1 & 0x7fffff) != 0) + 1;
  }
  if (uVar1 == 0) {
    return -(uint)((param_1 & 0x7fffffff) != 0) & 0xfffe;
  }
  return 0xffffffff;
}

