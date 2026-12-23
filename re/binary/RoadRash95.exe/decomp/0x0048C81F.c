
/* Library Function - Single Match
    ___vcrt_uninitialize_locks
   
   Library: Visual Studio 2019 Release */

undefined4 ___vcrt_uninitialize_locks(void)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_005d5698 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_005d5668 + DAT_005d5698 * 0x18);
    iVar1 = DAT_005d5698;
    do {
      DeleteCriticalSection(lpCriticalSection);
      DAT_005d5698 = DAT_005d5698 + -1;
      lpCriticalSection = lpCriticalSection + -1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 1;
}

