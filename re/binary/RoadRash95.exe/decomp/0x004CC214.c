
int __fastcall FUN_004cc214(int *param_1)

{
  int *local_8;
  
  if (*param_1 == 0) {
    local_8 = param_1;
    local_8 = (int *)FUN_00404958(0x2000,1);
    thunk_FUN_004c83e2(&local_8);
    thunk_FUN_004dd020(local_8);
  }
  return *param_1;
}

