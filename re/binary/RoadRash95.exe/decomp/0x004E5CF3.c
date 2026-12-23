
void FUN_004e5cf3(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (DAT_00621040 == (code *)0xffffffff) {
LAB_004e5d3c:
                    /* WARNING: Subroutine does not return */
    FUN_00404804();
  }
  pcVar1 = DAT_00621040;
  if (DAT_00621040 == (code *)0x0) {
    pcVar1 = (code *)FUN_004e54de(0x10,"GetXStateFeaturesMask",&DAT_00585364,&DAT_0058536c);
    if (pcVar1 == (code *)0x0) goto LAB_004e5d3c;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2);
  (*pcVar1)();
  return;
}

