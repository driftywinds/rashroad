
/* Library Function - Single Match
    ___vcrt_FlsFree
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___vcrt_FlsFree(DWORD param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_004955e4(1,"FlsFree",&DAT_00581634,&DAT_0058163c);
  if (pcVar1 == (code *)0x0) {
    TlsFree(param_1);
  }
  else {
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
  return;
}

