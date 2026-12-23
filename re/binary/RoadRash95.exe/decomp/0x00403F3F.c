
void thunk_FUN_00478710(void)

{
  short sVar1;
  DWORD DVar2;
  
  if (DAT_005d5188 == 0) {
    DAT_005d5188 = GetTickCount();
  }
  while( true ) {
    do {
      DVar2 = GetTickCount();
      sVar1 = (short)DVar2 - (short)DAT_005d5188;
    } while (sVar1 < 1);
    if (0x20 < sVar1) break;
    Sleep(0x21 - (int)sVar1);
  }
  DAT_005d5188 = DVar2;
  return;
}

