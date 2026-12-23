
uint FUN_004e76f5(uint param_1)

{
  return (param_1 & 8 | (param_1 >> 2 & 8 | param_1 & 0x10) >> 2) >> 1 |
         ((param_1 & 2) << 3 | param_1 & 4) * 2 | (param_1 & 1) << 4;
}

