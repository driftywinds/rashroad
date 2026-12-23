
void __fastcall FUN_00464f90(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *local_10;
  int local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x14) & 3) == 0) {
    iVar4 = *(int *)(param_1 + 8) + 0xc + param_1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0xc + param_1;
    *(int *)(param_1 + 8) = iVar4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_1 + 8;
    uVar1 = 0;
    piVar6 = (int *)(param_1 + (uint)*(byte *)(param_1 + 0x15) * 4);
    do {
      *piVar6 = *piVar6 + param_1;
      piVar6 = piVar6 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 <= *(byte *)(param_1 + 0x19));
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    local_c = 1 << (*(byte *)(param_1 + 0x1a) & 0x1f);
    local_8 = 0;
    do {
      iVar2 = 1 << (*(byte *)(param_1 + 0x1b) & 0x1f);
      uVar1 = 0;
      do {
        piVar6 = (int *)(*(int *)(param_1 + (*(byte *)(param_1 + 0x15) + uVar1) * 4) + local_8 * 4);
        iVar3 = *piVar6 + 8 + param_1;
        *piVar6 = iVar3;
        *(int *)(iVar4 + 8) = iVar3;
        thunk_FUN_0041c8b0();
        uVar1 = uVar1 + 1;
        *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(&DAT_00602660 + local_c * 4);
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 * 2;
        *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(&DAT_00602660 + iVar3);
      } while (uVar1 <= *(byte *)(param_1 + 0x19));
      local_c = local_c * 2;
      local_8 = local_8 + 1;
    } while (local_8 <= *(byte *)(param_1 + 0x18));
  }
  else if ((*(byte *)(param_1 + 0x14) & 3) == 1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_1 + 0xc;
    iVar4 = *(int *)(param_1 + 8) + 0xc + param_1;
    local_8 = 0;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_1 + 8;
    *(int *)(param_1 + 8) = iVar4;
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    local_10 = (byte *)(param_1 + (uint)*(byte *)(param_1 + 0x16) * 4);
    do {
      uVar1 = (uint)local_10[1];
      uVar5 = (uint)*local_10;
      if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
        uVar1 = 1 << (local_10[1] & 0x1f);
        uVar5 = 1 << (*local_10 & 0x1f);
      }
      iVar2 = *(byte *)(param_1 + 0x15) + local_8;
      iVar3 = *(int *)(param_1 + iVar2 * 4) + 8 + param_1;
      *(int *)(param_1 + iVar2 * 4) = iVar3;
      *(int *)(iVar4 + 8) = iVar3;
      thunk_FUN_0041c8b0();
      local_8 = local_8 + 1;
      *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(&DAT_00602660 + uVar5 * 4);
      *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(&DAT_00602660 + uVar1 * 4);
      local_10 = local_10 + 2;
    } while (local_8 <= *(byte *)(param_1 + 0x18));
    return;
  }
  return;
}

