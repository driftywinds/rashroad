
undefined4 FUN_004ba0c0(byte param_1,ushort param_2,undefined4 *param_3)

{
  return CONCAT22((short)((uint)*(int *)*param_3 >> 0x10),
                  *(ushort *)(*(int *)*param_3 + (uint)param_1 * 2) & param_2);
}

