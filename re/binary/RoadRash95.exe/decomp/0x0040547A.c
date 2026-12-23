
void __thiscall thunk_FUN_004d5a8b(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004e8a5b(*param_1,param_1[1],param_2,param_3);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return;
}

