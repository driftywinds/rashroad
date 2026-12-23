
HINSTANCE__ * FUN_004e55de(int param_1)

{
  int *piVar1;
  int iVar2;
  HINSTANCE__ *hLibModule;
  
  piVar1 = &DAT_005d6738 + param_1;
  hLibModule = (HINSTANCE__ *)*piVar1;
  if (hLibModule == (HINSTANCE__ *)0x0) {
    hLibModule = try_load_library_from_system_directory
                           ((wchar_t *)(&PTR_u_api_ms_win_core_datetime_l1_1_1_00584ad0)[param_1]);
    if (hLibModule == (HINSTANCE__ *)0x0) {
      LOCK();
      *piVar1 = -1;
      UNLOCK();
      hLibModule = (HINSTANCE__ *)0x0;
    }
    else {
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = (int)hLibModule;
      UNLOCK();
      if (iVar2 != 0) {
        FreeLibrary(hLibModule);
      }
    }
  }
  else if (hLibModule == (HINSTANCE__ *)0xffffffff) {
    hLibModule = (HINSTANCE__ *)0x0;
  }
  return hLibModule;
}

