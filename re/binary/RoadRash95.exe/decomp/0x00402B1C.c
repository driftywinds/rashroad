
void __fastcall thunk_FUN_004520f0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x328);
  iVar2 = (int)(char)bVar1;
  (&DAT_00614a89)[iVar2 * 0x18] = 1;
  bVar3 = (&DAT_00614a80)[iVar2 * 0x18] & 0xf | 0xe0;
  (&DAT_00614a80)[iVar2 * 0x18] = (bVar1 ^ bVar3) & 0xf ^ bVar3;
  *(undefined4 *)(&DAT_00614a81 + iVar2 * 0x18) = DAT_006036e8;
  *(undefined4 *)(&DAT_00614a85 + iVar2 * 0x18) = DAT_006036ec;
  thunk_FUN_00451110();
  return;
}

