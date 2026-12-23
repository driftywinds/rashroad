
undefined4 __fastcall thunk_FUN_004d004d(int *param_1)

{
  undefined4 *puVar1;
  
  if ((*param_1 == 0) || (param_1[6] == 0)) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0;
  }
  return 1;
}

