
void __fastcall thunk_FUN_00444800(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_005a69ec;
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    bVar1 = *(byte *)(DAT_005a69ec + 0x328);
    iVar3 = (int)(char)bVar1;
    *(undefined4 *)(&DAT_00617581 + iVar3 * 0x18) = DAT_006036e8;
    (&DAT_00617580)[iVar3 * 0x18] = bVar1 & 0xf | 0xc0;
    (&DAT_00617585)[iVar3 * 0x18] = 4;
    *(undefined4 *)(&DAT_00617587 + iVar3 * 0x18) = param_1;
    thunk_FUN_00441fd0(&DAT_00617580 + *(char *)(iVar2 + 0x328) * 0x18,0x18);
  }
  return;
}

