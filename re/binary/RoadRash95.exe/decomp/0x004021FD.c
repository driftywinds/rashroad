
undefined4 * __thiscall thunk_FUN_00471e00(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)thunk_FUN_0042adf0(), param_1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(char *)((int)param_1 + 10) = (char)param_2;
  param_1[7] = 1;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  thunk_FUN_00472850(0,param_2);
  thunk_FUN_00472850(1,param_2);
  thunk_FUN_00472eb0(1);
  return param_1;
}

