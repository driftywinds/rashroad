
void __fastcall thunk_FUN_0041b8d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(byte *)(param_1 + 0xc0) & 0x10) != 0) || ((param_1 == DAT_005a69ec && (0 < DAT_005cd4e4)))
     ) {
    thunk_FUN_0041b800();
    return;
  }
  iVar1 = *(int *)(param_1 + 0x240);
  if (*(int *)(param_1 + 0x260) < param_2) {
    param_2 = *(int *)(param_1 + 0x260);
  }
  if (iVar1 < param_2) {
    iVar2 = *(int *)(param_1 + 0x264) * *(int *)(param_1 + 0x18);
    iVar3 = iVar1 + iVar2;
    if (param_2 - iVar1 <= iVar2) {
      iVar3 = param_2;
    }
  }
  else {
    iVar3 = iVar1;
    if (param_2 < iVar1) {
      iVar3 = *(int *)(param_1 + 0x268) * *(int *)(param_1 + 0x18);
      if (iVar3 < iVar1 - param_2) {
        iVar3 = iVar1 - iVar3;
      }
      else {
        iVar3 = param_2;
      }
    }
  }
  if (*(char *)(param_1 + 0x244) == '\0') {
    if (iVar3 < 1) {
      *(int *)(param_1 + 0x240) = iVar3;
      *(int *)(param_1 + 0x114) = iVar3 >> 8;
      return;
    }
    iVar1 = *(int *)(param_1 + (*(int *)(param_1 + 0x23c) + 0x1d) * 0x10) * iVar3 >> 0x10;
    *(int *)(param_1 + 0x114) = iVar1;
    if ((*(byte *)(param_1 + 0xc0) & 0x20) != 0) {
      iVar1 = iVar1 * DAT_00590dbc;
      *(int *)(param_1 + 0x240) = iVar3;
      *(int *)(param_1 + 0x114) = iVar1 >> 8;
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  *(int *)(param_1 + 0x240) = iVar3;
  return;
}

