
/* Library Function - Single Match
    ___acrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 ___acrt_uninitialize_locks(void)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_005d66e0 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_005d6560 + DAT_005d66e0 * 0x18);
    iVar1 = DAT_005d66e0;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_005d66e0 = DAT_005d66e0 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 1;
}

