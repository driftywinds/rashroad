
FARPROC FUN_0049570e(LPCSTR param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HMODULE hLibModule;
  FARPROC pFVar3;
  
  do {
    if (param_2 == param_3) {
      return (FARPROC)0x0;
    }
    piVar1 = (int *)(&DAT_005d56ec + *param_2 * 4);
    hLibModule = (HMODULE)*piVar1;
    if (hLibModule == (HMODULE)0x0) {
      hLibModule = try_load_library_from_system_directory
                             ((wchar_t *)(&PTR_u_api_ms_win_core_fibers_l1_1_1_00581550)[*param_2]);
      if (hLibModule != (HINSTANCE__ *)0x0) {
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = (int)hLibModule;
        UNLOCK();
        if (iVar2 != 0) {
          FreeLibrary(hLibModule);
        }
        goto LAB_00495766;
      }
      LOCK();
      *piVar1 = -1;
      UNLOCK();
    }
    else if (hLibModule != (HMODULE)0xffffffff) {
LAB_00495766:
      pFVar3 = GetProcAddress(hLibModule,param_1);
      return pFVar3;
    }
    param_2 = param_2 + 1;
  } while( true );
}

