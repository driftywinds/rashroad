
void FUN_00405f56(void)

{
  undefined1 uVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  if ((DAT_005a69f0 == 0) && (DAT_005c53c1 == '\0')) {
    iVar2 = (int)*(char *)(DAT_005a69ec + 0x328);
    uVar1 = thunk_FUN_00416aa0();
    FUN_004436f0(uVar1);
    thunk_FUN_00441fd0(&DAT_006174c0 + *(char *)(DAT_005a69ec + 0x328) * 0x18,0x18);
    if ((DAT_006185bc != 4) && (DAT_005c53c1 == '\0')) {
      DAT_005c53ca = (&DAT_006174c6)[iVar2 * 0x18];
      DAT_005c53cb = *(undefined4 *)(&DAT_006174c7 + iVar2 * 0x18);
      DAT_005c53cf = (&DAT_006174cb)[iVar2 * 0x18];
      DAT_005c53c1 = '\x01';
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  return;
}

