
uint FUN_00489a73(short *param_1)

{
  if (((param_1 == (short *)0x0) || (*param_1 != 0x5a4d)) ||
     (*(int *)(*(int *)(param_1 + 0x1e) + (int)param_1) != 0x4550)) {
    return (uint)param_1 & 0xffffff00;
  }
  return CONCAT31(1,(short)((int *)(*(int *)(param_1 + 0x1e) + (int)param_1))[6] == 0x10b);
}

