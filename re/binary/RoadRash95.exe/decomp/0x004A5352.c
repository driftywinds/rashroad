
undefined4 * __thiscall FUN_004a5352(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = param_2;
  uVar1 = param_2[1];
  param_1[1] = *param_2;
  param_1[2] = uVar1;
  *(undefined1 *)(param_1 + 3) = 1;
  return param_1;
}

