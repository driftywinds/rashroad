
void thunk_FUN_0049598c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)thunk_FUN_00495985();
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00404804();
}

