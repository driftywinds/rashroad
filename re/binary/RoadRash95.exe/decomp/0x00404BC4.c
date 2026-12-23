
bool thunk_FUN_004e07ee(FILE *param_1)

{
  FILE *pFVar1;
  int iVar2;
  
  pFVar1 = (FILE *)___acrt_iob_func(2);
  if (param_1 == pFVar1) {
    return true;
  }
  pFVar1 = (FILE *)___acrt_iob_func(1);
  if (param_1 == pFVar1) {
    iVar2 = __fileno(param_1);
    iVar2 = thunk_FUN_004f2374(iVar2);
    return iVar2 != 0;
  }
  return false;
}

