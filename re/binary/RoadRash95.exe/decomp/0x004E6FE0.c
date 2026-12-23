
float10 FUN_004e6fe0(undefined8 param_1,int param_2)

{
  uint uStack_8;
  
  uStack_8 = (uint)((ulonglong)param_1 >> 0x20);
  return (float10)(double)CONCAT44((param_2 + 0x3fe) * 0x100000 | uStack_8 & 0x800fffff,(int)param_1
                                  );
}

