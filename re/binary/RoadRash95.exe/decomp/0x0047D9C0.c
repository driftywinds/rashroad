
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0047d9c0(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int local_20;
  int local_1c;
  byte local_14 [4];
  char local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  byte local_9;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_14 + 0x10);
  puVar2 = (undefined4 *)param_1[5];
  iVar5 = puVar2[1];
  if (iVar5 == 0) {
    cVar3 = (*(code *)puVar2[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar5 = puVar2[1];
  }
  bVar1 = *(byte *)*puVar2;
  pbVar6 = (byte *)*puVar2 + 1;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    cVar3 = (*(code *)puVar2[3])();
    if (cVar3 == '\0') {
      return 0;
    }
    pbVar6 = (byte *)*puVar2;
    iVar5 = puVar2[1];
  }
  iVar4 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar6;
  iVar5 = iVar5 + -1;
  pbVar6 = pbVar6 + 1;
  local_1c = iVar4;
  if (0xb < iVar4) {
    local_20 = 0;
    do {
      if (iVar5 == 0) {
        cVar3 = (*(code *)puVar2[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        pbVar6 = (byte *)*puVar2;
        iVar5 = puVar2[1];
      }
      iVar5 = iVar5 + -1;
      local_14[local_20] = *pbVar6;
      pbVar6 = pbVar6 + 1;
      local_20 = local_20 + 1;
    } while (local_20 < 0xc);
    local_1c = iVar4 + -0xc;
    if ((((local_14[0] == 0x41) && (local_14[1] == 'd')) && (local_14[2] == 'o')) &&
       ((local_14[3] == 'b' && (local_10 == 'e')))) {
      iVar4 = *param_1;
      *(uint *)(iVar4 + 0x18) = (uint)CONCAT11(local_f,local_e);
      *(uint *)(iVar4 + 0x24) = (uint)local_9;
      *(uint *)(iVar4 + 0x1c) = (uint)CONCAT11(local_d,local_c);
      *(uint *)(iVar4 + 0x20) = (uint)CONCAT11(local_b,local_a);
      *(undefined4 *)(*param_1 + 0x14) = 0x49;
      (**(code **)(*param_1 + 4))();
      *(byte *)((int)param_1 + 0x107) = local_9;
      *(undefined1 *)((int)param_1 + 0x106) = 1;
      goto LAB_0047db4e;
    }
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x4b;
  *(int *)(*param_1 + 0x18) = iVar4;
  (**(code **)(*param_1 + 4))();
LAB_0047db4e:
  *puVar2 = pbVar6;
  puVar2[1] = iVar5;
  if (0 < local_1c) {
    (**(code **)(param_1[5] + 0x10))();
  }
  return 1;
}

