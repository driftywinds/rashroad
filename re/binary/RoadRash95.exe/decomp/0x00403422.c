
short * thunk_FUN_004ee0fb(short *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *param_1;
  while( true ) {
    if (sVar1 == 0) {
      return (short *)0x0;
    }
    iVar2 = thunk_FUN_004fef4b(param_2,sVar1);
    if (iVar2 != 0) break;
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return param_1;
}

