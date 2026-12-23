
void thunk_FUN_004e5b8c(LPFILETIME param_1)

{
  code *pcVar1;
  
  if (DAT_00621030 == (code *)0xffffffff) {
LAB_004e5bd2:
                    /* WARNING: Could not recover jumptable at 0x004e5bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetSystemTimeAsFileTime(param_1);
    return;
  }
  pcVar1 = DAT_00621030;
  if (DAT_00621030 == (code *)0x0) {
    pcVar1 = (code *)FUN_004e54de(0xc,"GetSystemTimePreciseAsFileTime",&DAT_005852c0,
                                  "GetSystemTimePreciseAsFileTime");
    if (pcVar1 == (code *)0x0) goto LAB_004e5bd2;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1);
  (*pcVar1)();
  return;
}

