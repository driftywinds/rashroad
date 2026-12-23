
undefined4 FUN_004dc1f4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = thunk_FUN_004dcd37();
  if (iVar1 == 0) {
    return 0xc;
  }
  puVar2 = (undefined4 *)thunk_FUN_004dc155();
  *puVar2 = param_1;
  return 0;
}

