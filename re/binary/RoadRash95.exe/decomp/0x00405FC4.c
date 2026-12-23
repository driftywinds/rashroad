
undefined4 * __thiscall thunk_FUN_0048d817(undefined4 *param_1,int param_2)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 1) != '\x03') && (cVar1 = *(char *)(param_2 + 4), '\x01' < cVar1)) {
    *param_1 = 0;
    *(char *)(param_1 + 1) = cVar1;
  }
  return param_1;
}

