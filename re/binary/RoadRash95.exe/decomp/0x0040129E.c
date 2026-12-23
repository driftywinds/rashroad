
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00466610(void)

{
  HANDLE hThread;
  int nPriority;
  
  DAT_00603700 = _DAT_0056c7f0;
  DAT_00603704 = _UNK_0056c7f4;
  _DAT_00603708 = _UNK_0056c7f8;
  _DAT_0060370c = _UNK_0056c7fc;
  _DAT_00603710 = _DAT_0056c7d0;
  DAT_00603714 = _UNK_0056c7d4;
  DAT_00603718 = _UNK_0056c7d8;
  uRam0060371c = _UNK_0056c7dc;
  DAT_00603720._0_4_ = 0;
  DAT_00603720._4_1_ = 0;
  thunk_FUN_00449810();
  thunk_FUN_00437200();
  thunk_FUN_004562c0();
  thunk_FUN_0046afd0();
  thunk_FUN_004745e0();
  thunk_FUN_004153f0();
  nPriority = 0;
  DAT_006036d0 = 0x3100;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,nPriority);
  return;
}

