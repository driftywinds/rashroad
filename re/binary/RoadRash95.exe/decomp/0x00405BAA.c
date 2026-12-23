
int __fastcall thunk_FUN_00465aa0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + 8) = **(undefined4 **)(param_1 + (uint)*(byte *)(param_1 + 0x15) * 4);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x3c) =
       *(undefined4 *)(&DAT_00602660 + (4 << (*(byte *)(param_1 + 0x1a) & 0x1f)));
  *(undefined4 *)(iVar1 + 0x40) =
       *(undefined4 *)(&DAT_00602660 + (4 << (*(byte *)(param_1 + 0x1b) & 0x1f)));
  return iVar1;
}

