
void __fastcall FUN_004440c0(int param_1)

{
  byte bVar1;
  
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    return;
  }
  bVar1 = *(byte *)(DAT_005a69ec + 0x328);
  (&DAT_00617e05)[param_1 * 0x18] = (char)param_1;
  *(undefined2 *)(&DAT_00617e06 + param_1 * 0x18) = 0;
  (&DAT_00617e00)[param_1 * 0x18] = bVar1 & 0xf | 0xa0;
  *(undefined4 *)(&DAT_00617e01 + param_1 * 0x18) = DAT_006036e8;
  thunk_FUN_00451110();
  return;
}

