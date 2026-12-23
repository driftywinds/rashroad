
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004356a0(void)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int local_a8;
  int local_a4;
  byte local_9c;
  byte local_98;
  undefined4 local_94 [9];
  ushort *local_70;
  undefined4 local_28 [4];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_28 + 9);
  iVar4 = thunk_FUN_004bba30(0xe1000);
  if (iVar4 != 0) {
    local_28[0] = 0x20;
    bVar7 = 0;
    local_9c = 0;
    local_98 = 0;
    (**(code **)(*DAT_005cd4a8 + 0x54))(DAT_005cd4a8,local_28);
    piVar3 = DAT_005cd4a8;
    uVar6 = 1;
    uVar2 = local_18 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      bVar7 = bVar7 + 1;
      uVar2 = local_18 & uVar6 & 0xffff;
    }
    uVar6 = 1;
    uVar2 = local_14 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      local_9c = local_9c + 1;
      uVar2 = local_14 & uVar6 & 0xffff;
    }
    uVar6 = 1;
    uVar2 = local_10 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      local_98 = local_98 + 1;
      uVar2 = local_10 & uVar6 & 0xffff;
    }
    if (DAT_005cd4a8 != (int *)0x0) {
      thunk_FUN_004351c0();
      local_94[0] = 0x6c;
      iVar5 = (**(code **)(*piVar3 + 100))(piVar3,0,local_94,1,0);
      if (iVar5 == 0) {
        puVar8 = (undefined1 *)(iVar4 + 0xe0880);
        local_a8 = 0x1e0;
        do {
          local_a4 = 0x280;
          do {
            puVar9 = puVar8;
            *puVar9 = (char)((((*local_70 & local_10) >> (local_98 & 0x1f)) * 0xff) /
                            (local_10 >> (local_98 & 0x1f)));
            puVar9[1] = (char)((((*local_70 & local_14) >> (local_9c & 0x1f)) * 0xff) /
                              (local_14 >> (local_9c & 0x1f)));
            uVar1 = *local_70;
            local_70 = local_70 + 1;
            puVar9[2] = (char)((((uVar1 & local_18) >> (bVar7 & 0x1f)) * 0xff) /
                              (local_18 >> (bVar7 & 0x1f)));
            local_a4 = local_a4 + -1;
            puVar8 = puVar9 + 3;
          } while (local_a4 != 0);
          puVar8 = puVar9 + -0xefd;
          local_a8 = local_a8 + -1;
        } while (local_a8 != 0);
        (**(code **)(*DAT_005cd4a8 + 0x80))(DAT_005cd4a8,0);
        FUN_00436a20(0x18,0,iVar4);
      }
    }
    thunk_FUN_004dd020(iVar4);
  }
  return;
}

