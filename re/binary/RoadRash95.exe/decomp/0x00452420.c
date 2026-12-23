
void __fastcall FUN_00452420(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined *puVar6;
  uint *puVar7;
  bool bVar8;
  byte *local_14;
  char *local_10;
  byte *local_c;
  byte local_5;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    bVar8 = *(int *)(param_1 + 0xc4) != 4;
    if (bVar8) {
      iVar2 = *(int *)(param_1 + 0x1c4);
      local_14 = (byte *)(iVar2 + 0x328);
      local_5 = *local_14;
      iVar3 = (int)(char)local_5;
      local_c = &DAT_00615680 + iVar3 * 0x18;
      puVar7 = (uint *)(&DAT_00615690 + iVar3 * 0x18);
      local_10 = &DAT_00615693 + iVar3 * 0x18;
      puVar6 = &DAT_00615686 + iVar3 * 0x18;
      puVar4 = &DAT_00615685 + iVar3 * 0x18;
    }
    else {
      local_14 = (byte *)(param_1 + 0x328);
      local_5 = *local_14;
      iVar2 = (int)(char)local_5;
      local_c = &DAT_00615980 + iVar2 * 0x18;
      puVar7 = (uint *)(&DAT_00615990 + iVar2 * 0x18);
      local_10 = &DAT_00615993 + iVar2 * 0x18;
      puVar6 = &DAT_00615986 + iVar2 * 0x18;
      puVar4 = &DAT_00615985 + iVar2 * 0x18;
      iVar2 = param_1;
    }
    *local_c = (bVar8 + '\x01') * '\x10' | local_5 & 0xf;
    (&DAT_005c5bb8)[(char)*local_14] = *(undefined1 *)(iVar2 + 0x2f4);
    *(undefined4 *)(local_c + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(local_c + 8) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(local_c + 0x14) = *(undefined4 *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x5c) < 0xff0001) {
      uVar1 = (undefined1)((uint)*(int *)(param_1 + 0x5c) >> 0x10);
    }
    else {
      uVar1 = 0x7f;
    }
    *puVar4 = uVar1;
    if (*(int *)(param_1 + 0x60) < 0xff0001) {
      uVar1 = (undefined1)((uint)*(int *)(param_1 + 0x60) >> 0x10);
    }
    else {
      uVar1 = 0x7f;
    }
    *puVar6 = uVar1;
    if (*(int **)(iVar2 + 0x2c) == (int *)0x0) {
      *local_10 = *(char *)(*(int *)(*(int *)(iVar2 + 0x304) + 0x10) + 0x30) + -1;
      uVar5 = *(uint *)(iVar2 + 0x308);
    }
    else {
      *local_10 = *(char *)(*(int *)(**(int **)(iVar2 + 0x2c) + 0x10) + 0x30) + -1;
      uVar5 = *(uint *)(*(int *)(iVar2 + 0x2c) + 4);
    }
    *puVar7 = (uVar5 ^ *puVar7) & 0xffffff ^ *puVar7;
    thunk_FUN_00451110();
  }
  return;
}

