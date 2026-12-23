
undefined4 __fastcall FUN_0047f060(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char cVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *local_8;
  
LAB_0047f06b:
  if (param_1[0x5e] == 0) {
    if (*(char *)(param_1[100] + 0x50) == '\0') {
      puVar3 = (undefined4 *)param_1[5];
      iVar9 = puVar3[1];
      if (iVar9 == 0) {
        cVar4 = (*(code *)puVar3[3])();
        if (cVar4 == '\0') {
          return 0;
        }
        iVar9 = puVar3[1];
      }
      uVar7 = (uint)*(byte *)*puVar3;
      pbVar5 = (byte *)*puVar3 + 1;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        cVar4 = (*(code *)puVar3[3])();
        if (cVar4 == '\0') {
          return 0;
        }
        pbVar5 = (byte *)*puVar3;
        iVar9 = puVar3[1];
      }
      uVar8 = (uint)*pbVar5;
      if ((uVar7 != 0xff) || (uVar8 != 0xd8)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x32;
        *(uint *)(*param_1 + 0x18) = uVar7;
        *(uint *)(*param_1 + 0x1c) = uVar8;
        (**(code **)*param_1)();
      }
      param_1[0x5e] = uVar8;
      puVar3[1] = iVar9 + -1;
      *puVar3 = pbVar5 + 1;
    }
    else {
      cVar4 = FUN_0047ef00();
      if (cVar4 == '\0') {
        return 0;
      }
    }
  }
  switch(param_1[0x5e]) {
  case 1:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    *(undefined4 *)(*param_1 + 0x14) = 0x59;
    *(int *)(*param_1 + 0x18) = param_1[0x5e];
    (**(code **)(*param_1 + 4))();
    param_1[0x5e] = 0;
    goto LAB_0047f06b;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x41;
    goto LAB_0047f3c9;
  case 0xc0:
  case 0xc1:
    uVar10 = 0;
    goto LAB_0047f1e8;
  case 0xc2:
    cVar4 = FUN_0047e510(0);
    if (cVar4 == '\0') {
      return 0;
    }
    param_1[0x5e] = 0;
    goto LAB_0047f06b;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    *(undefined4 *)(*param_1 + 0x14) = 0x39;
LAB_0047f3c9:
    *(int *)(*param_1 + 0x18) = param_1[0x5e];
    (**(code **)*param_1)();
    param_1[0x5e] = 0;
    goto LAB_0047f06b;
  case 0xc4:
    cVar4 = FUN_0047ddf0();
    break;
  case 0xc9:
    uVar10 = 1;
    goto LAB_0047f1e8;
  case 0xca:
    uVar10 = 1;
LAB_0047f1e8:
    cVar4 = FUN_0047e510(uVar10);
    break;
  case 0xcc:
    cVar4 = FUN_0047dbf0();
    break;
  case 0xd8:
    *(undefined4 *)(*param_1 + 0x14) = 99;
    (**(code **)(*param_1 + 4))();
    if (*(char *)(param_1[100] + 0x50) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)();
    }
    iVar9 = 0x10;
    puVar6 = (undefined1 *)((int)param_1 + 0xda);
    do {
      puVar6[-0x10] = 0;
      *puVar6 = 1;
      puVar6[0x10] = 5;
      iVar9 = iVar9 + -1;
      puVar6 = puVar6 + 1;
    } while (iVar9 != 0);
    param_1[0x3f] = 0;
    param_1[9] = 0;
    *(undefined2 *)((int)param_1 + 0x107) = 0;
    param_1[0x40] = 0x10000;
    *(undefined2 *)(param_1 + 0x41) = 1;
    *(undefined1 *)((int)param_1 + 0x106) = 0;
    *(undefined1 *)(param_1[100] + 0x50) = 1;
    param_1[0x5e] = 0;
    goto LAB_0047f06b;
  case 0xd9:
    *(undefined4 *)(*param_1 + 0x14) = 0x52;
    (**(code **)(*param_1 + 4))();
    param_1[0x5e] = 0;
    return 2;
  case 0xda:
    cVar4 = FUN_0047e930();
    if (cVar4 == '\0') {
      return 0;
    }
    param_1[0x5e] = 0;
    return 1;
  case 0xdb:
    cVar4 = FUN_0047e210();
    break;
  case 0xdc:
    cVar4 = FUN_0047f7d0();
    if (cVar4 == '\0') {
      return 0;
    }
    param_1[0x5e] = 0;
    goto LAB_0047f06b;
  case 0xdd:
    goto switchD_0047f151_caseD_dd;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    cVar4 = (**(code **)(param_1[100] + -0x370 + param_1[0x5e] * 4))();
    break;
  case 0xfe:
    cVar4 = (**(code **)(param_1[100] + 0xc))();
  }
  if (cVar4 == '\0') {
    return 0;
  }
  param_1[0x5e] = 0;
  goto LAB_0047f06b;
switchD_0047f151_caseD_dd:
  puVar3 = (undefined4 *)param_1[5];
  iVar9 = puVar3[1];
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    iVar9 = puVar3[1];
  }
  uVar1 = *(undefined1 *)*puVar3;
  puVar6 = (undefined1 *)*puVar3 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    puVar6 = (undefined1 *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  local_8 = puVar6 + 1;
  if (CONCAT11(uVar1,*puVar6) != 4) {
    *(undefined4 *)(*param_1 + 0x14) = 9;
    (**(code **)*param_1)();
  }
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = (undefined1 *)*puVar3;
    iVar9 = puVar3[1];
  }
  uVar1 = *local_8;
  local_8 = local_8 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    local_8 = (undefined1 *)*puVar3;
    iVar9 = puVar3[1];
  }
  uVar2 = *local_8;
  *(undefined4 *)(*param_1 + 0x14) = 0x4f;
  *(uint *)(*param_1 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))();
  param_1[0x3f] = (uint)CONCAT11(uVar1,uVar2);
  *puVar3 = local_8 + 1;
  puVar3[1] = iVar9 + -1;
  param_1[0x5e] = 0;
  goto LAB_0047f06b;
}

