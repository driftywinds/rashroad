
float10 FUN_004fa1b8(undefined4 param_1,uint param_2)

{
  return (float10)(double)CONCAT44(~param_2 & 0x80000000 | param_2 & 0x7fffffff,param_1);
}

