
void __fastcall thunk_FUN_004525f0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined *puStack_1c;
  char *pcStack_14;
  byte *pbStack_10;
  uint *puStack_c;
  byte bStack_5;
  
  if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
    if (*(int *)(param_1 + 0xc4) == 4) {
      bStack_5 = *(byte *)(param_1 + 0x328);
      iVar2 = (int)(char)bStack_5;
      pcStack_14 = &DAT_00615993 + iVar2 * 0x18;
      pbStack_10 = &DAT_00615980 + iVar2 * 0x18;
      puStack_c = (uint *)(&DAT_00615990 + iVar2 * 0x18);
      pbVar6 = &DAT_00615987 + iVar2 * 0x18;
      puStack_1c = &DAT_00615986 + iVar2 * 0x18;
      puVar4 = &DAT_00615985 + iVar2 * 0x18;
      iVar3 = 4;
      iVar2 = param_1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c4);
      bStack_5 = *(byte *)(iVar2 + 0x328);
      iVar3 = (int)(char)bStack_5;
      pcStack_14 = &DAT_00615693 + iVar3 * 0x18;
      pbStack_10 = &DAT_00615680 + iVar3 * 0x18;
      puStack_c = (uint *)(&DAT_00615690 + iVar3 * 0x18);
      pbVar6 = &DAT_00615687 + iVar3 * 0x18;
      puStack_1c = &DAT_00615686 + iVar3 * 0x18;
      puVar4 = &DAT_00615685 + iVar3 * 0x18;
      iVar3 = *(int *)(param_1 + 0xc4);
    }
    pcVar7 = (char *)(iVar2 + 0x328);
    *pbStack_10 = ((iVar3 != 4) + '\x01') * '\x10' | bStack_5 & 0xf;
    *(undefined4 *)(pbStack_10 + 1) = DAT_006036e8;
    (&DAT_005c5bb8)[*pcVar7] = *(undefined1 *)(iVar2 + 0x2f4);
    *(undefined4 *)(pbStack_10 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(pbStack_10 + 8) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(pbStack_10 + 0x14) = *(undefined4 *)(param_1 + 0x20);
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
    *puStack_1c = uVar1;
    if (*(int **)(iVar2 + 0x2c) == (int *)0x0) {
      *pcStack_14 = *(char *)(*(int *)(*(int *)(iVar2 + 0x304) + 0x10) + 0x30) + -1;
      uVar5 = (*(uint *)(iVar2 + 0x308) ^ *puStack_c) & 0xffffff ^ *puStack_c;
    }
    else {
      *pcStack_14 = *(char *)(*(int *)(**(int **)(iVar2 + 0x2c) + 0x10) + 0x30) + -1;
      uVar5 = (*(uint *)(*(int *)(iVar2 + 0x2c) + 4) ^ *puStack_c) & 0xffffff ^ *puStack_c;
    }
    *puStack_c = uVar5;
    if ((&DAT_005c560c)[*pcVar7] != '\0') {
      *pbVar6 = *pbVar6 | 1;
      (&DAT_005c560c)[*pcVar7] = 0;
      thunk_FUN_00451110();
      return;
    }
    *pbVar6 = *pbVar6 & 0xfe;
    thunk_FUN_00451110();
  }
  return;
}

