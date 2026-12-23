
BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *pvStack_14;
  code *pcStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  pcStack_10 = __except_handler4;
  pvStack_14 = ExceptionList;
  uStack_c = DAT_005a58c0 ^ 0x58d0a0;
  ExceptionList = &pvStack_14;
  uStack_8 = 0;
  iVar1 = thunk_FUN_004fb590(0x400000);
  if (iVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = pvStack_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = pvStack_14;
  return 0;
}

