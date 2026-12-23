
undefined4 __fastcall allocate(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  puVar1 = (undefined4 *)thunk_FUN_004dc155();
  *puVar1 = 0x22;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return 0x22;
}

