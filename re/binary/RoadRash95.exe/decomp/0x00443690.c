
void __fastcall FUN_00443690(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    bVar1 = *(byte *)(DAT_005a69ec + 0x328);
    (&DAT_006177e5)[param_2 * 0x18] = 1;
    (&DAT_006177e6)[param_2 * 0x18] = (char)param_2;
    (&DAT_006177e0)[param_2 * 0x18] = bVar1 & 0xf | 0xb0;
    *(undefined4 *)(&DAT_006177e1 + param_2 * 0x18) = DAT_006036e8;
  }
  return;
}

