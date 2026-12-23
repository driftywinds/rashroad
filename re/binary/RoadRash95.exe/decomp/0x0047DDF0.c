
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0047ddf0(int *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 *puVar11;
  int local_130;
  int local_12c;
  byte *local_128;
  int local_124;
  byte local_11c [256];
  uint local_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  byte local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_11c + 0x118);
  puVar3 = (undefined4 *)param_1[5];
  iVar8 = puVar3[1];
  if (iVar8 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar8 = puVar3[1];
  }
  bVar1 = *(byte *)*puVar3;
  local_128 = (byte *)*puVar3 + 1;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    local_128 = (byte *)*puVar3;
    iVar8 = puVar3[1];
  }
  local_124 = (uint)bVar1 * 0x100 + -2 + (uint)*local_128;
  iVar8 = iVar8 + -1;
  local_128 = local_128 + 1;
  do {
    if (local_124 < 1) {
      *puVar3 = local_128;
      puVar3[1] = iVar8;
      return 1;
    }
    if (iVar8 == 0) {
      cVar4 = (*(code *)puVar3[3])();
      if (cVar4 == '\0') {
        return 0;
      }
      local_128 = (byte *)*puVar3;
      iVar8 = puVar3[1];
    }
    iVar8 = iVar8 + -1;
    bVar1 = *local_128;
    uVar7 = (uint)bVar1;
    local_128 = local_128 + 1;
    *(undefined4 *)(*param_1 + 0x14) = 0x4d;
    *(uint *)(*param_1 + 0x18) = uVar7;
    (**(code **)(*param_1 + 4))();
    local_1c = local_1c & 0xffffff00;
    local_12c = 0;
    local_130 = 1;
    do {
      if (iVar8 == 0) {
        cVar4 = (*(code *)puVar3[3])();
        if (cVar4 == '\0') {
          return 0;
        }
        local_128 = (byte *)*puVar3;
        iVar8 = puVar3[1];
      }
      bVar2 = *local_128;
      iVar8 = iVar8 + -1;
      local_11c[local_130 + 0x100] = bVar2;
      local_128 = local_128 + 1;
      local_130 = local_130 + 1;
      local_12c = local_12c + (uint)bVar2;
    } while (local_130 < 0x11);
    iVar6 = *param_1;
    *(uint *)(iVar6 + 0x18) = local_1c >> 8 & 0xff;
    *(uint *)(iVar6 + 0x1c) = local_1c >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x20) = local_1c >> 0x18;
    *(uint *)(iVar6 + 0x24) = uStack_18 & 0xff;
    *(uint *)(iVar6 + 0x28) = uStack_18 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x2c) = uStack_18 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x30) = uStack_18 >> 0x18;
    *(uint *)(iVar6 + 0x34) = uStack_14 & 0xff;
    *(undefined4 *)(*param_1 + 0x14) = 0x53;
    (**(code **)(*param_1 + 4))();
    iVar6 = *param_1;
    *(uint *)(iVar6 + 0x18) = uStack_14 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x1c) = uStack_14 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x20) = uStack_14 >> 0x18;
    *(uint *)(iVar6 + 0x24) = uStack_10 & 0xff;
    *(uint *)(iVar6 + 0x28) = uStack_10 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x2c) = uStack_10 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x30) = uStack_10 >> 0x18;
    *(uint *)(iVar6 + 0x34) = (uint)local_c;
    *(undefined4 *)(*param_1 + 0x14) = 0x53;
    (**(code **)(*param_1 + 4))();
    if ((0x100 < local_12c) || (local_124 + -0x11 < local_12c)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1a;
      (**(code **)*param_1)();
    }
    local_130 = 0;
    if (0 < local_12c) {
      do {
        if (iVar8 == 0) {
          cVar4 = (*(code *)puVar3[3])();
          if (cVar4 == '\0') {
            return 0;
          }
          local_128 = (byte *)*puVar3;
          iVar8 = puVar3[1];
        }
        iVar8 = iVar8 + -1;
        local_11c[local_130] = *local_128;
        local_128 = local_128 + 1;
        local_130 = local_130 + 1;
      } while (local_130 < local_12c);
    }
    local_124 = (local_124 + -0x11) - local_12c;
    if ((bVar1 & 0x10) == 0) {
      iVar6 = uVar7 + 0x28;
    }
    else {
      iVar6 = uVar7 + 0x1c;
      uVar7 = uVar7 - 0x10;
    }
    piVar10 = param_1 + iVar6;
    if (((int)uVar7 < 0) || (3 < (int)uVar7)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      *(uint *)(*param_1 + 0x18) = uVar7;
      (**(code **)*param_1)();
    }
    puVar5 = (uint *)*piVar10;
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)thunk_FUN_00479a90();
      *piVar10 = (int)puVar5;
    }
    *puVar5 = local_1c;
    puVar5[1] = uStack_18;
    puVar5[2] = uStack_14;
    puVar5[3] = uStack_10;
    *(byte *)(puVar5 + 4) = local_c;
    pbVar9 = local_11c;
    puVar11 = (undefined4 *)(*piVar10 + 0x11);
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      puVar11 = puVar11 + 1;
    }
  } while( true );
}

