
int FUN_004e784a(uint param_1)

{
  return (((param_1 & 4 | ((param_1 & 1) << 2 | param_1 & 2) << 2) << 2 | param_1 & 8) << 3 |
         param_1 & 0x30) << 3;
}

