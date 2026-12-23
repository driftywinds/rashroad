
void __fastcall thunk_FUN_00436880(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  ushort *puVar8;
  ushort uStack_8;
  
  *param_1 = 0x20;
  (**(code **)(*DAT_005cd4a8 + 0x54))(DAT_005cd4a8,param_1);
  if (DAT_005aff5e == '\0') {
    bVar3 = 0xb;
    bVar4 = 0xb;
    bVar5 = 0xb;
    puVar8 = &DAT_005b0170;
    if ((param_1[4] & 0x8000) == 0) {
      uStack_8 = 0x8000;
      bVar3 = 0xb;
      do {
        uStack_8 = uStack_8 >> 1;
        bVar3 = bVar3 - 1;
      } while ((param_1[4] & (uint)uStack_8) == 0);
    }
    if ((param_1[5] & 0x8000) == 0) {
      uStack_8 = 0x8000;
      bVar4 = 0xb;
      do {
        uStack_8 = uStack_8 >> 1;
        bVar4 = bVar4 - 1;
      } while ((param_1[5] & (uint)uStack_8) == 0);
    }
    if ((param_1[6] & 0x8000) == 0) {
      uStack_8 = 0x8000;
      bVar5 = 0xb;
      do {
        uStack_8 = uStack_8 >> 1;
        bVar5 = bVar5 - 1;
      } while ((param_1[6] & (uint)uStack_8) == 0);
    }
    uVar1 = 0;
    do {
      uVar6 = 0;
      do {
        uVar2 = 0;
        do {
          uVar7 = uVar2 << (bVar5 & 0x1f);
          uVar2 = uVar2 + 1;
          *puVar8 = uVar7 & *(ushort *)(param_1 + 6) |
                    uVar6 << (bVar4 & 0x1f) & *(ushort *)(param_1 + 5) |
                    uVar1 << (bVar3 & 0x1f) & *(ushort *)(param_1 + 4);
          puVar8 = puVar8 + 1;
        } while (uVar2 < 0x20);
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x20);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x20);
    DAT_005aff5e = '\x01';
  }
  return;
}

