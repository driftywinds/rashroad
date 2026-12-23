
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_004356a0(void)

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
  int iStack_a8;
  int iStack_a4;
  byte bStack_9c;
  byte bStack_98;
  undefined4 auStack_94 [9];
  ushort *puStack_70;
  undefined4 auStack_28 [4];
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(auStack_28 + 9);
  iVar4 = thunk_FUN_004bba30(0xe1000);
  if (iVar4 != 0) {
    auStack_28[0] = 0x20;
    bVar7 = 0;
    bStack_9c = 0;
    bStack_98 = 0;
    (**(code **)(*DAT_005cd4a8 + 0x54))(DAT_005cd4a8,auStack_28);
    piVar3 = DAT_005cd4a8;
    uVar6 = 1;
    uVar2 = uStack_18 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      bVar7 = bVar7 + 1;
      uVar2 = uStack_18 & uVar6 & 0xffff;
    }
    uVar6 = 1;
    uVar2 = uStack_14 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      bStack_9c = bStack_9c + 1;
      uVar2 = uStack_14 & uVar6 & 0xffff;
    }
    uVar6 = 1;
    uVar2 = uStack_10 & 1;
    while (uVar2 == 0) {
      uVar6 = uVar6 * 2;
      bStack_98 = bStack_98 + 1;
      uVar2 = uStack_10 & uVar6 & 0xffff;
    }
    if (DAT_005cd4a8 != (int *)0x0) {
      thunk_FUN_004351c0();
      auStack_94[0] = 0x6c;
      iVar5 = (**(code **)(*piVar3 + 100))(piVar3,0,auStack_94,1,0);
      if (iVar5 == 0) {
        puVar8 = (undefined1 *)(iVar4 + 0xe0880);
        iStack_a8 = 0x1e0;
        do {
          iStack_a4 = 0x280;
          do {
            puVar9 = puVar8;
            *puVar9 = (char)((((*puStack_70 & uStack_10) >> (bStack_98 & 0x1f)) * 0xff) /
                            (uStack_10 >> (bStack_98 & 0x1f)));
            puVar9[1] = (char)((((*puStack_70 & uStack_14) >> (bStack_9c & 0x1f)) * 0xff) /
                              (uStack_14 >> (bStack_9c & 0x1f)));
            uVar1 = *puStack_70;
            puStack_70 = puStack_70 + 1;
            puVar9[2] = (char)((((uVar1 & uStack_18) >> (bVar7 & 0x1f)) * 0xff) /
                              (uStack_18 >> (bVar7 & 0x1f)));
            iStack_a4 = iStack_a4 + -1;
            puVar8 = puVar9 + 3;
          } while (iStack_a4 != 0);
          puVar8 = puVar9 + -0xefd;
          iStack_a8 = iStack_a8 + -1;
        } while (iStack_a8 != 0);
        (**(code **)(*DAT_005cd4a8 + 0x80))(DAT_005cd4a8,0);
        FUN_00436a20(0x18,0,iVar4);
      }
    }
    thunk_FUN_004dd020(iVar4);
  }
  return;
}

