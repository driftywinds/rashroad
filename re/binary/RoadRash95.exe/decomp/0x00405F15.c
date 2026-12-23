
void __fastcall thunk_FUN_004745e0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iStack_8;
  
  DAT_005f3a74 = 0;
  DAT_005ce8c4 = param_1;
  DAT_005ce8c8 = thunk_FUN_0044b3f0(0);
  DAT_005f3a71 = 0;
  thunk_FUN_00474b20();
  DAT_005f3a71 = 1;
  FUN_00405551();
  thunk_FUN_00474050(0);
  DAT_005f3a70 = 0;
  thunk_FUN_0046ef90();
  thunk_FUN_00471e00(1);
  thunk_FUN_00471e00(0);
  DAT_005f3a7c = param_2 + -0x3000;
  DAT_005f3a78 = param_2 + 0x5000;
  DAT_005f3234 = param_2;
  thunk_FUN_00471d50();
  thunk_FUN_00471d50();
  puVar6 = &DAT_005d6820;
  puVar3 = &DAT_005f3a80;
  do {
    *puVar3 = puVar6;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 0xbe;
  } while ((int)puVar3 < 0x5f3c80);
  uVar8 = 0xffffffff;
  iStack_8 = 0x80;
  piVar7 = &DAT_005f3a80;
  do {
    piVar1 = (int *)*piVar7;
    piVar7 = piVar7 + 1;
    iVar5 = (&DAT_005f3a80)[uVar8 + 2 & 0x7f];
    *piVar1 = iVar5;
    uVar4 = uVar8 & 0x7f;
    uVar8 = uVar8 + 1;
    iStack_8 = iStack_8 + -1;
    iVar2 = (&DAT_005f3a80)[uVar4];
    piVar1[1] = iVar2;
    piVar1[0xe] = iVar5 + 0x30;
    iVar9 = iVar5 + 0x30;
    piVar1[0xf] = iVar9;
    piVar1[0x10] = iVar9;
    piVar1[0x11] = iVar9;
    iVar5 = iVar5 + 0x194;
    piVar1[0x67] = iVar5;
    piVar1[0x68] = iVar5;
    piVar1[0x69] = iVar5;
    piVar1[0x6a] = iVar5;
    iVar9 = iVar2 + 0x30;
    piVar1[0x12] = iVar9;
    piVar1[0x13] = iVar9;
    piVar1[0x14] = iVar9;
    piVar1[0x15] = iVar9;
    iVar2 = iVar2 + 0x194;
    piVar1[0x6b] = iVar2;
    piVar1[0x6c] = iVar2;
    piVar1[0x6d] = iVar2;
    piVar1[0x6e] = iVar2;
  } while (iStack_8 != 0);
  iVar9 = 0;
  puVar3 = (undefined4 *)(&DAT_005f3a80)[DAT_005f3a7c >> 8 & 0x7f];
  do {
    puVar3[2] = 0;
    puVar6 = puVar3 + 0xc;
    puVar3[5] = puVar6;
    puVar3[6] = puVar6;
    puVar3[3] = puVar6;
    puVar3[4] = puVar6;
    puVar3[0x16] = puVar3;
    puVar3[0x6f] = puVar3;
    *(undefined1 *)(puVar3 + 7) = 1;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0xffffffff;
    thunk_FUN_00474490();
    thunk_FUN_00474490();
    iVar5 = DAT_005f3a7c + iVar9;
    iVar9 = iVar9 + 0x100;
    puVar3[2] = iVar5;
    puVar3 = (undefined4 *)*puVar3;
  } while (iVar9 < 0x8000);
  iVar9 = 0;
  do {
    thunk_FUN_00475190();
    thunk_FUN_00471160();
    iVar9 = iVar9 + 0x100;
  } while (iVar9 < 0x8000);
  piVar7 = *(int **)((&DAT_005f3a80)[DAT_005f3a7c >> 8 & 0x7f] + 0xc);
  thunk_FUN_0046f490(1);
  thunk_FUN_0046f490(0);
  *(int **)(*piVar7 + 0x18) = piVar7;
  *(int **)(*piVar7 + 0x1c) = piVar7;
  iVar9 = 0x5b;
  do {
    thunk_FUN_0046f230();
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = 0xe;
  do {
    thunk_FUN_0046f230();
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  DAT_005ce8cc = 1;
  DAT_005f3a70 = 1;
  return;
}

