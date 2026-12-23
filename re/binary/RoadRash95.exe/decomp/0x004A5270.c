
undefined4 * __thiscall FUN_004a5270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  uVar1 = thunk_FUN_004e083b(param_2);
  *(undefined1 *)(param_1 + 2) = uVar1;
  return param_1;
}

