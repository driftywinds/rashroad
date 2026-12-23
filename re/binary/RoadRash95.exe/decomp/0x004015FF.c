
void __fastcall thunk_FUN_00444c40(int param_1,undefined1 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    bVar1 = *(byte *)(param_1 + 0x328);
    iVar2 = (int)(char)bVar1;
    *(undefined4 *)(&DAT_00616d01 + iVar2 * 0x18) = DAT_006036e8;
    (&DAT_00616d07)[iVar2 * 0x18] = (undefined1)DAT_005c53e4;
    *(undefined4 *)(&DAT_00616d09 + iVar2 * 0x18) = param_3;
    (&DAT_00616d08)[iVar2 * 0x18] = param_2;
    (&DAT_00616d00)[iVar2 * 0x18] = bVar1 & 0xf | 0x90;
    *(undefined2 *)(&DAT_00616d05 + iVar2 * 0x18) = 0x102;
    thunk_FUN_00441fd0(&DAT_00616d00 + *(char *)(param_1 + 0x328) * 0x18,0x18);
  }
  return;
}

