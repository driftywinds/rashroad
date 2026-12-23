
undefined4 thunk_FUN_004d4ed4(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0x16;
  }
  *param_1 = DAT_005d67e0;
  return 0;
}

