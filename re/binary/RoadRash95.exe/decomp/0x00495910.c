
/* Library Function - Single Match
    ___vcrt_InitializeCriticalSectionEx
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___vcrt_InitializeCriticalSectionEx
               (LPCRITICAL_SECTION param_1,DWORD param_2,undefined4 param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004955e4(4,"InitializeCriticalSectionEx",&DAT_00581684,&DAT_0058168c);
  if (pcVar1 == (code *)0x0) {
    InitializeCriticalSectionAndSpinCount(param_1,param_2);
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3);
    (*pcVar1)();
  }
  return;
}

