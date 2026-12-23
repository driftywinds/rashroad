
undefined8 FUN_004db53f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_30 [44];
  
  uStack_3c = param_4;
  uStack_40 = 0x4db554;
  thunk_FUN_004a52a0();
  uStack_3c = 1;
  uStack_40 = param_3;
  make_c_string_character_source<>(auStack_48,param_1,param_2);
  uVar1 = thunk_FUN_004bde5c(local_30);
  uStack_3c = 0x4db584;
  thunk_FUN_004a54e0();
  return uVar1;
}

