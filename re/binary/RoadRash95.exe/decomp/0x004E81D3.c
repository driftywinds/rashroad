
uint FUN_004e81d3(uint param_1)

{
  return (((param_1 & 0x4000000 | (param_1 >> 3 & 0x6000000 | param_1 & 0x8000000) >> 2) >> 2 |
          param_1 & 0x2000000) >> 2 | param_1 & 0x1000000) >> 0x13;
}

