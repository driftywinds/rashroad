
undefined4 * __thiscall thunk_FUN_004c83e2(undefined4 *param_1,undefined4 *param_2)

{
  thunk_FUN_004dd020(*param_1);
  *param_1 = 0;
  *param_1 = *param_2;
  *param_2 = 0;
  return param_1;
}

