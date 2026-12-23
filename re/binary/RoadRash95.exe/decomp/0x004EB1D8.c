
undefined4 FUN_004eb1d8(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (DAT_005d67c8 == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    uVar2 = 0x16;
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else {
    *param_1 = DAT_005d67c8;
    uVar2 = 0;
  }
  return uVar2;
}

