
uint FUN_004e8312(uint param_1)

{
  return (((param_1 & 0x40000 | (param_1 >> 3 & 0x60000 | param_1 & 0x80000) >> 2) >> 2 |
          param_1 & 0x20000) >> 2 | param_1 & 0x10000) >> 0xb;
}

