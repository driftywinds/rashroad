
uint thunk_FUN_004bbb0d(uint param_1)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_005a58c0 & 0x1f;
  return (param_1 ^ DAT_005a58c0) >> bVar1 | (param_1 ^ DAT_005a58c0) << 0x20 - bVar1;
}

