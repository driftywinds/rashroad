
undefined4 __fastcall FUN_00452850(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar11 = 0;
  iVar10 = param_1 * 0xc0;
  do {
    if ((&DAT_005c5af8)[param_1 * 8 + iVar11] != '\0') {
      uVar3 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
      uVar4 = *(undefined4 *)(&DAT_00613f20 + iVar10);
      uVar5 = *(undefined4 *)(iVar10 + 0x613f24);
      uVar6 = *(undefined4 *)(iVar10 + 0x613f28);
      uVar7 = *(undefined4 *)(iVar10 + 0x613f2c);
      (&DAT_005c5af8)[param_1 * 8 + iVar11] = 0;
      iVar9 = param_1 * 0x4c;
      puVar2 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar9);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar4 = *(undefined4 *)(iVar10 + 0x613f34);
      *(undefined4 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) =
           *(undefined4 *)(&DAT_00613f30 + iVar10);
      *(undefined4 *)((int)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) + 4) = uVar4;
      (&DAT_005c5621)[iVar9] = (&DAT_005c5621)[iVar9] | (byte)(1 << (uVar3 & 0x1f));
      *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar3 + 1;
      if (uVar3 + 1 == 3) {
        if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
          (&DAT_005c5620)[iVar9] = 10;
          thunk_FUN_00442180(0x4c);
        }
        bVar12 = DAT_005959e4 == 0x184;
        *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
        (&DAT_005c5621)[iVar9] = 0;
        if (bVar12) goto LAB_00452a7f;
      }
    }
    if ((&DAT_005c5b38)[param_1 * 8 + iVar11] != '\0') {
      uVar3 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
      uVar4 = *(undefined4 *)(&DAT_00613920 + iVar10);
      uVar5 = *(undefined4 *)(iVar10 + 0x613924);
      uVar6 = *(undefined4 *)(iVar10 + 0x613928);
      uVar7 = *(undefined4 *)(iVar10 + 0x61392c);
      (&DAT_005c5b38)[param_1 * 8 + iVar11] = 0;
      iVar9 = param_1 * 0x4c;
      puVar2 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar9);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar4 = *(undefined4 *)(iVar10 + 0x613934);
      *(undefined4 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) =
           *(undefined4 *)(&DAT_00613930 + iVar10);
      *(undefined4 *)((int)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) + 4) = uVar4;
      (&DAT_005c5621)[iVar9] = (&DAT_005c5621)[iVar9] | (byte)(1 << (uVar3 & 0x1f));
      *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar3 + 1;
      if (uVar3 + 1 == 3) {
        if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
          (&DAT_005c5620)[iVar9] = 10;
          thunk_FUN_00442180(0x4c);
        }
        bVar12 = DAT_005959e4 == 0x184;
        *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
        (&DAT_005c5621)[iVar9] = 0;
        if (bVar12) goto LAB_00452a7f;
      }
    }
    if ((&DAT_005c5b78)[param_1 * 8 + iVar11] != '\0') {
      uVar3 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
      uVar4 = *(undefined4 *)(&DAT_00613320 + iVar10);
      uVar5 = *(undefined4 *)(iVar10 + 0x613324);
      uVar6 = *(undefined4 *)(iVar10 + 0x613328);
      uVar7 = *(undefined4 *)(iVar10 + 0x61332c);
      (&DAT_005c5b78)[param_1 * 8 + iVar11] = 0;
      iVar9 = param_1 * 0x4c;
      puVar2 = (undefined4 *)(&DAT_005c5622 + uVar3 * 0x18 + iVar9);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar4 = *(undefined4 *)(iVar10 + 0x613334);
      *(undefined4 *)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) =
           *(undefined4 *)(&DAT_00613330 + iVar10);
      *(undefined4 *)((int)(&DAT_005c5632 + uVar3 * 0x18 + iVar9) + 4) = uVar4;
      pbVar1 = &DAT_005c5621 + iVar9;
      *pbVar1 = *pbVar1 | (byte)(1 << (uVar3 & 0x1f));
      iVar9 = *(int *)(&DAT_005c8f28 + param_1 * 4);
      *(int *)(&DAT_005c8f28 + param_1 * 4) = iVar9 + 1;
      if (iVar9 + 1 == 3) {
        if ((param_1 == 0) || (cVar8 = thunk_FUN_00440e40(), cVar8 != '\0')) {
          (&DAT_005c5620)[param_1 * 0x4c] = 10;
          thunk_FUN_00442180(0x4c);
        }
        bVar12 = DAT_005959e4 == 0x184;
        *(undefined4 *)(&DAT_005c8f28 + param_1 * 4) = 0;
        *pbVar1 = 0;
        if (bVar12) {
LAB_00452a7f:
          FUN_0044f9b0();
          return 0;
        }
      }
    }
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 0x18;
    if (7 < iVar11) {
      return 1;
    }
  } while( true );
}

