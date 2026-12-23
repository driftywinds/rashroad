
undefined4 FUN_004e5ad7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (DAT_0062101c == (code *)0xffffffff) {
LAB_004e5b23:
    uVar2 = 0;
  }
  else {
    pcVar1 = DAT_0062101c;
    if (DAT_0062101c == (code *)0x0) {
      pcVar1 = (code *)FUN_004e54de(7,"GetFileInformationByName",&DAT_005851fc,&DAT_00585204);
      if (pcVar1 == (code *)0x0) goto LAB_004e5b23;
    }
    (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2,param_3,param_4);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}

