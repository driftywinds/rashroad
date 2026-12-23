
int __fastcall thunk_FUN_0041bf50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = param_1 + (param_2 + 1) * 0x1c;
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(&DAT_00602660 + *(int *)(iVar1 + 0x14) * 4);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(&DAT_00602660 + *(int *)(iVar1 + 0x18) * 4);
  if (param_2 < *(int *)(*(int *)(param_1 + 8) + 0x10)) {
    *(int *)(iVar2 + 0x40) = param_2;
  }
  return iVar1;
}

