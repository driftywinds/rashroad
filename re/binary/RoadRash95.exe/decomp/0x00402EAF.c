
uint thunk_FUN_004e3a62(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 & 0xc000) == 0) {
    *param_1 = uVar1 | 0x8000;
    return CONCAT31((int3)((uVar1 | 0x8000) >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

