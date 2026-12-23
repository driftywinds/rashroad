
void thunk_FUN_004972eb(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = ___vcrt_getptd();
  pcVar1 = *(code **)(iVar2 + 4);
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_004d8279();
}

