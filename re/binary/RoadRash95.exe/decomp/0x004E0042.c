
undefined4
FUN_004e0042(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined *param_4)

{
  undefined *puVar1;
  undefined1 local_30 [40];
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  thunk_FUN_004a52a0(0);
  puVar1 = &DAT_005d62e4;
  if (param_4 != (undefined *)0x0) {
    puVar1 = param_4;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_3 = 1;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_1 = 0;
    param_2 = &DAT_00504d2e;
  }
  FUN_004dfa15(&local_8,param_1,param_2,param_3,puVar1,local_30);
  thunk_FUN_004a54e0();
  return local_8;
}

