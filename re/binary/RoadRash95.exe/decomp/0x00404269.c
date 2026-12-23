
bool thunk_FUN_004d3850(void)

{
  byte bVar1;
  
  bVar1 = (byte)DAT_005a58c0 & 0x1f;
  return (DAT_005d5ea4 ^ DAT_005a58c0) >> bVar1 != 0 ||
         (DAT_005d5ea4 ^ DAT_005a58c0) << 0x20 - bVar1 != 0;
}

