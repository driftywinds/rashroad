
float10 FUN_004fa238(uint param_1,uint param_2)

{
  return (float10)(float)(param_2 & 0x80000000 | param_1 & 0x7fffffff);
}

