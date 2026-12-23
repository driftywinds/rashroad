
bool FUN_004f8370(int *param_1)

{
  int iVar1;
  undefined8 local_c;
  
  thunk_FUN_004e8603(*param_1);
  thunk_FUN_004e869c(param_1[1]);
  local_c = 0;
  iVar1 = fegetenv(&local_c);
  if ((iVar1 == 0) && (*param_1 == (int)local_c)) {
    return param_1[1] != local_c._4_4_;
  }
  return true;
}

