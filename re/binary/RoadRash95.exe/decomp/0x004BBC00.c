
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

void __fastcall FUN_004bbc00(undefined4 *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  void *local_14;
  
  if (DAT_005d5720 != '\0') {
    ExceptionList = local_14;
    return;
  }
  LOCK();
  DAT_005d5718 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_005d571c != DAT_005a58c0) {
      pcVar1 = (code *)thunk_FUN_004bbb0d(DAT_005d571c);
      (*(code *)PTR_guard_check_icall_00620000)(0,0,0);
      (*pcVar1)();
    }
    puVar2 = &DAT_005d6284;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_004bbc71;
    puVar2 = &DAT_005d6294;
  }
  thunk_FUN_004d7e81(puVar2);
LAB_004bbc71:
  if (*(int *)*param_1 == 0) {
    thunk_FUN_004d4e53(&DAT_00503830,&DAT_00503b44);
  }
  thunk_FUN_004d4e53(&DAT_00503c48,&DAT_00503d4c);
  if (*(int *)param_1[1] == 0) {
    DAT_005d5720 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  ExceptionList = local_14;
  return;
}

