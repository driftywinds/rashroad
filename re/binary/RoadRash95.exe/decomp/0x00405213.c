
undefined4 thunk_FUN_004e5867(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00621074 == (code *)0xffffffff) {
LAB_004e58ac:
    uVar2 = 0xc0000225;
  }
  else {
    pcVar1 = DAT_00621074;
    if (DAT_00621074 == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(0x1d,"AppPolicyGetWindowingModel",&DAT_00585524,
                                    "AppPolicyGetWindowingModel");
      if (pcVar1 == (code *)0x0) goto LAB_004e58ac;
    }
    (*(code *)PTR_guard_check_icall_00620000)(0xfffffffa,param_1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

