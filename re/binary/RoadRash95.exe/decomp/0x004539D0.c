
undefined4 __fastcall FUN_004539d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == 0xf) {
    iVar7 = 0xf;
  }
  else {
    iVar7 = (int)*(char *)((&DAT_0061af40)[param_2] + 0x328);
  }
  iVar9 = param_1 * 0x10 + iVar7;
  if ((&DAT_005c5f50)[iVar9] != '\0') {
    uVar2 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar8 = iVar7 * 0x18;
    uVar3 = *(undefined4 *)(&DAT_00617e00 + iVar8);
    uVar4 = *(undefined4 *)(iVar8 + 0x617e04);
    uVar5 = *(undefined4 *)(iVar8 + 0x617e08);
    uVar6 = *(undefined4 *)(iVar8 + 0x617e0c);
    (&DAT_005c5f50)[iVar9] = 0;
    iVar8 = param_1 * 0x4c;
    puVar1 = (undefined4 *)(&DAT_005c5622 + uVar2 * 0x18 + iVar8);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
    *(undefined8 *)(&DAT_005c5632 + uVar2 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_00617e10 + iVar7 * 0x18);
    (&DAT_005c5621)[iVar8] = (&DAT_005c5621)[iVar8] | (byte)(1 << (uVar2 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar2 + 1;
    if ((uVar2 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00453b60;
  }
  if ((&DAT_005c5fd0)[iVar9] != '\0') {
    uVar2 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar8 = iVar7 * 0x18;
    uVar3 = *(undefined4 *)(&DAT_00617ae0 + iVar8);
    uVar4 = *(undefined4 *)(iVar8 + 0x617ae4);
    uVar5 = *(undefined4 *)(iVar8 + 0x617ae8);
    uVar6 = *(undefined4 *)(iVar8 + 0x617aec);
    (&DAT_005c5fd0)[iVar9] = 0;
    iVar8 = param_1 * 0x4c;
    puVar1 = (undefined4 *)(&DAT_005c5622 + uVar2 * 0x18 + iVar8);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
    *(undefined8 *)(&DAT_005c5632 + uVar2 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_00617af0 + iVar7 * 0x18);
    (&DAT_005c5621)[iVar8] = (&DAT_005c5621)[iVar8] | (byte)(1 << (uVar2 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar2 + 1;
    if ((uVar2 + 1 == 3) && (FUN_0044fd80(), DAT_005959e4 == 0x184)) goto LAB_00453b60;
  }
  if ((&DAT_005c6050)[iVar9] == '\0') {
    return 0;
  }
  uVar2 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
  iVar8 = param_1 * 0x4c;
  (&DAT_005c6050)[iVar9] = 0;
  iVar9 = iVar7 * 0x18;
  uVar3 = *(undefined4 *)(iVar9 + 0x6177e4);
  uVar4 = *(undefined4 *)(iVar9 + 0x6177e8);
  uVar5 = *(undefined4 *)(iVar9 + 0x6177ec);
  puVar1 = (undefined4 *)(&DAT_005c5622 + uVar2 * 0x18 + iVar8);
  *puVar1 = *(undefined4 *)(&DAT_006177e0 + iVar9);
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined8 *)(&DAT_005c5632 + uVar2 * 0x18 + iVar8) =
       *(undefined8 *)(&DAT_006177f0 + iVar7 * 0x18);
  (&DAT_005c5621)[iVar8] = (&DAT_005c5621)[iVar8] | (byte)(1 << (uVar2 & 0x1f));
  *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar2 + 1;
  if (uVar2 + 1 != 3) {
    return 0;
  }
  FUN_0044fd80();
  if (DAT_005959e4 != 0x184) {
    return 0;
  }
LAB_00453b60:
  FUN_0044f9b0();
  return 0;
}

