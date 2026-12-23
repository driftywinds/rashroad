
uint __fastcall FUN_00420160(undefined4 param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3[5];
  if (uVar1 == 0) {
    return 0;
  }
  uVar3 = *param_2;
  if (uVar1 < *param_2) {
    *param_2 = uVar1;
    uVar3 = uVar1;
  }
  thunk_FUN_0048a7a0(param_1,param_3[2] + *param_3,uVar3);
  param_3[2] = param_3[2] + *param_2;
  param_3[5] = param_3[5] - *param_2;
  iVar2 = thunk_FUN_0040c4a0(param_3 + 7);
  param_3[7] = iVar2;
  return *param_2;
}

