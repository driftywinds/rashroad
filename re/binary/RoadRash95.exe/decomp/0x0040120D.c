
void __fastcall thunk_FUN_004513d0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  iVar2 = (int)*(char *)(param_1 + 0x328);
  bVar3 = (&DAT_00614d80)[iVar2 * 0x18] & 0xf | 0x40;
  (&DAT_00614d80)[iVar2 * 0x18] = bVar3;
  bVar1 = *(byte *)(param_1 + 0x328);
  (&DAT_00614d85)[iVar2 * 0x18] = 1;
  (&DAT_00614d80)[iVar2 * 0x18] = (bVar1 ^ bVar3) & 0xf ^ bVar3;
  *(undefined4 *)(&DAT_00614d81 + iVar2 * 0x18) = DAT_006036e8;
  thunk_FUN_00451110();
  return;
}

