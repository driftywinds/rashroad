
HINSTANCE__ * FUN_00495571(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE__ *pHVar3;
  
  do {
    if (param_1 == param_2) {
      return (HINSTANCE__ *)0x0;
    }
    piVar1 = (int *)(&DAT_005d56ec + *param_1 * 4);
    pHVar3 = (HINSTANCE__ *)*piVar1;
    if (pHVar3 == (HINSTANCE__ *)0x0) {
      pHVar3 = try_load_library_from_system_directory
                         ((wchar_t *)(&PTR_u_api_ms_win_core_fibers_l1_1_1_00581550)[*param_1]);
      if (pHVar3 != (HINSTANCE__ *)0x0) {
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = (int)pHVar3;
        UNLOCK();
        if (iVar2 == 0) {
          return pHVar3;
        }
        FreeLibrary(pHVar3);
        return pHVar3;
      }
      LOCK();
      *piVar1 = -1;
      UNLOCK();
    }
    else if (pHVar3 != (HINSTANCE__ *)0xffffffff) {
      return pHVar3;
    }
    param_1 = param_1 + 1;
  } while( true );
}

