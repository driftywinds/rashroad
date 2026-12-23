
void thunk_FUN_004e5fc1(void)

{
  code *pcVar1;
  
  if (DAT_00621064 != (code *)0xffffffff) {
    pcVar1 = DAT_00621064;
    if ((DAT_00621064 == (code *)0x0) &&
       (pcVar1 = (code *)FUN_004e54de(0x19,"RoUninitialize",&DAT_0058547c,"RoUninitialize"),
       pcVar1 == (code *)0x0)) {
      return;
    }
    (*(code *)PTR_guard_check_icall_00620000)();
    (*pcVar1)();
  }
  return;
}

