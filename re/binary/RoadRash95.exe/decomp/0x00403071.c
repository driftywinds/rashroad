
void thunk_FUN_0042ad60(void)

{
  if (DAT_00591fa0 != '\0') {
    DAT_005abcbc = GlobalAlloc(0,0x600000);
    DAT_005abcc0 = (int)DAT_005abcbc + 0x600000;
    DAT_005abcc4 = DAT_005abcbc;
  }
  if (DAT_00591f9c == (HANDLE)0xffffffff) {
    DAT_00591f9c = CreateFileA("\\\\.\\Lalloc.VXD",0,0,(LPSECURITY_ATTRIBUTES)0x0,1,0x4000000,
                               (HANDLE)0x0);
  }
  DAT_005abcd4 = DAT_005abcc4;
  DAT_005abcd0 = DAT_005abcc4;
  return;
}

