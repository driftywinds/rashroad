
void thunk_FUN_004e5f27(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e5324();
  if (pcVar1 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3,param_4);
  (*pcVar1)();
  return;
}

