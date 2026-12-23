
undefined4
thunk_FUN_004d03a2(undefined1 *param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iStack_8;
  
  iStack_8 = 0;
  if (param_2 == -1) {
    iVar1 = thunk_FUN_004df155(&iStack_8,*param_3,5,param_5);
    if (iVar1 == 0) {
      *param_3 = *param_3 + iStack_8;
      *param_4 = *param_4 - iStack_8;
    }
    else if ((iVar1 == 0x16) || (iVar1 == 0x22)) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    iVar1 = thunk_FUN_004df155(&iStack_8,*param_3,*param_4,param_5);
    if (iVar1 == 0x22) {
      *param_1 = 0;
      return 0;
    }
    if (0 < iStack_8) {
      *param_3 = *param_3 + iStack_8;
      *param_4 = *param_4 - iStack_8;
    }
  }
  return 1;
}

