
int FUN_004dc4b4(code *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00501dd9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_005a5b90 != -1) {
    (*(code *)PTR_guard_check_icall_00620000)
              (DAT_005a5b90,DAT_005a58c0 ^ (int)register0x00000010 - 4U);
    iVar1 = (*param_1)();
    if (iVar1 != 0) {
      if (iVar1 == -1) {
        ExceptionList = local_10;
        return 0;
      }
      ExceptionList = local_10;
      return iVar1;
    }
  }
  iVar1 = thunk_FUN_004dc99f();
  ExceptionList = local_10;
  return iVar1;
}

