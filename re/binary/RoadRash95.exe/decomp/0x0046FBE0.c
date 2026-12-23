
void __fastcall FUN_0046fbe0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  iVar3 = *(int *)(param_2 + 0xe8);
  local_18 = (int *)(param_2 + 0xf4);
  *(int *)(param_2 + 0xf0) = iVar3 - *(int *)(param_1 + 0x84);
  iVar4 = *(int *)(param_2 + 0xec);
  local_1c = 2;
  *(int *)(param_2 + 0xf8) = *(int *)(param_1 + 0xa4) + iVar4;
  *local_18 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_1 + 0xa8);
  *(int *)(param_2 + 0x100) = iVar3 - *(int *)(param_1 + 0x8c);
  *(int *)(param_2 + 0x108) = *(int *)(param_1 + 0xac) + iVar4;
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_1 + 0xb0);
  *(int *)(param_2 + 0x110) = iVar3 - *(int *)(param_1 + 0x94);
  *(int *)(param_2 + 0x118) = *(int *)(param_1 + 0xb4) + iVar4;
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_2 + 0x140) = 0;
  *(undefined4 *)(param_2 + 0x144) = 0;
  *(undefined1 *)(param_2 + 0x3c) = 4;
  *(undefined1 *)(param_2 + 0x148) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 8);
  local_14 = (int *)(param_2 + 0x120);
  *(undefined1 *)(param_2 + 0x149) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 9);
  do {
    local_10 = 3;
    iVar3 = 0;
    iVar4 = local_14[-0xe];
    local_c = local_18;
    local_8 = local_14;
    do {
      iVar1 = *local_c;
      iVar2 = local_c[-1];
      iVar4 = iVar2 - iVar4;
      iVar5 = -iVar4;
      if (-1 < iVar4) {
        iVar5 = iVar4;
      }
      iVar4 = iVar3 - iVar1;
      if (-1 < iVar1 - iVar3) {
        iVar4 = iVar1 - iVar3;
      }
      iVar3 = iVar4;
      if (iVar5 < iVar4) {
        iVar3 = iVar5;
      }
      iVar4 = 0x10000 - (iVar4 << 0x10) / ((iVar4 - (iVar3 >> 1)) + iVar5);
      iVar3 = 0;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      iVar3 = (iVar3 << 5) >> 0x10;
      if (0x1f < iVar3) {
        iVar3 = 0x1f;
      }
      *local_8 = iVar3;
      local_8 = local_8 + 2;
      local_c = local_c + 4;
      local_10 = local_10 + -1;
      iVar3 = iVar1;
      iVar4 = iVar2;
    } while (local_10 != 0);
    local_14 = local_14 + 1;
    local_18 = local_18 + 2;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}

