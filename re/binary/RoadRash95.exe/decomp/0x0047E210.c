
undefined4 __fastcall FUN_0047e210(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  ushort *puVar13;
  int local_1c;
  int local_14;
  
  puVar2 = (undefined4 *)param_1[5];
  iVar9 = puVar2[1];
  if (iVar9 == 0) {
    cVar5 = (*(code *)puVar2[3])();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar9 = puVar2[1];
  }
  bVar1 = *(byte *)*puVar2;
  pbVar11 = (byte *)*puVar2 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar5 = (*(code *)puVar2[3])();
    if (cVar5 == '\0') {
      return 0;
    }
    pbVar11 = (byte *)*puVar2;
    iVar9 = puVar2[1];
  }
  iVar9 = iVar9 + -1;
  pbVar12 = pbVar11 + 1;
  iVar10 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar11;
  do {
    iVar4 = iVar10;
    if (iVar4 < 1) {
      *puVar2 = pbVar12;
      puVar2[1] = iVar9;
      return 1;
    }
    if (iVar9 == 0) {
      cVar5 = (*(code *)puVar2[3])();
      if (cVar5 == '\0') {
        return 0;
      }
      pbVar12 = (byte *)*puVar2;
      iVar9 = puVar2[1];
    }
    iVar9 = iVar9 + -1;
    uVar6 = (uint)(*pbVar12 >> 4);
    uVar8 = *pbVar12 & 0xf;
    pbVar12 = pbVar12 + 1;
    *(undefined4 *)(*param_1 + 0x14) = 0x4e;
    *(uint *)(*param_1 + 0x18) = uVar8;
    *(uint *)(*param_1 + 0x1c) = uVar6;
    (**(code **)(*param_1 + 4))();
    if (3 < uVar8) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
      *(uint *)(*param_1 + 0x18) = uVar8;
      (**(code **)*param_1)();
    }
    local_1c = param_1[uVar8 + 0x24];
    if (local_1c == 0) {
      local_1c = thunk_FUN_00479ab0();
      param_1[uVar8 + 0x24] = local_1c;
    }
    local_14 = 0;
    do {
      if (uVar6 == 0) {
        if (iVar9 == 0) {
          cVar5 = (*(code *)puVar2[3])();
          if (cVar5 == '\0') {
            return 0;
          }
          pbVar12 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        uVar7 = (ushort)*pbVar12;
      }
      else {
        if (iVar9 == 0) {
          cVar5 = (*(code *)puVar2[3])();
          if (cVar5 == '\0') {
            return 0;
          }
          pbVar12 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        bVar1 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          cVar5 = (*(code *)puVar2[3])();
          if (cVar5 == '\0') {
            return 0;
          }
          pbVar12 = (byte *)*puVar2;
          iVar9 = puVar2[1];
        }
        uVar7 = CONCAT11(bVar1,*pbVar12);
      }
      iVar9 = iVar9 + -1;
      pbVar12 = pbVar12 + 1;
      *(ushort *)(local_1c + local_14 * 2) = uVar7;
      local_14 = local_14 + 1;
    } while (local_14 < 0x40);
    iVar10 = 8;
    puVar13 = (ushort *)(local_1c + 4);
    do {
      iVar3 = *param_1;
      *(uint *)(iVar3 + 0x18) = (uint)puVar13[-2];
      *(uint *)(iVar3 + 0x1c) = (uint)puVar13[-1];
      *(uint *)(iVar3 + 0x20) = (uint)*puVar13;
      *(uint *)(iVar3 + 0x24) = (uint)puVar13[1];
      *(uint *)(iVar3 + 0x28) = (uint)puVar13[2];
      *(uint *)(iVar3 + 0x2c) = (uint)puVar13[3];
      *(uint *)(iVar3 + 0x30) = (uint)puVar13[4];
      *(uint *)(iVar3 + 0x34) = (uint)puVar13[5];
      *(undefined4 *)(*param_1 + 0x14) = 0x5a;
      (**(code **)(*param_1 + 4))();
      puVar13 = puVar13 + 8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = iVar4 + -0x41;
    if (uVar6 != 0) {
      iVar10 = iVar4 + -0x81;
    }
  } while( true );
}

