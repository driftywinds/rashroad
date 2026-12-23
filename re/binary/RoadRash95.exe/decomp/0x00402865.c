
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 ___scrt_is_nonwritable_in_current_image(int param_1)

{
  int iVar1;
  void *pvStack_14;
  
  if ((((IMAGE_DOS_HEADER_00400000.e_magic == (char  [2])0x5a4d) &&
       (*(int *)(IMAGE_DOS_HEADER_00400000.e_lfanew + 0x400000) == 0x4550)) &&
      (*(short *)((int)IMAGE_DOS_HEADER_00400000.e_res_4_ + (IMAGE_DOS_HEADER_00400000.e_lfanew - 4)
                 ) == 0x10b)) &&
     ((iVar1 = FUN_00489a21(0x400000,param_1 + -0x400000), iVar1 != 0 &&
      (-1 < *(int *)(iVar1 + 0x24))))) {
    ExceptionList = pvStack_14;
    return 1;
  }
  ExceptionList = pvStack_14;
  return 0;
}

