
undefined4 thunk_FUN_004e5f65(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00621060 == (code *)0xffffffff) {
LAB_004e5fa8:
    uVar2 = 0;
  }
  else {
    pcVar1 = DAT_00621060;
    if (DAT_00621060 == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(0x18,"RoInitialize",&DAT_00585468,"RoInitialize");
      if (pcVar1 == (code *)0x0) goto LAB_004e5fa8;
    }
    (*(code *)PTR_guard_check_icall_00620000)(param_1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

