
undefined4 FUN_004e2a56(int param_1,int *param_2)

{
  char cVar1;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0xc) >> 0xd & 1) != 0) {
      cVar1 = FUN_004e2ac6(*(uint *)(param_1 + 0xc));
      if (cVar1 != '\0') {
        return 1;
      }
      *param_2 = *param_2 + 1;
    }
  }
  return 0;
}

