
undefined1 thunk_FUN_004a62eb(int param_1,byte param_2)

{
  byte bVar1;
  
  if ((ushort)((short)param_1 - 0x20U) < 0x5b) {
    bVar1 = (&DAT_005816e1)[(param_1 - 0x20U & 0x7f) * 2];
  }
  else {
    bVar1 = 0;
  }
  return (&DAT_005816e0)[((uint)param_2 + (uint)bVar1 * 8 & 0x7f) * 2];
}

