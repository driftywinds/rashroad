
undefined1 thunk_FUN_004a62a0(int param_1,byte param_2)

{
  byte bVar1;
  
  if ((ushort)((short)param_1 - 0x20U) < 0x5b) {
    bVar1 = (&DAT_00581819)[(param_1 - 0x20U & 0x7f) * 2];
  }
  else {
    bVar1 = 0;
  }
  return (&DAT_00581818)[((uint)bVar1 * 9 + (uint)param_2 & 0x7f) * 2];
}

