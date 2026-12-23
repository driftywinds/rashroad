
/* Library Function - Single Match
    ___scrt_acquire_startup_lock
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___scrt_acquire_startup_lock(void)

{
  int iVar1;
  
  iVar1 = ___scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    while( true ) {
      iVar1 = 0;
      LOCK();
      if (DAT_005d55f0 == 0) {
        DAT_005d55f0 = *(int *)((int)Self + 4);
      }
      else {
        iVar1 = DAT_005d55f0;
      }
      UNLOCK();
      if (iVar1 == 0) break;
      if (*(int *)((int)Self + 4) == iVar1) {
        return 1;
      }
    }
  }
  return 0;
}

