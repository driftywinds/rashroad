
undefined4 __fastcall FUN_0047dbf0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_c;
  
  puVar3 = (undefined4 *)param_1[5];
  iVar7 = puVar3[1];
  if (iVar7 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar7 = puVar3[1];
  }
  bVar1 = *(byte *)*puVar3;
  pbVar6 = (byte *)*puVar3 + 1;
  iVar7 = iVar7 + -1;
  if (iVar7 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar6 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  local_c = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar6;
  iVar7 = iVar7 + -1;
  pbVar6 = pbVar6 + 1;
  bVar9 = local_c < 0;
  bVar8 = local_c == 0;
  do {
    if (bVar8 || bVar9) {
      puVar3[1] = iVar7;
      *puVar3 = pbVar6;
      return 1;
    }
    if (iVar7 == 0) {
      cVar4 = (*(code *)puVar3[3])();
      if (cVar4 == '\0') {
        return 0;
      }
      pbVar6 = (byte *)*puVar3;
      iVar7 = puVar3[1];
    }
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    uVar5 = (uint)bVar1;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      cVar4 = (*(code *)puVar3[3])();
      if (cVar4 == '\0') {
        return 0;
      }
      pbVar6 = (byte *)*puVar3;
      iVar7 = puVar3[1];
    }
    bVar2 = *pbVar6;
    iVar7 = iVar7 + -1;
    pbVar6 = pbVar6 + 1;
    local_c = local_c + -2;
    *(undefined4 *)(*param_1 + 0x14) = 0x4c;
    *(uint *)(*param_1 + 0x18) = uVar5;
    *(uint *)(*param_1 + 0x1c) = (uint)bVar2;
    (**(code **)(*param_1 + 4))();
    if (bVar1 < 0x20) {
      if (bVar1 < 0x10) {
        *(byte *)((int)param_1 + uVar5 + 0xca) = bVar2 & 0xf;
        *(byte *)((int)param_1 + uVar5 + 0xda) = bVar2 >> 4;
        if (bVar2 >> 4 < (bVar2 & 0xf)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          *(uint *)(*param_1 + 0x18) = (uint)bVar2;
          (**(code **)*param_1)();
        }
        bVar9 = local_c < 0;
        bVar8 = local_c == 0;
      }
      else {
        bVar9 = local_c < 0;
        bVar8 = local_c == 0;
        *(byte *)((int)param_1 + uVar5 + 0xda) = bVar2;
      }
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(uint *)(*param_1 + 0x18) = uVar5;
      (**(code **)*param_1)();
      bVar9 = local_c < 0;
      bVar8 = local_c == 0;
      *(byte *)((int)param_1 + uVar5 + 0xda) = bVar2;
    }
  } while( true );
}

