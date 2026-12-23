
undefined4 thunk_FUN_004e87d7(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) {
    uVar2 = DAT_005d67ac;
    DAT_005d67ac = param_1;
    return uVar2;
  }
  if (param_1 == 3) {
    return DAT_005d67ac;
  }
  puVar1 = (undefined4 *)thunk_FUN_004dc155();
  *puVar1 = 0x16;
  thunk_FUN_004dbef6();
  return 0xffffffff;
}

