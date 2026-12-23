
void thunk_FUN_00444890(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_006036e8;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  bVar1 = *(byte *)(DAT_005a69ec + 0x328);
  (&DAT_00617280)[(char)bVar1 * 0x18] = bVar1 & 0xf | 0xd0;
  *(undefined4 *)(&DAT_00617281 + (char)bVar1 * 0x18) = uVar2;
  thunk_FUN_00451110();
  return;
}

