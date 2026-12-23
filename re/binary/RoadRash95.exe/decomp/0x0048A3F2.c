
void FUN_0048a3f2(int param_1)

{
  code *pcVar1;
  
  pcVar1 = DAT_005d5648;
  if ((param_1 - 0x58ad00U < 0x141) && (DAT_005d5648 != (code *)0x0)) {
    (*(code *)PTR_guard_check_icall_00620000)(param_1);
    (*pcVar1)();
  }
  return;
}

