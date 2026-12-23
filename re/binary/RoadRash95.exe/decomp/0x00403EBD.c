
bool thunk_FUN_004f8370(int *param_1)

{
  int iVar1;
  undefined8 uStack_c;
  
  thunk_FUN_004e8603(*param_1);
  thunk_FUN_004e869c(param_1[1]);
  uStack_c = 0;
  iVar1 = fegetenv(&uStack_c);
  if ((iVar1 == 0) && (*param_1 == (int)uStack_c)) {
    return param_1[1] != uStack_c._4_4_;
  }
  return true;
}

