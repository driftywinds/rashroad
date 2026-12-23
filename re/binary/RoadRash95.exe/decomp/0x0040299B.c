
undefined4
thunk_FUN_00495b0f(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_24 = (undefined1 *)((int)register0x00000010 + -0x44);
  if (param_1 == (undefined4 *)0x123) {
    *param_2 = 0x495bd3;
    uStack_c = 1;
  }
  else {
    pcStack_3c = FID_conflict_TranslatorGuardHandler;
    uStack_38 = DAT_005a58c0 ^ (uint)&uStack_40;
    uStack_34 = param_5;
    puStack_30 = param_2;
    uStack_2c = param_6;
    uStack_28 = param_7;
    iStack_1c = 0;
    uStack_40 = ExceptionList;
    ExceptionList = &uStack_40;
    uVar1 = thunk_FUN_004ff00b(*param_1);
    *param_1 = uVar1;
    uStack_c = 1;
    puStack_18 = param_1;
    uStack_14 = param_3;
    iVar2 = ___vcrt_getptd();
    uStack_8 = *(code **)(iVar2 + 8);
    guard_check_icall();
    pcStack_10 = uStack_8;
    (*uStack_8)(*param_1,&puStack_18);
    uStack_c = 0;
    if (iStack_1c != 0) {
      *uStack_40 = *(undefined4 *)ExceptionList;
    }
    ExceptionList = uStack_40;
  }
  return uStack_c;
}

