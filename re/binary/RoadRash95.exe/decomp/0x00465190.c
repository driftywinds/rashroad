
void __fastcall FUN_00465190(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *local_10;
  uint local_8;
  
  local_8 = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_1 + 0xc;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_1 + 0xc;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_1 + 8;
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  local_10 = (byte *)(param_1 + (uint)*(byte *)(param_1 + 0x16) * 4);
  do {
    uVar4 = (uint)local_10[1];
    uVar2 = (uint)*local_10;
    if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
      uVar4 = 1 << (local_10[1] & 0x1f);
      uVar2 = 1 << (*local_10 & 0x1f);
    }
    iVar3 = *(byte *)(param_1 + 0x15) + local_8;
    iVar5 = *(int *)(param_1 + iVar3 * 4) + 8 + param_1;
    *(int *)(param_1 + iVar3 * 4) = iVar5;
    *(int *)(iVar1 + 8) = iVar5;
    thunk_FUN_0041c8b0();
    local_8 = local_8 + 1;
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(&DAT_00602660 + uVar2 * 4);
    local_10 = local_10 + 2;
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(&DAT_00602660 + uVar4 * 4);
  } while (local_8 <= *(byte *)(param_1 + 0x18));
  return;
}

