
uint __fastcall FUN_0047e510(int *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint local_10;
  int *local_c;
  
  puVar4 = (undefined4 *)param_1[5];
  iVar12 = puVar4[1];
  puVar9 = (undefined1 *)*puVar4;
  *(undefined1 *)((int)param_1 + 0xc9) = param_3;
  *(undefined1 *)(param_1 + 0x32) = param_2;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    puVar9 = (undefined1 *)*puVar4;
    iVar12 = puVar4[1];
  }
  uVar1 = *puVar9;
  puVar9 = puVar9 + 1;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    puVar9 = (undefined1 *)*puVar4;
    iVar12 = puVar4[1];
  }
  uVar2 = *puVar9;
  pbVar10 = puVar9 + 1;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    pbVar10 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  pbVar11 = pbVar10 + 1;
  param_1[0x30] = (uint)*pbVar10;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    pbVar11 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  pbVar10 = pbVar11 + 1;
  param_1[7] = (uint)*pbVar11 << 8;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    pbVar10 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  pbVar11 = pbVar10 + 1;
  param_1[7] = param_1[7] + (uint)*pbVar10;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    pbVar11 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  pbVar10 = pbVar11 + 1;
  param_1[6] = (uint)*pbVar11 << 8;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') goto LAB_0047e835;
    pbVar10 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  pbVar11 = pbVar10 + 1;
  param_1[6] = param_1[6] + (uint)*pbVar10;
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    uVar5 = (*(code *)puVar4[3])();
    if ((char)uVar5 == '\0') {
LAB_0047e835:
      return uVar5 & 0xffffff00;
    }
    pbVar11 = (byte *)*puVar4;
    iVar12 = puVar4[1];
  }
  local_c = param_1 + 6;
  iVar12 = iVar12 + -1;
  pbVar10 = pbVar11 + 1;
  iVar8 = *param_1;
  param_1[8] = (uint)*pbVar11;
  *(int *)(iVar8 + 0x18) = param_1[0x5e];
  *(int *)(iVar8 + 0x1c) = *local_c;
  *(int *)(iVar8 + 0x20) = param_1[7];
  *(int *)(iVar8 + 0x24) = param_1[8];
  *(undefined4 *)(*param_1 + 0x14) = 0x61;
  (**(code **)(*param_1 + 4))();
  if (*(char *)(param_1[100] + 0x51) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x37;
    (**(code **)*param_1)();
  }
  if (((param_1[7] == 0) || (*local_c == 0)) || (param_1[8] < 1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1d;
    (**(code **)*param_1)();
  }
  piVar6 = param_1 + 8;
  iVar8 = *piVar6;
  if (CONCAT11(uVar1,uVar2) - 8 != iVar8 * 3) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)();
    iVar8 = *piVar6;
  }
  iVar7 = param_1[0x31];
  if (iVar7 == 0) {
    iVar7 = (**(code **)param_1[1])(iVar8 * 0x54);
    param_1[0x31] = iVar7;
  }
  local_10 = 0;
  if (0 < *piVar6) {
    _param_3 = (uint *)(iVar7 + 8);
    do {
      _param_3[-1] = local_10;
      if (iVar12 == 0) {
        uVar5 = (*(code *)puVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_0047e835;
        pbVar10 = (byte *)*puVar4;
        iVar12 = puVar4[1];
      }
      pbVar11 = pbVar10 + 1;
      _param_3[-2] = (uint)*pbVar10;
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        uVar5 = (*(code *)puVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_0047e835;
        pbVar11 = (byte *)*puVar4;
        iVar12 = puVar4[1];
      }
      bVar3 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      *_param_3 = (uint)(bVar3 >> 4);
      _param_3[1] = bVar3 & 0xf;
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        uVar5 = (*(code *)puVar4[3])();
        if ((char)uVar5 == '\0') goto LAB_0047e835;
        pbVar11 = (byte *)*puVar4;
        iVar12 = puVar4[1];
      }
      iVar12 = iVar12 + -1;
      _param_3[2] = (uint)*pbVar11;
      pbVar10 = pbVar11 + 1;
      iVar8 = *param_1;
      *(uint *)(iVar8 + 0x18) = _param_3[-2];
      *(uint *)(iVar8 + 0x1c) = *_param_3;
      *(uint *)(iVar8 + 0x20) = _param_3[1];
      *(uint *)(iVar8 + 0x24) = _param_3[2];
      *(undefined4 *)(*param_1 + 0x14) = 0x62;
      (**(code **)(*param_1 + 4))();
      local_10 = local_10 + 1;
      _param_3 = _param_3 + 0x15;
    } while ((int)local_10 < *piVar6);
  }
  iVar8 = param_1[100];
  *(undefined1 *)(iVar8 + 0x51) = 1;
  *puVar4 = pbVar10;
  puVar4[1] = iVar12;
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}

