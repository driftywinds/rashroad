
uint * __fastcall thunk_FUN_0041c780(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puStack_8;
  
  puVar5 = (uint *)0x0;
  puStack_8 = (uint *)0x0;
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      puVar4 = param_1 + 2;
      if (0x504c5554 < uVar1) break;
      if (uVar1 == 0x504c5554) {
        puVar5 = param_1 + 3;
        if (param_2 != (uint *)0x0) {
          *param_2 = (uint)puVar5;
        }
        param_1 = (uint *)(param_1[1] + (int)param_1);
      }
      else {
        if (uVar1 == 0x4141434c) {
          puStack_8 = (uint *)((int)param_1 + *puVar4 + 0x10);
          puVar5 = (uint *)((int)param_1 + param_1[3] + 0x10);
          if (param_2 != (uint *)0x0) {
            *param_2 = (uint)puVar5;
          }
          puVar4 = (uint *)0x0;
          goto LAB_0041c82e;
        }
        if (uVar1 == 0x43434220) {
          puStack_8 = param_1 + 3;
          param_1 = (uint *)(param_1[1] + (int)param_1);
        }
        else {
          if (uVar1 == 0x50444154) goto LAB_0041c808;
          param_1 = (uint *)(param_1[1] + (int)param_1);
        }
      }
    }
    if ((uVar1 == 0x52504454) || (uVar1 == 0x52525044)) break;
    param_1 = (uint *)((int)param_1 + param_1[1]);
  }
LAB_0041c808:
  if ((*puVar4 == 0xbc614e) && (iVar3 = 0, 0 < (int)param_1[0xc])) {
    puVar2 = param_1 + 0x10;
    do {
      *puVar2 = (int)param_1 + *puVar2 + 0x24;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0xc]);
  }
LAB_0041c82e:
  if (puStack_8 == (uint *)0x0) {
    return DAT_00602300;
  }
  if (((*puStack_8 & 0x8000000) != 0) && (puVar5 != (uint *)0x0)) {
    puStack_8[3] = (uint)puVar5;
  }
  if ((*puStack_8 & 0x10000000) != 0) {
    puStack_8[2] = (uint)puVar4;
  }
  thunk_FUN_0046d3e0();
  return puStack_8;
}

