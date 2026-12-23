
uint FUN_004e7d69(uint param_1)

{
  return (param_1 >> 2 & 0xfc000 | param_1 & 0xc00000) >> 0xe;
}

