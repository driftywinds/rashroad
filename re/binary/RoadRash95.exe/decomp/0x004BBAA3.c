
void FUN_004bbaa3(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_1c;
  undefined4 local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00501cb9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18[0] = param_1;
  local_1c = param_1;
  operator()<>(&local_1c,param_2,local_18);
  ExceptionList = local_10;
  return;
}

