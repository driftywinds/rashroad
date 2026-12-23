
void __fastcall thunk_FUN_0042b280(LPTIMECALLBACK param_1)

{
  HANDLE hHandle;
  MMRESULT uTimerID;
  
  hHandle = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0x2a,"RashFadeSemaphore");
  if (hHandle != (HANDLE)0x0) {
    DAT_005ac0f8 = 0x40;
    uTimerID = timeSetEvent(0xe,1,param_1,(DWORD_PTR)hHandle,1);
    WaitForSingleObject(hHandle,0xffffffff);
    timeKillEvent(uTimerID);
    CloseHandle(hHandle);
  }
  return;
}

