
undefined4 FUN_004f0409(int param_1)

{
  undefined4 *puVar1;
  
  if ((((param_1 != 1) && (param_1 != 3)) && (param_1 != 0xd)) &&
     ((param_1 != 0x10 && (param_1 != 0x11)))) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
  }
  return 0xffffffff;
}

