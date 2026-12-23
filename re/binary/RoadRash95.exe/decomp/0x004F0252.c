
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_004f0252(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *local_14;
  
  ___acrt_lock(3);
  if (param_1 == 0) {
    puVar2 = &DAT_005d67f4;
    pcVar1 = (code *)thunk_FUN_004f01ad(DAT_005d67f4);
    uVar3 = 2;
  }
  else {
    puVar2 = &DAT_005d67f8;
    pcVar1 = (code *)thunk_FUN_004f01ad(DAT_005d67f8);
    uVar3 = 0x15;
  }
  if ((pcVar1 != (code *)0x0) && (pcVar1 != (code *)0x1)) {
    *puVar2 = DAT_005a58c0;
  }
  FUN_004f02d1();
  if (pcVar1 == (code *)0x0) {
    uVar3 = 0;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      (*(code *)PTR_guard_check_icall_00620000)(uVar3);
      (*pcVar1)();
    }
    uVar3 = 1;
  }
  ExceptionList = local_14;
  return uVar3;
}

