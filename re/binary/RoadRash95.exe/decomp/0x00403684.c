
int thunk_FUN_0049163d(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *DAT_005d56b0;
  if ((byte)(cVar1 - 0x30U) < 10) {
    DAT_005d56b0 = DAT_005d56b0 + 1;
    return cVar1 + -0x2f;
  }
  iVar2 = 0;
  while( true ) {
    if (cVar1 == '@') {
      DAT_005d56b0 = DAT_005d56b0 + 1;
      return iVar2;
    }
    if (cVar1 == '\0') break;
    if (0xf < (byte)(cVar1 + 0xbfU)) {
      return -1;
    }
    iVar2 = iVar2 * 0x10 + -0x41 + (int)cVar1;
    DAT_005d56b0 = DAT_005d56b0 + 1;
    cVar1 = *DAT_005d56b0;
  }
  return 0;
}

