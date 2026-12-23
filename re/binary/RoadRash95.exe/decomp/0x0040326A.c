
undefined4 thunk_FUN_004e5805(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_0062106c == (code *)0xffffffff) {
LAB_004e584a:
    uVar2 = 0xc0000225;
  }
  else {
    pcVar1 = DAT_0062106c;
    if (DAT_0062106c == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(0x1b,"AppPolicyGetThreadInitializationType",&DAT_005854c4,
                                    "AppPolicyGetThreadInitializationType");
      if (pcVar1 == (code *)0x0) goto LAB_004e584a;
    }
    (*(code *)PTR_guard_check_icall_00620000)(0xfffffffa,param_1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

