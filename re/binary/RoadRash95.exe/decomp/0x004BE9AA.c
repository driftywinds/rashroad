
undefined4 FUN_004be9aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_30 [44];
  
  uStack_38 = param_4;
  uStack_3c = 0x4be9be;
  thunk_FUN_004a52a0();
  uStack_38 = 0;
  uStack_3c = param_3;
  make_c_string_character_source<>(auStack_44,param_1,param_2);
  uVar1 = thunk_FUN_004bd3d4(local_30);
  uStack_38 = 0x4be9ec;
  thunk_FUN_004a54e0();
  return uVar1;
}

