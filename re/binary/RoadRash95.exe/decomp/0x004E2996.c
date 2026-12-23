
int FUN_004e2996(FILE *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = FUN_004e29f7(0);
  }
  else {
    iVar1 = thunk_FUN_004e2af1(param_1,param_2);
    if (iVar1 == 0) {
      if (((uint)param_1->_flag >> 0xb & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = __fileno(param_1);
        iVar1 = __commit(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}

