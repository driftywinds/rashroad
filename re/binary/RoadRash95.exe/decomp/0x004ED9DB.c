
void FUN_004ed9db(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    thunk_FUN_004dd020(*param_1);
  }
  return;
}

