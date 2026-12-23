
void __thiscall FUN_004d498a(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501d25;
  local_10 = ExceptionList;
  uVar2 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar1 = param_1 + 4;
  for (; param_1 != iVar1; param_1 = param_1 + 4) {
    (*(code *)PTR_guard_check_icall_00620000)(param_1,uVar2);
    (*param_2)();
  }
  ExceptionList = local_10;
  return;
}

