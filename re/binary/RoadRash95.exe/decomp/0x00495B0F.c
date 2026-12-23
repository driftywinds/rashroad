
undefined4
FUN_00495b0f(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_40;
  code *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_24 = (undefined1 *)((int)register0x00000010 + -0x44);
  if (param_1 == (undefined4 *)0x123) {
    *param_2 = 0x495bd3;
    local_c = 1;
  }
  else {
    local_3c = FID_conflict_TranslatorGuardHandler;
    local_38 = DAT_005a58c0 ^ (uint)&local_40;
    local_34 = param_5;
    local_30 = param_2;
    local_2c = param_6;
    local_28 = param_7;
    local_1c = 0;
    local_40 = ExceptionList;
    ExceptionList = &local_40;
    uVar1 = thunk_FUN_004ff00b(*param_1);
    *param_1 = uVar1;
    local_c = 1;
    local_18 = param_1;
    local_14 = param_3;
    iVar2 = ___vcrt_getptd();
    local_8 = *(code **)(iVar2 + 8);
    guard_check_icall();
    local_10 = local_8;
    (*local_8)(*param_1,&local_18);
    local_c = 0;
    if (local_1c != 0) {
      *local_40 = *(undefined4 *)ExceptionList;
    }
    ExceptionList = local_40;
  }
  return local_c;
}

