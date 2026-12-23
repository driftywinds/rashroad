
uint FUN_004dbf6f(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar1 = DAT_005a58c0;
  uVar3 = DAT_005d62a4 ^ DAT_005a58c0;
  DAT_005d62a4 = thunk_FUN_004dbb9b(param_1);
  bVar2 = (byte)uVar1 & 0x1f;
  return uVar3 >> bVar2 | uVar3 << 0x20 - bVar2;
}

