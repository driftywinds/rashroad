
undefined4 __fastcall thunk_FUN_004d0001(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return 0;
  }
  return 1;
}

