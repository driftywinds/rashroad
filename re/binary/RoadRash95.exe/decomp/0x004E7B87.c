
uint FUN_004e7b87(uint param_1)

{
  return (param_1 & 8 | param_1 >> 3 & 6) >> 1 | ((param_1 & 2) << 2 | param_1 & 4) * 2 |
         (param_1 & 1) << 5;
}

