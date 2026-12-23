
undefined4 FUN_004dc16f(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    thunk_FUN_004dbef6();
    uVar2 = 0x16;
  }
  else {
    puVar1 = (undefined4 *)thunk_FUN_004dc13b();
    *param_1 = *puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

