
uint FUN_004e7892(uint param_1)

{
  return (param_1 & 4 | ((param_1 & 1) << 2 | param_1 & 2) << 2) * 2 | param_1 >> 4 & 3 |
         param_1 >> 1 & 4;
}

