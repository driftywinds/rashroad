
void thunk_FUN_004665d0(void)

{
  HANDLE hThread;
  int nPriority;
  
  thunk_FUN_004497e0();
  thunk_FUN_004371b0();
  thunk_FUN_004562a0();
  thunk_FUN_00414a20();
  thunk_FUN_0046afa0();
  thunk_FUN_00473980();
  thunk_FUN_00449780();
  nPriority = 0;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,nPriority);
  return;
}

