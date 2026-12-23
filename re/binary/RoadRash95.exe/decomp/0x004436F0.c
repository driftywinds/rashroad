
void __fastcall FUN_004436f0(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    bVar1 = *(byte *)(DAT_005a69ec + 0x328);
    iVar2 = (int)(char)bVar1;
    *(undefined4 *)(&DAT_006174c1 + iVar2 * 0x18) = DAT_006036e8;
    (&DAT_006174c0)[iVar2 * 0x18] = bVar1 & 0xf | 0xc0;
    (&DAT_006174c5)[iVar2 * 0x18] = 5;
    (&DAT_006174c6)[iVar2 * 0x18] = param_2;
    *(undefined4 *)(&DAT_006174c7 + iVar2 * 0x18) = param_1;
    (&DAT_006174cb)[iVar2 * 0x18] = param_3;
    thunk_FUN_004172e0();
  }
  return;
}

