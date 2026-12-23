
/* Library Function - Single Match
    ___acrt_AreFileApisANSI@0
   
   Library: Visual Studio 2019 Release */

undefined4 ___acrt_AreFileApisANSI_0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)FUN_004e4e62();
  if (pcVar1 == (code *)0x0) {
    return 1;
  }
  (*(code *)PTR_guard_check_icall_00620000)();
  uVar2 = (*pcVar1)();
  return uVar2;
}

