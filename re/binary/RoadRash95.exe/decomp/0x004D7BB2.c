
undefined4 __fastcall FUN_004d7bb2(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint local_c;
  uint local_8;
  
  puVar4 = *(uint **)*param_1;
  if (puVar4 == (uint *)0x0) {
LAB_004d7cbd:
    uVar1 = 0xffffffff;
  }
  else {
    bVar2 = (byte)DAT_005a58c0 & 0x1f;
    local_8 = (*puVar4 ^ DAT_005a58c0) >> bVar2 | (*puVar4 ^ DAT_005a58c0) << 0x20 - bVar2;
    puVar3 = (uint *)((puVar4[1] ^ DAT_005a58c0) >> bVar2 |
                     (puVar4[1] ^ DAT_005a58c0) << 0x20 - bVar2);
    puVar4 = (uint *)((puVar4[2] ^ DAT_005a58c0) >> bVar2 |
                     (puVar4[2] ^ DAT_005a58c0) << 0x20 - bVar2);
    if (puVar3 == puVar4) {
      uVar5 = (int)((int)puVar4 - local_8) >> 2;
      uVar6 = uVar5;
      if (0x200 < uVar5) {
        uVar6 = 0x200;
      }
      uVar7 = uVar6 + uVar5;
      if (uVar6 + uVar5 == 0) {
        uVar7 = 0x20;
      }
      if (uVar7 < uVar5) {
LAB_004d7c33:
        uVar7 = uVar5 + 4;
        local_c = __recalloc_base(local_8,uVar7,4);
        thunk_FUN_004dd020(0);
        if (local_c == 0) goto LAB_004d7cbd;
      }
      else {
        local_c = __recalloc_base(local_8,uVar7,4);
        thunk_FUN_004dd020(0);
        if (local_c == 0) goto LAB_004d7c33;
      }
      uVar6 = DAT_005a58c0;
      puVar3 = (uint *)(local_c + uVar5 * 4);
      puVar4 = (uint *)(local_c + uVar7 * 4);
      uVar5 = (uint)((int)puVar4 + (3 - (int)puVar3)) >> 2;
      if (puVar4 < puVar3) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        puVar8 = puVar3;
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = uVar6;
          puVar8 = puVar8 + 1;
        }
      }
      local_8 = local_c;
    }
    uVar6 = thunk_FUN_004d7a76(*(undefined4 *)param_1[1]);
    *puVar3 = uVar6;
    uVar1 = thunk_FUN_004d7ac2(local_8);
    **(undefined4 **)*param_1 = uVar1;
    uVar1 = thunk_FUN_004d7ac2(puVar3 + 1);
    *(undefined4 *)(*(int *)*param_1 + 4) = uVar1;
    uVar1 = thunk_FUN_004d7ac2(puVar4);
    *(undefined4 *)(*(int *)*param_1 + 8) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

