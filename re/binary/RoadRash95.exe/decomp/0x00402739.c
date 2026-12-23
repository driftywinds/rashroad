
void __fastcall thunk_FUN_004435b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_0044fdf0();
  if (iVar2 == 0) {
    (&DAT_00617640)[*(byte *)(param_1 + 6)] = 0xff;
    FUN_004440c0();
    return;
  }
  if (*(char *)(iVar2 + 0x300) != '\0') {
    cVar1 = thunk_FUN_00440e40();
    if (cVar1 != '\0') {
      (&DAT_00617640)[*(char *)(iVar2 + 0x328)] = *(undefined1 *)(DAT_005a69ec + 0x328);
      FUN_00443690();
      thunk_FUN_00450fe0(*(undefined1 *)(iVar2 + 0x328));
      return;
    }
  }
  (&DAT_00617640)[*(char *)(iVar2 + 0x328)] = 0xff;
  FUN_004440c0();
  return;
}

