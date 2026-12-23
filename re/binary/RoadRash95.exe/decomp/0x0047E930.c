
uint __fastcall FUN_0047e930(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int local_20;
  uint *local_18;
  int *local_14;
  
  piVar4 = (int *)param_1[5];
  puVar9 = (undefined1 *)*piVar4;
  iVar12 = piVar4[1];
  if (*(char *)(param_1[100] + 0x51) == '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x3b;
    (**(code **)*param_1)();
  }
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047eb86;
    puVar9 = (undefined1 *)*piVar4;
    iVar12 = piVar4[1];
  }
  uVar1 = *puVar9;
  puVar9 = puVar9 + 1;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047eb86;
    puVar9 = (undefined1 *)*piVar4;
    iVar12 = piVar4[1];
  }
  uVar2 = *puVar9;
  pbVar10 = puVar9 + 1;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047eb86;
    pbVar10 = (byte *)*piVar4;
    iVar12 = piVar4[1];
  }
  bVar3 = *pbVar10;
  iVar12 = iVar12 + -1;
  uVar6 = (uint)bVar3;
  pbVar10 = pbVar10 + 1;
  if ((((uint)CONCAT11(uVar1,uVar2) != uVar6 * 2 + 6) || (uVar6 == 0)) || (4 < bVar3)) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(*param_1 + 0x14) = 100;
  *(uint *)(*param_1 + 0x18) = uVar6;
  (**(code **)(*param_1 + 4))();
  param_1[0x48] = uVar6;
  local_20 = 0;
  if (bVar3 != 0) {
    local_14 = param_1 + 0x49;
    do {
      if (iVar12 == 0) {
        uVar5 = (*(code *)piVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_0047eb86;
        pbVar10 = (byte *)*piVar4;
        iVar12 = piVar4[1];
      }
      uVar8 = (uint)*pbVar10;
      pbVar10 = pbVar10 + 1;
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        uVar5 = (*(code *)piVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_0047eb86;
        pbVar10 = (byte *)*piVar4;
        iVar12 = piVar4[1];
      }
      bVar3 = *pbVar10;
      iVar12 = iVar12 + -1;
      local_18 = (uint *)param_1[0x31];
      pbVar10 = pbVar10 + 1;
      iVar7 = 0;
      if (0 < param_1[8]) {
        do {
          if (uVar8 == *local_18) goto LAB_0047ead0;
          iVar7 = iVar7 + 1;
          local_18 = local_18 + 0x15;
        } while (iVar7 < param_1[8]);
      }
      *(undefined4 *)(*param_1 + 0x14) = 5;
      *(uint *)(*param_1 + 0x18) = uVar8;
      (**(code **)*param_1)();
LAB_0047ead0:
      *local_14 = (int)local_18;
      local_18[5] = (uint)(bVar3 >> 4);
      local_18[6] = bVar3 & 0xf;
      iVar7 = *param_1;
      *(uint *)(iVar7 + 0x18) = uVar8;
      *(uint *)(iVar7 + 0x1c) = local_18[5];
      *(uint *)(iVar7 + 0x20) = local_18[6];
      *(undefined4 *)(*param_1 + 0x14) = 0x65;
      (**(code **)(*param_1 + 4))();
      local_14 = local_14 + 1;
      local_20 = local_20 + 1;
    } while (local_20 < (int)uVar6);
  }
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047eb86;
    pbVar10 = (byte *)*piVar4;
    iVar12 = piVar4[1];
  }
  pbVar11 = pbVar10 + 1;
  param_1[0x5a] = (uint)*pbVar10;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047eb86;
    pbVar11 = (byte *)*piVar4;
    iVar12 = piVar4[1];
  }
  pbVar10 = pbVar11 + 1;
  param_1[0x5b] = (uint)*pbVar11;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)piVar4[3])();
    if ((char)uVar5 == '\0') {
LAB_0047eb86:
      return uVar5 & 0xffffff00;
    }
    pbVar10 = (byte *)*piVar4;
    iVar12 = piVar4[1];
  }
  bVar3 = *pbVar10;
  param_1[0x5d] = bVar3 & 0xf;
  iVar7 = *param_1;
  param_1[0x5c] = (uint)(bVar3 >> 4);
  *(int *)(iVar7 + 0x18) = param_1[0x5a];
  *(int *)(iVar7 + 0x1c) = param_1[0x5b];
  *(int *)(iVar7 + 0x20) = param_1[0x5c];
  *(int *)(iVar7 + 0x24) = param_1[0x5d];
  *(undefined4 *)(*param_1 + 0x14) = 0x66;
  (**(code **)(*param_1 + 4))();
  *(undefined4 *)(param_1[100] + 0x54) = 0;
  param_1[0x1f] = param_1[0x1f] + 1;
  piVar4[1] = iVar12 + -1;
  *piVar4 = (int)(pbVar10 + 1);
  return CONCAT31((int3)((uint)(pbVar10 + 1) >> 8),1);
}

