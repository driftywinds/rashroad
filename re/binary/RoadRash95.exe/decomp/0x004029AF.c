
undefined4 thunk_FUN_004e57a3(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00621070 == (code *)0xffffffff) {
LAB_004e57e8:
    uVar2 = 0xc0000225;
  }
  else {
    pcVar1 = DAT_00621070;
    if (DAT_00621070 == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(0x1c,"AppPolicyGetShowDeveloperDiagnostic",&DAT_005854f4,
                                    "AppPolicyGetShowDeveloperDiagnostic");
      if (pcVar1 == (code *)0x0) goto LAB_004e57e8;
    }
    (*(code *)PTR_guard_check_icall_00620000)(0xfffffffa,param_1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

