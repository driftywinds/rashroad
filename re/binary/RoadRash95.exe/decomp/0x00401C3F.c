
void __fastcall thunk_FUN_0045f770(undefined4 param_1)

{
  thunk_FUN_004404b0();
  thunk_FUN_0043f9d0();
  if (DAT_005cd4ec != 0) {
    FUN_00460970();
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00604300);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_006042e0);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_006042c0);
  if (DAT_005cd474 != (HWND)0x0) {
    DestroyWindow(DAT_005cd474);
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_004bc076(param_1);
}

