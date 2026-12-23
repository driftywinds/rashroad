
int __fastcall
thunk_FUN_004621d0(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                  int param_7,int param_8,int param_9,undefined4 param_10)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_10) {
  case 0:
    iVar1 = *param_5 - *param_1 >> 4;
    break;
  case 1:
  case 3:
    iVar1 = param_5[3] - param_1[3] >> 0xc;
    break;
  case 2:
    iVar1 = *param_1 - *param_5 >> 4;
  }
  param_9 = param_9 + iVar1;
  if (param_8 < param_9) {
  }
  else if (-param_8 == param_9 || -param_9 < param_8) {
    iVar1 = (int)((param_9 >> 0x1f & 7U) + param_9) >> 3;
    if (-1 < param_9) {
      iVar1 = param_9;
    }
    iVar1 = iVar1 + param_6;
    if ((iVar1 <= param_3) && (param_3 = iVar1, iVar1 < param_4)) {
      param_3 = param_4;
    }
  }
  else {
    param_3 = param_4;
  }
  if (param_7 < param_3 - param_2) {
    return param_2 + param_7;
  }
  if (param_7 < param_2 - param_3) {
    return param_2 - param_7;
  }
  return param_3;
}

