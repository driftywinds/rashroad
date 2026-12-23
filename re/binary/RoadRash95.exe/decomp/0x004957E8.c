
/* Library Function - Single Match
    ___vcrt_FlsAlloc
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___vcrt_FlsAlloc(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004955e4(0,"FlsAlloc",&DAT_0058161c,&DAT_00581624);
  if (pcVar1 == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0049581d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    TlsAlloc();
    return;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1);
  (*pcVar1)();
  return;
}

