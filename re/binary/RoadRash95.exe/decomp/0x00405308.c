
int thunk_FUN_004f641b(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,int param_6)

{
  int iVar1;
  
  if (0 < param_4) {
    param_4 = thunk_FUN_004dde21(param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = thunk_FUN_004dde21(param_5,param_6);
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    iVar1 = (param_4 - param_6 >> 0x1f & 0xfffffffeU) + 3;
    if (param_4 - param_6 == 0) {
      iVar1 = 2;
    }
  }
  else {
    iVar1 = ___acrt_CompareStringEx_36(param_1,param_2,param_3,param_4,param_5,param_6,0,0,0);
  }
  return iVar1;
}

