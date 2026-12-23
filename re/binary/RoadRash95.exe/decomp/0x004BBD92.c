
void FUN_004bbd92(undefined4 param_1,undefined1 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00501cdd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 == 0) {
    cVar1 = FUN_004bbec1(DAT_005a58c0 ^ (int)register0x00000010 - 4U);
    if (cVar1 != '\0') {
      FUN_004bbf32(param_1);
    }
  }
  local_28 = &param_2;
  local_11 = 0;
  local_24 = &param_3;
  local_20 = &local_11;
  local_8 = 0;
  local_18 = 2;
  local_1c = 2;
  operator()<>(&local_1c,&local_28,&local_18);
  if (param_3 == 0) {
    iVar2 = thunk_FUN_004e10c8();
    if (iVar2 == 1) {
      local_18 = local_18 & 0xffffff00;
    }
    else {
      cVar1 = thunk_FUN_004e0e0c();
      local_18 = CONCAT31(local_18._1_3_,'\x01' - (cVar1 != '\0'));
    }
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004bbe7f(param_1,local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

