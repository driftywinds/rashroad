
undefined4 * __thiscall
thunk_FUN_004c811d(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  uVar1 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = uVar1;
  thunk_FUN_004c7dfc(param_3,param_4,param_5);
  param_1[0x14] = 0;
  param_1[0x12] = param_6;
  param_1[0x13] = param_7;
  return param_1;
}

