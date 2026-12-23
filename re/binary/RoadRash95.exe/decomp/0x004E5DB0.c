
/* Library Function - Single Match
    ___acrt_LCIDToLocaleName@16
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___acrt_LCIDToLocaleName_16
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004e521b();
  if (pcVar1 == (code *)0x0) {
    thunk_FUN_004f6347(param_1,param_2,param_3);
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3,param_4);
    (*pcVar1)();
  }
  return;
}

