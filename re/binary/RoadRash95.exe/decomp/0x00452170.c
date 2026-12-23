
undefined4 __fastcall FUN_00452170(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if ((&DAT_005c5e48)[param_1] != '\0') {
    uVar4 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar1 = param_1 * 0x18;
    uVar5 = *(undefined4 *)(iVar1 + 0x615b04);
    uVar6 = *(undefined4 *)(iVar1 + 0x615b08);
    uVar7 = *(undefined4 *)(iVar1 + 0x615b0c);
    iVar8 = param_1 * 0x4c;
    puVar2 = (undefined4 *)(&DAT_005c5622 + uVar4 * 0x18 + iVar8);
    *puVar2 = *(undefined4 *)(&DAT_00615b00 + iVar1);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined8 *)(&DAT_005c5632 + uVar4 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_00615b10 + param_1 * 0x18);
    if (7 < param_1) goto LAB_00452390;
    bVar3 = (&DAT_005c5621)[iVar8];
    (&DAT_005c5e48)[param_1] = 0;
    (&DAT_005c5621)[iVar8] = bVar3 | (byte)(1 << (uVar4 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar4 + 1;
    if (uVar4 + 1 == 3) {
      FUN_0044fd80();
      if (DAT_005959e4 == 0x184) goto LAB_0045237a;
    }
  }
  if ((&DAT_005c5ae0)[param_1] != '\0') {
    uVar4 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar1 = param_1 * 0x18;
    uVar5 = *(undefined4 *)(iVar1 + 0x6146a4);
    uVar6 = *(undefined4 *)(iVar1 + 0x6146a8);
    uVar7 = *(undefined4 *)(&DAT_006146ac + iVar1);
    iVar8 = param_1 * 0x4c;
    puVar2 = (undefined4 *)(&DAT_005c5622 + uVar4 * 0x18 + iVar8);
    *puVar2 = *(undefined4 *)(&DAT_006146a0 + iVar1);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined8 *)(&DAT_005c5632 + uVar4 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_006146b0 + param_1 * 0x18);
    if (7 < param_1) goto LAB_00452390;
    bVar3 = (&DAT_005c5621)[iVar8];
    (&DAT_005c5ae0)[param_1] = 0;
    (&DAT_005c5621)[iVar8] = bVar3 | (byte)(1 << (uVar4 & 0x1f));
    DAT_00613310 = 0;
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar4 + 1;
    if (uVar4 + 1 == 3) {
      FUN_0044fd80();
      if (DAT_005959e4 == 0x184) goto LAB_0045237a;
    }
  }
  if ((&DAT_005c5ae8)[param_1] != '\0') {
    uVar4 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar1 = param_1 * 0x18;
    uVar5 = *(undefined4 *)((int)&DAT_006145e1 + iVar1 + 3);
    uVar6 = *(undefined4 *)(&DAT_006145e8 + param_1 * 0xc);
    uVar7 = *(undefined4 *)(iVar1 + 0x6145ec);
    iVar8 = param_1 * 0x4c;
    puVar2 = (undefined4 *)(&DAT_005c5622 + uVar4 * 0x18 + iVar8);
    *puVar2 = *(undefined4 *)(&DAT_006145e0 + iVar1);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined8 *)(&DAT_005c5632 + uVar4 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_006145f0 + param_1 * 0x18);
    if (7 < param_1) goto LAB_00452390;
    bVar3 = (&DAT_005c5621)[iVar8];
    (&DAT_005c5ae8)[param_1] = 0;
    (&DAT_005c5621)[iVar8] = bVar3 | (byte)(1 << (uVar4 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar4 + 1;
    if (uVar4 + 1 == 3) {
      FUN_0044fd80();
      if (DAT_005959e4 == 0x184) goto LAB_0045237a;
    }
  }
  if ((&DAT_005c5af0)[param_1] != '\0') {
    uVar4 = *(uint *)(&DAT_005c8f28 + param_1 * 4);
    iVar1 = param_1 * 0x18;
    uVar5 = *(undefined4 *)((int)&DAT_00614521 + iVar1 + 3);
    uVar6 = *(undefined4 *)(&DAT_00614528 + iVar1);
    uVar7 = *(undefined4 *)(&DAT_0061452c + iVar1);
    iVar8 = param_1 * 0x4c;
    puVar2 = (undefined4 *)(&DAT_005c5622 + uVar4 * 0x18 + iVar8);
    *puVar2 = *(undefined4 *)(&DAT_00614520 + iVar1);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    *(undefined8 *)(&DAT_005c5632 + uVar4 * 0x18 + iVar8) =
         *(undefined8 *)(&DAT_00614530 + param_1 * 6);
    if (7 < param_1) {
LAB_00452390:
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0048876f();
    }
    bVar3 = (&DAT_005c5621)[iVar8];
    (&DAT_005c5af0)[param_1] = 0;
    (&DAT_005c5621)[iVar8] = bVar3 | (byte)(1 << (uVar4 & 0x1f));
    *(uint *)(&DAT_005c8f28 + param_1 * 4) = uVar4 + 1;
    if (uVar4 + 1 == 3) {
      FUN_0044fd80();
      if (DAT_005959e4 == 0x184) {
LAB_0045237a:
        FUN_0044f9b0();
        return 0;
      }
    }
  }
  FUN_00452850();
  return 1;
}

