
void __fastcall FUN_00470f70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_c;
  undefined4 *local_8;
  
  iVar6 = *(int *)(param_1 + 8);
  if (0 < iVar6 + -1) {
    local_c = 1;
    local_8 = (undefined4 *)(param_1 + 0x10);
    do {
      if (local_c < iVar6) {
        puVar5 = local_8 + 2;
        iVar7 = local_c;
        do {
          if ((*(ushort *)((int)puVar5 + 2) & 0x7fff) < (*(ushort *)((int)local_8 + 2) & 0x7fff)) {
            uVar1 = *local_8;
            uVar2 = puVar5[1];
            uVar3 = local_8[1];
            *local_8 = *puVar5;
            local_8[1] = uVar2;
            *puVar5 = uVar1;
            puVar5[1] = uVar3;
          }
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 2;
          iVar6 = *(int *)(param_1 + 8);
        } while (iVar7 < iVar6);
      }
      bVar4 = local_c < iVar6 + -1;
      local_c = local_c + 1;
      local_8 = local_8 + 2;
    } while (bVar4);
  }
  return;
}

