
void __fastcall FUN_00464e80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_10;
  int local_c;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_1 + 0xc;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0xc + param_1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_1 + 8;
  uVar3 = 0;
  piVar4 = (int *)(param_1 + (uint)*(byte *)(param_1 + 0x15) * 4);
  do {
    *piVar4 = *piVar4 + param_1;
    piVar4 = piVar4 + 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 <= *(byte *)(param_1 + 0x19));
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  local_c = 1 << (*(byte *)(param_1 + 0x1a) & 0x1f);
  local_10 = 0;
  do {
    iVar5 = 1 << (*(byte *)(param_1 + 0x1b) & 0x1f);
    uVar3 = 0;
    do {
      piVar4 = (int *)(*(int *)(param_1 + (*(byte *)(param_1 + 0x15) + uVar3) * 4) + local_10 * 4);
      iVar2 = *piVar4 + 8 + param_1;
      *piVar4 = iVar2;
      *(int *)(iVar1 + 8) = iVar2;
      thunk_FUN_0041c8b0();
      uVar3 = uVar3 + 1;
      *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(&DAT_00602660 + local_c * 4);
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 * 2;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(&DAT_00602660 + iVar2);
    } while (uVar3 <= *(byte *)(param_1 + 0x19));
    local_c = local_c * 2;
    local_10 = local_10 + 1;
  } while (local_10 <= *(byte *)(param_1 + 0x18));
  return;
}

