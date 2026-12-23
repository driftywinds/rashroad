
uint FUN_004e7d2f(uint param_1)

{
  return (param_1 >> 2 & 0xfc00000 | param_1 & 0xc03fffff) >> 0x16;
}

