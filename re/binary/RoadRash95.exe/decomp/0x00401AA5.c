
void thunk_FUN_00443950(void)

{
  int iVar1;
  
  if (((DAT_006185bc == 4) || (DAT_005a69ec == 0)) || (DAT_005a69f0 == 0)) {
    return;
  }
  iVar1 = (int)*(char *)(*(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1d8) + 0x165);
  *(undefined4 *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 0x80 + iVar1 * 0xc) = 0;
  *(undefined4 *)(*(int *)(*(int *)(DAT_005a69f0 + 0x2fc) + 0x1d8) + 8 + iVar1 * 0xc) = 0;
  FUN_00444630();
  return;
}

