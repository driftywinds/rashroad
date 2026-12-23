
void thunk_FUN_004b7b51(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = thunk_FUN_004b7c6b(param_1,param_3);
  if (cVar1 == '\0') {
    *param_2 = -1;
  }
  else {
    *param_2 = *param_2 + 1;
  }
  return;
}

