
/* Library Function - Single Match
    ___vcrt_initialize_ptd
   
   Library: Visual Studio 2019 Release */

undefined4 ___vcrt_initialize_ptd(void)

{
  int iVar1;
  
  DAT_005a5950 = ___vcrt_FlsAlloc(&LAB_004047eb);
  if (DAT_005a5950 != -1) {
    iVar1 = ___vcrt_FlsSetValue(DAT_005a5950,&DAT_005d5650);
    if (iVar1 != 0) {
      return 1;
    }
    ___vcrt_uninitialize_ptd();
  }
  return 0;
}

