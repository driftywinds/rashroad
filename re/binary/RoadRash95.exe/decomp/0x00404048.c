
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00456f80(void)

{
  uint uVar1;
  
  if (DAT_005ca7ce != '\0') {
    uVar1 = 0;
    do {
      if (*(SOCKET *)((int)&DAT_005ca7a8 + uVar1) != 0xffffffff) {
        _DAT_005ca7c8 = closesocket(*(SOCKET *)((int)&DAT_005ca7a8 + uVar1));
        *(undefined4 *)((int)&DAT_005ca7a8 + uVar1) = 0xffffffff;
      }
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x20);
    if (DAT_00596a80 != 0xffffffff) {
      _DAT_005ca7c8 = closesocket(DAT_00596a80);
      DAT_00596a80 = 0xffffffff;
    }
    if (DAT_00596a84 != 0xffffffff) {
      _DAT_005ca7c8 = closesocket(DAT_00596a84);
      DAT_00596a84 = 0xffffffff;
    }
    WSACleanup();
    DAT_005ca7ce = '\0';
  }
  return;
}

