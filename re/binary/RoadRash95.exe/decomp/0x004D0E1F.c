
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void FUN_004d0e1f(undefined4 *param_1)

{
  code *pcVar1;
  DWORD dwExitCode;
  int iVar2;
  uint _Retval;
  undefined4 *local_18;
  
  if (param_1 == (undefined4 *)0x0) {
    dwExitCode = GetLastError();
                    /* WARNING: Subroutine does not return */
    ExitThread(dwExitCode);
  }
  iVar2 = thunk_FUN_004dccd3();
  *(undefined4 **)(iVar2 + 0x360) = param_1;
  iVar2 = thunk_FUN_004e1033();
  if (iVar2 == 2) {
    iVar2 = thunk_FUN_004e5f65(1);
    *(char *)(param_1 + 4) = '\x01' - (iVar2 != 0);
  }
  pcVar1 = (code *)*param_1;
  (*(code *)PTR_guard_check_icall_00620000)(param_1[1]);
  _Retval = (*pcVar1)();
  __endthreadex(_Retval);
  thunk_FUN_004d33ee(*(undefined4 *)*local_18,local_18);
  return;
}

