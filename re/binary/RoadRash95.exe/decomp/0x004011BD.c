
undefined4 thunk_FUN_0041c590(int param_1,int param_2)

{
  char cVar1;
  
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      cVar1 = thunk_FUN_0041bfc0(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      param_1 = param_1 + 0x14;
    } while (param_2 != 0);
  }
  return 1;
}

