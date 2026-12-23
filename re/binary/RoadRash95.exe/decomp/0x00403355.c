
int thunk_FUN_004d5b42(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 == 0) || (uVar1 = thunk_FUN_004dde21(param_1,0x55), 0x54 < uVar1)) ||
     (iVar2 = FUN_00403a76(uVar1 * 2 + 2), iVar2 == 0)) {
    return 0;
  }
  iVar3 = thunk_FUN_004e8a5b(iVar2,uVar1 + 1,param_1,uVar1 + 1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return iVar2;
}

