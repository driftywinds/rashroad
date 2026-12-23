
undefined4 FUN_004e606f(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_00621078 == (code *)0xffffffff) {
LAB_004e60b2:
    uVar2 = 0;
  }
  else {
    pcVar1 = DAT_00621078;
    if (DAT_00621078 == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(0x1e,"SetThreadStackGuarantee",&DAT_00585548,&DAT_00585550);
      if (pcVar1 == (code *)0x0) goto LAB_004e60b2;
    }
    (*(code *)PTR_guard_check_icall_00620000)(param_1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

