
void __fastcall thunk_FUN_004b63e0(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_004a6500();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x48);
  thunk_FUN_004dcf32(iVar1,(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
  thunk_FUN_004dcfa7(iVar1,(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 4));
  if ((*(uint *)(iVar1 + 0x350) & 2) == 0) {
    *(uint *)(iVar1 + 0x350) = *(uint *)(iVar1 + 0x350) | 2;
    *(undefined1 *)(param_1 + 0x14) = 2;
  }
  return;
}

