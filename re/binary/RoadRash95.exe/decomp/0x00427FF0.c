
void FUN_00427ff0(HCALL param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                 ,int param_6)

{
  LONG LVar1;
  
  switch(param_2) {
  case 2:
    if ((param_4 != 2) || (param_6 != 4)) {
      FUN_00424b00(param_3,param_4,param_5,param_6);
      return;
    }
    DAT_005aaa74 = param_1;
    LVar1 = lineAnswer(param_1,(LPCSTR)0x0,0);
    if (LVar1 < 0) {
      DAT_005aaa74 = 0;
      return;
    }
    break;
  case 3:
    DAT_005aaa78 = 0;
    DAT_005aaa74 = 0;
    thunk_FUN_00425f50();
    return;
  case 8:
    FUN_00424f10(param_3,param_4,param_5,param_6);
    return;
  case 0xc:
    if (DAT_005ab970 == param_4) {
      DAT_005ab79c = 1;
      DAT_005ab974 = param_5;
      return;
    }
    break;
  case 0x13:
    FUN_00424ec0(param_3,param_4,param_5,param_6);
  }
  return;
}

