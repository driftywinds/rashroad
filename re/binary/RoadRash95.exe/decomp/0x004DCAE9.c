
int FUN_004dcae9(undefined4 param_1,int param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00501e45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((DAT_005a5b90 == -1) ||
     (iVar1 = thunk_FUN_004e59fa(DAT_005a5b90,DAT_005a58c0 ^ (int)register0x00000010 - 4U),
     iVar1 == 0)) {
    iVar1 = thunk_FUN_004dc99f();
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  else if (iVar1 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return param_2 * 0x364 + iVar1;
}

