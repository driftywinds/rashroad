
void __fastcall thunk_FUN_0046d3e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x3c);
    if ((int)uVar2 < 0) {
      uVar2 = 1 << ((byte)uVar2 & 0x1f);
    }
    else {
      uVar2 = uVar2 & 0x1ff;
    }
    uVar1 = *(uint *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(&DAT_00602660 + uVar2 * 4);
    if ((int)uVar1 < 0) {
      *(undefined4 *)(param_1 + 0x40) =
           *(undefined4 *)(&DAT_00602660 + (1 << ((byte)uVar1 & 0x1f)) * 4);
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(&DAT_00602660 + (uVar1 & 0x1ff) * 4);
  }
  return;
}

