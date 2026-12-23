
void __fastcall FUN_004200e0(undefined4 param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_3[4];
  if (uVar1 == 0) {
    return;
  }
  uVar2 = *param_2;
  if (uVar1 < *param_2) {
    *param_2 = uVar1;
    uVar2 = uVar1;
  }
  thunk_FUN_0048a7a0(param_1,param_3[2] + *param_3,uVar2);
  param_3[2] = param_3[2] + *param_2;
  param_3[4] = param_3[4] - *param_2;
  DAT_005a6a14 = DAT_005a6a14 + *param_2;
  if (DAT_005a6a10 <= DAT_005a6a14) {
    DAT_005a6a14 = 0;
  }
  return;
}

