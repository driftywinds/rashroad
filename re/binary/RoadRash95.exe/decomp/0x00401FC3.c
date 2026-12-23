
void thunk_FUN_0042abe0(void)

{
  if (DAT_00591fa0 != '\0') {
    GlobalFree(DAT_005abcbc);
    DAT_005abcc0 = 0;
    DAT_005abcc4 = 0;
    DAT_005abcbc = (HGLOBAL)0x0;
  }
  if (DAT_00591f9c != (HANDLE)0xffffffff) {
    CloseHandle(DAT_00591f9c);
    DAT_00591f9c = (HANDLE)0xffffffff;
  }
  DAT_005abcc4 = DAT_005abcd0;
  return;
}

