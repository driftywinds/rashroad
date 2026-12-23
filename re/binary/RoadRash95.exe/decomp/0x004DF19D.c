
uint FUN_004df19d(byte param_1,undefined4 *param_2)

{
  return CONCAT22((short)((uint)*(int *)*param_2 >> 0x10),
                  *(undefined2 *)(*(int *)*param_2 + (uint)param_1 * 2)) & 0xffff8000;
}

