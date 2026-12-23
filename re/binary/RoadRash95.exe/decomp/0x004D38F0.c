
void FUN_004d38f0(uint param_1)

{
  byte bVar1;
  
  bVar1 = 0x20 - ((byte)DAT_005a58c0 & 0x1f) & 0x1f;
  DAT_005d5ea4 = (param_1 >> bVar1 | param_1 << 0x20 - bVar1) ^ DAT_005a58c0;
  return;
}

