
void thunk_FUN_00444120(void)

{
  int iVar1;
  uint uVar2;
  
  if ((uint)DAT_005c53ca == (int)*(char *)(DAT_005a69ec + 0x328)) {
    iVar1 = DAT_005a69ec;
  }
  else {
    iVar1 = thunk_FUN_0044fdf0();
  }
  if ((iVar1 != 0) &&
     (((int)*(short *)(&DAT_00617c60 + *(char *)(DAT_005a69ec + 0x328) * 2) &
      1 << (*(byte *)(iVar1 + 0x328) & 0x1f)) != 0)) {
    uVar2 = (uint)DAT_005c53ca;
    thunk_FUN_00462090(uVar2);
    thunk_FUN_00416c00(uVar2);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
    DAT_005c53c1 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  }
  return;
}

