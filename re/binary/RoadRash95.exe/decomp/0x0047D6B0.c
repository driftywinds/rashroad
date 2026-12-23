
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0047d6b0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int local_20;
  int local_1c;
  byte local_18 [4];
  char local_14;
  byte local_13;
  byte local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  byte local_c;
  byte local_b;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_18 + 0x14);
  puVar2 = (undefined4 *)param_1[5];
  iVar6 = puVar2[1];
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar6 = puVar2[1];
  }
  bVar1 = *(byte *)*puVar2;
  pbVar5 = (byte *)*puVar2 + 1;
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
    cVar3 = (*(code *)puVar2[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar5 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  iVar4 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar5;
  iVar6 = iVar6 + -1;
  pbVar5 = pbVar5 + 1;
  local_1c = iVar4;
  if (iVar4 < 0xe) {
LAB_0047d8d7:
    *(undefined4 *)(*param_1 + 0x14) = 0x4a;
  }
  else {
    local_20 = 0;
    do {
      if (iVar6 == 0) {
        cVar3 = (*(code *)puVar2[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar5 = (byte *)*puVar2;
        iVar6 = puVar2[1];
      }
      iVar6 = iVar6 + -1;
      local_18[local_20] = *pbVar5;
      pbVar5 = pbVar5 + 1;
      local_20 = local_20 + 1;
    } while (local_20 < 0xe);
    local_1c = iVar4 + -0xe;
    if ((((local_18[0] != 0x4a) || (local_18[1] != 'F')) || (local_18[2] != 'I')) ||
       ((local_18[3] != 'F' || (local_14 != '\0')))) goto LAB_0047d8d7;
    if (local_13 == 1) {
      if (2 < local_12) {
        *(undefined4 *)(*param_1 + 0x14) = 0x56;
        *(undefined4 *)(*param_1 + 0x18) = 1;
        goto LAB_0047d7f8;
      }
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x71;
      *(uint *)(*param_1 + 0x18) = (uint)local_13;
LAB_0047d7f8:
      *(uint *)(*param_1 + 0x1c) = (uint)local_12;
      (**(code **)(*param_1 + 4))();
    }
    *(undefined1 *)((int)param_1 + 0x101) = local_11;
    *(undefined1 *)(param_1 + 0x40) = 1;
    *(ushort *)((int)param_1 + 0x102) = CONCAT11(local_10,local_f);
    *(ushort *)(param_1 + 0x41) = CONCAT11(local_e,local_d);
    iVar4 = *param_1;
    *(uint *)(iVar4 + 0x18) = (uint)CONCAT11(local_10,local_f);
    *(uint *)(iVar4 + 0x1c) = (uint)*(ushort *)(param_1 + 0x41);
    *(uint *)(iVar4 + 0x20) = (uint)*(byte *)((int)param_1 + 0x101);
    *(undefined4 *)(*param_1 + 0x14) = 0x54;
    (**(code **)(*param_1 + 4))();
    if (local_c != 0 || local_b != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x57;
      *(uint *)(*param_1 + 0x18) = (uint)local_c;
      *(uint *)(*param_1 + 0x1c) = (uint)local_b;
      (**(code **)(*param_1 + 4))();
    }
    if (local_1c == (uint)local_c * (uint)local_b * 3) goto LAB_0047d8f3;
    *(undefined4 *)(*param_1 + 0x14) = 0x55;
    iVar4 = local_1c;
  }
  *(int *)(*param_1 + 0x18) = iVar4;
  (**(code **)(*param_1 + 4))();
LAB_0047d8f3:
  *puVar2 = pbVar5;
  puVar2[1] = iVar6;
  if (0 < local_1c) {
    (**(code **)(param_1[5] + 0x10))();
  }
  return 1;
}

