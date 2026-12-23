
undefined4 __fastcall thunk_FUN_004758c0(int param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  psVar2 = (short *)(&DAT_005cfef8 + param_1 * 0x1e);
  do {
    if (*psVar2 != -1) {
      thunk_FUN_00477380(6);
      *(undefined2 *)(&DAT_005cfef8 + (param_1 * 0xf + iVar1) * 2) = 0xffff;
      return 1;
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar1 < 0xf);
  return 0;
}

