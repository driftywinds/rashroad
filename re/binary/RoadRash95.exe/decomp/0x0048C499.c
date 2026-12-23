
/* Library Function - Single Match
    ___except_validate_context_record
   
   Library: Visual Studio 2019 Release */

void ___except_validate_context_record(int param_1)

{
  code *pcVar1;
  
  if ((code *)PTR_guard_check_icall_00620000 != guard_check_icall) {
    if ((*(uint *)(param_1 + 0xc4) < *(uint *)((int)Self + 8)) ||
       (*(uint *)((int)Self + 4) < *(uint *)(param_1 + 0xc4))) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
  }
  return;
}

