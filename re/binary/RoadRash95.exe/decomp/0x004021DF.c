
int __fastcall thunk_FUN_004a6500(int *param_1)

{
  int iVar1;
  int *piStack_8;
  
  if (*param_1 == 0) {
    piStack_8 = param_1;
    piStack_8 = (int *)GetLastError();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      iVar1 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      iVar1 = param_1[1];
    }
    iVar1 = thunk_FUN_004dcde6(&piStack_8,iVar1);
    *param_1 = iVar1;
    SetLastError((DWORD)piStack_8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00404804();
    }
  }
  return *param_1;
}

