
void FUN_0048a54f(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  
  pcVar1 = DAT_005d5648;
  if (((param_3 < (param_1 - param_2) - 0x58ad00U) && (param_1 - 0x58ad00U < 0x141)) &&
     (DAT_005d5648 != (code *)0x0)) {
    (*(code *)PTR_guard_check_icall_00620000)(param_1);
    (*pcVar1)();
  }
  return;
}

