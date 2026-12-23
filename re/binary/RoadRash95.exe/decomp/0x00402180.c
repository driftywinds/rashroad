
void __fastcall thunk_FUN_00444cf0(undefined1 param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    FUN_00444f00();
    iVar2 = DAT_005c53e4;
    iVar1 = DAT_005a69ec;
    uVar5 = (uint)param_3 << 8;
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      iVar3 = (int)*(char *)(DAT_005a69ec + 0x328);
      uVar4 = CONCAT11(param_3,*(char *)(DAT_005a69ec + 0x328)) & 0xffffff0f;
      uVar5 = uVar4 | 0x90;
      *(undefined4 *)(&DAT_00616a01 + iVar3 * 0x18) = DAT_006036e8;
      (&DAT_00616a00)[iVar3 * 0x18] = (char)uVar5;
      *(undefined2 *)(&DAT_00616a05 + iVar3 * 0x18) = 0x103;
      (&DAT_00616a07)[iVar3 * 0x18] = (char)iVar2;
      (&DAT_00616a08)[iVar3 * 0x18] = param_1;
      *(undefined4 *)(&DAT_00616a09 + iVar3 * 0x18) = param_2;
      (&DAT_00616a0d)[iVar3 * 0x18] = (char)(uVar4 >> 8);
    }
    if ((char)(uVar5 >> 8) == '\0') {
      DAT_005c53e4 = iVar2 + 1;
    }
    thunk_FUN_00441fd0(&DAT_00616a00 + *(char *)(iVar1 + 0x328) * 0x18,0x18);
  }
  return;
}

