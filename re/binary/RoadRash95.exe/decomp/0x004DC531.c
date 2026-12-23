
undefined4 FUN_004dc531(code *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501dfd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_005a5b90 == -1) {
    uVar1 = 0;
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)
              (DAT_005a5b90,DAT_005a58c0 ^ (int)register0x00000010 - 4U);
    uVar1 = (*param_1)();
  }
  ExceptionList = local_10;
  return uVar1;
}

