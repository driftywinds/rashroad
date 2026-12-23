
undefined4 __fastcall thunk_FUN_00454320(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(char *)(param_1 + 0x328);
  if ((&DAT_00614909)[iVar1 * 0x18] == '\0') {
    return 0;
  }
  (&DAT_00614909)[iVar1 * 0x18] = 0;
  return *(undefined4 *)(&DAT_00614905 + iVar1 * 0x18);
}

