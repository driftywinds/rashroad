
undefined4
thunk_FUN_00495a9b(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;
  void *pvStack_1c;
  code *pcStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uStack_14 = (uint)&pvStack_1c ^ DAT_005a58c0;
  uStack_10 = param_2;
  iStack_8 = param_4 + 1;
  pcStack_18 = FUN_00495ce0;
  uStack_c = param_1;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = pvStack_1c;
  return uVar1;
}

