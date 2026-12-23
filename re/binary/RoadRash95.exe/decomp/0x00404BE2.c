
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void Unwind_00404be2(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_004dccd3();
  pcVar1 = *(code **)(iVar2 + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00404804();
}

