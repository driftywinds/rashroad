
void FUN_004e600d(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (DAT_0062107c == (code *)0xffffffff) {
LAB_004e6056:
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  pcVar1 = DAT_0062107c;
  if (DAT_0062107c == (code *)0x0) {
    pcVar1 = (code *)FUN_004e54de(0x1f,"SystemFunction036",&DAT_00585570,&DAT_00585578);
    if (pcVar1 == (code *)0x0) goto LAB_004e6056;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2);
  (*pcVar1)();
  return;
}

