
void thunk_FUN_004d3020(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x21;
  }
  else if ((param_1 == 2) || (param_1 == 3)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x22;
    return;
  }
  return;
}

