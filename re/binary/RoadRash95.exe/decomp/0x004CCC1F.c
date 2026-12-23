
undefined4 FUN_004ccc1f(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30;
  if (((uVar1 < 10) || (uVar1 = param_1 - 0x61, uVar1 < 0x1a)) ||
     (uVar1 = param_1 - 0x41, uVar1 < 0x1a)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return CONCAT31((int3)(uVar1 >> 8),param_1 == 0x5f);
}

