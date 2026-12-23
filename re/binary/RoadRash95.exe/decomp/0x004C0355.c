
wchar_t * FUN_004c0355(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = thunk_FUN_004dcd37();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x44) == 0) {
      uVar2 = FUN_00404958(0x86,2);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      thunk_FUN_004dd020(0);
    }
    iVar3 = *(int *)(iVar1 + 0x44);
    if (iVar3 != 0) {
      uVar2 = thunk_FUN_004c059e(param_1);
      iVar3 = thunk_FUN_004e403a(0,iVar3,0x86,uVar2,0x85);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return *(wchar_t **)(iVar1 + 0x44);
    }
  }
  return L"Visual C++ CRT: Not enough memory to complete call to strerror.";
}

