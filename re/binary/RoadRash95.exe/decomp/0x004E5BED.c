
void FUN_004e5bed(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (DAT_00621018 == (code *)0xffffffff) {
LAB_004e5c36:
                    /* WARNING: Could not recover jumptable at 0x004e5c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetTempPathW();
    return;
  }
  pcVar1 = DAT_00621018;
  if (DAT_00621018 == (code *)0x0) {
    pcVar1 = (code *)FUN_004e54de(6,"GetTempPath2W",&DAT_005851e0,&DAT_005851e8);
    if (pcVar1 == (code *)0x0) goto LAB_004e5c36;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1,param_2);
  (*pcVar1)();
  return;
}

