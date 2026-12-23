
/* Library Function - Single Match
    ___except_validate_jump_buffer_common
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___except_validate_jump_buffer_common(undefined4 param_1,code *param_2)

{
  code *pcVar1;
  void *pvVar2;
  uint uVar3;
  
  pvVar2 = Self;
  if ((code *)PTR_guard_check_icall_00620000 != guard_check_icall) {
    (*(code *)PTR_guard_check_icall_00620000)(param_1);
    uVar3 = (*param_2)();
    if ((uVar3 < *(uint *)((int)pvVar2 + 8)) || (*(uint *)((int)pvVar2 + 4) < uVar3)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
    }
  }
  return;
}

