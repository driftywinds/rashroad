
int __thiscall FUN_004f3de8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_8;
  
  *(undefined4 *)(param_1 + 4) = param_3;
  local_8 = param_1;
  thunk_FUN_004d8190(param_1,0,0);
  thunk_FUN_004d8190(&local_8,param_2,*(undefined4 *)(param_1 + 4));
  return param_1;
}

