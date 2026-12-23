
FARPROC FUN_004e5643(LPCSTR param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HMODULE hLibModule;
  FARPROC pFVar3;
  
  do {
    if (param_2 == param_3) {
      return (FARPROC)0x0;
    }
    piVar1 = &DAT_005d6738 + *param_2;
    hLibModule = (HMODULE)*piVar1;
    if (hLibModule == (HMODULE)0x0) {
      hLibModule = try_load_library_from_system_directory
                             ((wchar_t *)(&PTR_u_api_ms_win_core_datetime_l1_1_1_00584ad0)[*param_2]
                             );
      if (hLibModule != (HINSTANCE__ *)0x0) {
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = (int)hLibModule;
        UNLOCK();
        if (iVar2 != 0) {
          FreeLibrary(hLibModule);
        }
        goto LAB_004e569d;
      }
      LOCK();
      *piVar1 = -1;
      UNLOCK();
    }
    else if (hLibModule != (HMODULE)0xffffffff) {
LAB_004e569d:
      pFVar3 = GetProcAddress(hLibModule,param_1);
      return pFVar3;
    }
    param_2 = param_2 + 1;
  } while( true );
}

