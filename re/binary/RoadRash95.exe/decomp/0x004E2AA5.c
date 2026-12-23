
int FUN_004e2aa5(uint param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((param_1 & 0xffffff03) >> 8);
  if ((char)(param_1 & 0xffffff03) == '\x02') {
    return CONCAT31(uVar1,(param_1 & 0xc0) != 0);
  }
  return (uint)uVar1 << 8;
}

