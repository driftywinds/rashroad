
undefined4 FUN_004dffe7(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  undefined *puVar1;
  undefined1 local_30 [40];
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  thunk_FUN_004a52a0(0);
  puVar1 = &DAT_005d62d8;
  if (param_3 != (undefined *)0x0) {
    puVar1 = param_3;
  }
  FUN_004dfa15(&local_8,0,param_1,param_2,puVar1,local_30);
  thunk_FUN_004a54e0();
  return local_8;
}

