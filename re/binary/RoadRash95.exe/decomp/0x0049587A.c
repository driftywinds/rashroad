
/* Library Function - Single Match
    ___vcrt_FlsGetValue
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___vcrt_FlsGetValue(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004955e4(2,"FlsGetValue",&DAT_0058164c,&DAT_00581654);
  if (pcVar1 == (code *)0x0) {
    TlsGetValue(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
  return;
}

