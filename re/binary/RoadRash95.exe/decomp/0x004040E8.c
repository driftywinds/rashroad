
int thunk_FUN_00414c20(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  
  iVar5 = thunk_FUN_0044a6b0(*(int *)(param_1 + 0xcc) + param_2,0,param_1);
  iVar6 = thunk_FUN_0044a6b0(*(int *)(param_1 + 0xcc) + param_2,0,param_1);
  if ((iVar5 == 0) || (iVar6 == 0)) {
    return 0;
  }
  *(undefined1 *)(iVar5 + 0x328) = param_5;
  *(int *)(iVar5 + 0x324) = param_3;
  thunk_FUN_00444b50();
  *(int *)(iVar5 + 0x2fc) = iVar6;
  *(int *)(iVar5 + 0x144) = iVar6;
  *(undefined4 *)(iVar5 + 0x2f4) = 0;
  *(undefined1 *)(iVar5 + 0x300) = 1;
  uVar9 = (*(undefined4 **)(iVar5 + 0x2c))[1];
  *(undefined4 *)(iVar5 + 0x304) = **(undefined4 **)(iVar5 + 0x2c);
  *(undefined4 *)(iVar5 + 0x308) = uVar9;
  *(undefined4 *)(iVar5 + 0x30c) = 0;
  *(undefined4 *)(iVar5 + 0x310) = 0;
  *(undefined4 *)(iVar5 + 0x314) = 0;
  *(int *)(iVar6 + 0x1c4) = iVar5;
  *(int *)(iVar6 + 0x144) = iVar5;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    thunk_FUN_00456330();
  }
  thunk_FUN_00419580(param_2,param_4);
  iVar13 = (int)(char)param_4;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') {
    puVar7 = (undefined4 *)(&DAT_0058ea98 + iVar13 * 0x40);
  }
  else {
    puVar7 = (undefined4 *)thunk_FUN_0042adf0();
    *(undefined4 **)(iVar6 + 0x1e4) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0045f770();
    }
    iVar14 = iVar13 * 0x40;
    uVar9 = *(undefined4 *)(iVar14 + 0x58ea9c);
    uVar2 = *(undefined4 *)(&DAT_0058eaa0 + iVar14);
    uVar3 = *(undefined4 *)(&DAT_0058eaa4 + iVar14);
    *puVar7 = *(undefined4 *)(&DAT_0058ea98 + iVar14);
    puVar7[1] = uVar9;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    uVar9 = *(undefined4 *)(iVar14 + 0x58eaac);
    uVar2 = *(undefined4 *)(iVar14 + 0x58eab0);
    uVar3 = *(undefined4 *)(iVar14 + 0x58eab4);
    puVar7[4] = *(undefined4 *)(&DAT_0058eaa8 + iVar14);
    puVar7[5] = uVar9;
    puVar7[6] = uVar2;
    puVar7[7] = uVar3;
    uVar9 = *(undefined4 *)(iVar14 + 0x58eabc);
    uVar2 = *(undefined4 *)(iVar14 + 0x58eac0);
    uVar3 = *(undefined4 *)(iVar14 + 0x58eac4);
    puVar7[8] = *(undefined4 *)(&DAT_0058eab8 + iVar14);
    puVar7[9] = uVar9;
    puVar7[10] = uVar2;
    puVar7[0xb] = uVar3;
    uVar9 = *(undefined4 *)(iVar14 + 0x58eacc);
    uVar2 = *(undefined4 *)(iVar14 + 0x58ead0);
    uVar3 = *(undefined4 *)(iVar14 + 0x58ead4);
    puVar7[0xc] = *(undefined4 *)(&DAT_0058eac8 + iVar14);
    puVar7[0xd] = uVar9;
    puVar7[0xe] = uVar2;
    puVar7[0xf] = uVar3;
    puVar7 = *(undefined4 **)(iVar6 + 0x1e4);
  }
  *(undefined4 **)(iVar6 + 0x1e0) = puVar7;
  *puVar7 = 0;
  if (**(int **)(iVar6 + 0x1e0) != 0) {
    thunk_FUN_0046dd40(200);
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x1e0) + 0x10) = 0;
  *(undefined1 *)(iVar6 + 0x1e9) = 0;
  *(undefined4 *)(iVar6 + 0x1ec) = 0;
  if ((param_3 == 0) && (DAT_005cd4cc != 1)) {
    uVar4 = DAT_006041a4;
  }
  else {
    uVar4 = (&DAT_0058e8a8)[(uint)DAT_006041a2 + iVar13 * 5];
  }
  *(undefined1 *)(*(int *)(iVar6 + 0x1e0) + 5) = uVar4;
  iVar13 = *(int *)(*(int *)(iVar5 + 0x2fc) + 0x1e0);
  *(undefined4 *)(iVar13 + 0x38) = *(undefined4 *)(iVar13 + 0x34);
  iVar13 = *(int *)(*(int *)(iVar5 + 0x2fc) + 0x1e0);
  *(undefined4 *)(iVar13 + 0x3c) = *(undefined4 *)(iVar13 + 0x38);
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1d4) =
       *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1e0) + 0x18 + (uint)DAT_006041a2 * 4);
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1c8) =
       *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1d4);
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1cc) = 0;
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1d0) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x160) = 0;
  *(undefined1 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x164) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x168) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x16c) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x170) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x174) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x178) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x17c) = 0;
  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8) + 0x180) = 0;
  *(undefined4 *)(iVar5 + 0x2f0) = *(undefined4 *)(iVar5 + 0x2ec);
  thunk_FUN_0041abc0();
  iVar13 = *(int *)(iVar5 + 0x2fc);
  *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(*(int *)(iVar13 + 0x1d8) + 0x194);
  *(undefined4 *)(iVar5 + 0x30c) = 600;
  uVar8 = (uint)DAT_006041a2;
  *(undefined4 *)(iVar5 + 0x314) = 0;
  *(uint *)(iVar5 + 0x310) = ((uVar8 + 9) * 1000 >> 8) * 600;
  uVar9 = thunk_FUN_00416630();
  *(undefined4 *)(iVar13 + 0x1f8) = uVar9;
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0x1fc) = 0;
  *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 500) = *(undefined4 *)(*(int *)(iVar5 + 0x2fc) + 0xc);
  thunk_FUN_0041af50();
  bVar1 = *(byte *)(*(int *)(iVar6 + 0x1e0) + 5);
  puVar10 = (undefined1 *)(&DAT_005a699c)[bVar1];
  iVar13 = *(int *)(*(int *)(iVar6 + 0x1e0) + 0xc) / 2;
  if (puVar10 == (undefined1 *)0x0) {
    puVar10 = (undefined1 *)thunk_FUN_00429ea0(8);
    (&DAT_005a699c)[bVar1] = puVar10;
    if (puVar10 == (undefined1 *)0x0) goto LAB_004151b0;
  }
  *(undefined1 *)(iVar5 + 0x1bc) = *puVar10;
  *(undefined4 *)(iVar5 + 0x168) = *(undefined4 *)(puVar10 + 4);
  *(undefined4 *)(iVar5 + 0x16c) = *(undefined4 *)(puVar10 + 8);
  *(undefined4 *)(iVar5 + 0x170) = *(undefined4 *)(puVar10 + 0xc);
  *(undefined4 *)(iVar5 + 0x1b4) = *(undefined4 *)(puVar10 + 0x10);
  *(undefined4 *)(iVar5 + 0x1b8) = *(undefined4 *)(puVar10 + 0x14);
  iVar14 = *(int *)(puVar10 + 0x18);
  puVar7 = (undefined4 *)(puVar10 + 0x1c);
  puVar18 = (undefined4 *)(iVar5 + 0x1c4);
  for (iVar15 = 0x4c; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar18 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar18 = puVar18 + 1;
  }
  iVar15 = iVar14 + 0x4b;
  iVar11 = *(int *)(iVar5 + 0x250) * iVar15 * 0x100;
  *(int *)(iVar5 + 0x250) = iVar11;
  iVar16 = iVar14 + ((int)(iVar13 + (iVar13 >> 0x1f & 3U)) >> 2);
  iVar17 = *(int *)(iVar5 + 0x26c) * iVar15 * 0x100;
  *(int *)(iVar5 + 0x26c) = iVar17;
  iVar12 = (*(int *)(iVar5 + 0x2a0) * iVar15) / iVar16;
  *(int *)(iVar5 + 0x2a0) = iVar12;
  iVar16 = (*(int *)(iVar5 + 0x2a4) * iVar15) / iVar16;
  *(int *)(iVar5 + 0x2a4) = iVar16;
  *(undefined4 *)(iVar5 + 0x29c) = 0x2e00;
  *(int *)(iVar5 + 0x2a8) = (int)(0x2e00 / (longlong)iVar12);
  *(int *)(iVar5 + 0x2ac) = (int)(0x2e00 / (longlong)iVar16);
  iVar13 = iVar14 + 0x4b + ((int)(iVar13 + -0x4b + (iVar13 + -0x4b >> 0x1f & 7U)) >> 3);
  iVar11 = iVar11 / iVar13;
  iVar17 = iVar17 / iVar13;
  *(int *)(iVar5 + 0x260) = iVar11;
  *(int *)(iVar5 + 0x27c) = iVar17;
  iVar13 = 0xf;
  if (*(int *)(iVar5 + 0x254) < 0xf) {
    iVar13 = *(int *)(iVar5 + 0x254);
  }
  *(int *)(iVar5 + 0x264) = iVar11 / iVar13;
  iVar13 = 0xf;
  if (*(int *)(iVar5 + 600) < 0xf) {
    iVar13 = *(int *)(iVar5 + 600);
  }
  *(int *)(iVar5 + 0x268) = iVar11 / iVar13;
  iVar13 = 0xf;
  if (*(int *)(iVar5 + 0x270) < 0xf) {
    iVar13 = *(int *)(iVar5 + 0x270);
  }
  *(int *)(iVar5 + 0x280) = iVar17 / iVar13;
  iVar13 = 0xf;
  if (*(int *)(iVar5 + 0x274) < 0xf) {
    iVar13 = *(int *)(iVar5 + 0x274);
  }
  *(int *)(iVar5 + 0x284) = iVar17 / iVar13;
  *(undefined4 *)(iVar5 + 0x2c4) = 0x14;
  *(undefined4 *)(iVar5 + 0x248) = 0x2000;
  *(undefined4 *)(iVar5 + 0x2dc) = 0x2000;
LAB_004151b0:
  if ((param_3 == 1) || (param_3 == 2)) {
    uVar8 = (uint)DAT_006041a2;
    *(int *)(iVar5 + 0x1d0) = *(int *)(iVar5 + 0x1d0) + -0x19;
    *(int *)(iVar5 + 0x1e0) = *(int *)(iVar5 + 0x1e0) + -0xf;
    *(int *)(iVar5 + 0x1f0) = *(int *)(iVar5 + 0x1f0) + -8;
    iVar13 = *(int *)(&DAT_0058f02c + uVar8 * 4);
    *(int *)(iVar5 + 0x200) = *(int *)(iVar5 + 0x200) + -4;
    *(int *)(iVar5 + 0x260) = (iVar13 * *(int *)(iVar5 + 0x260)) / 100;
  }
  thunk_FUN_0045c4b0();
  thunk_FUN_0045c4b0();
  thunk_FUN_0044e380();
  if (param_3 != 2) {
    *(undefined4 *)(iVar6 + 0xac) = 0;
    *(undefined4 *)(iVar5 + 0xac) = 0;
  }
  return iVar5;
}

