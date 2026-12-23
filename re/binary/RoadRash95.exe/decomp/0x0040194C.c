
int thunk_FUN_004e6161(void)

{
  code *pcVar1;
  int iVar2;
  
  if ((DAT_00621010 != (code *)0xffffffff) &&
     ((pcVar1 = DAT_00621010, DAT_00621010 != (code *)0x0 ||
      (pcVar1 = (code *)FUN_004e54de(4,"GetActiveWindow",&DAT_005851a0,&DAT_005851a8),
      pcVar1 != (code *)0x0)))) {
    (*(code *)PTR_guard_check_icall_00620000)();
    iVar2 = (*pcVar1)();
    if (iVar2 != 0) {
      if ((DAT_00621024 == (code *)0xffffffff) ||
         ((pcVar1 = DAT_00621024, DAT_00621024 == (code *)0x0 &&
          (pcVar1 = (code *)FUN_004e54de(9,"GetLastActivePopup",&DAT_00585254,&DAT_0058525c),
          pcVar1 == (code *)0x0)))) {
        return iVar2;
      }
      (*(code *)PTR_guard_check_icall_00620000)(iVar2);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  return 0;
}

