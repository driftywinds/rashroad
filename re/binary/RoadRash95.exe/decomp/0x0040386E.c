
void __fastcall thunk_FUN_00470da0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iStack_c;
  int iStack_8;
  
  if (param_1 != 0) {
    iVar7 = *(int *)(param_1 + 8);
    iVar11 = 0;
    iStack_8 = 0;
    if (0 < iVar7) {
      puVar12 = (uint *)(param_1 + 0x10);
      do {
        uVar10 = *puVar12;
        iVar11 = iVar11 + (uVar10 >> 0x18 & 0x7f);
        iVar7 = thunk_FUN_00456330();
        uVar1 = *puVar12;
        if (((int)uVar1 < 0) && (10 < ((byte)uVar1 & 0xf))) {
          uVar8 = DAT_006041a2 - 4;
        }
        else {
          uVar8 = (uint)DAT_006041a2;
        }
        *puVar12 = ((iVar7 % (int)((uVar10 >> 0xf & 0x1e) + 1) + iVar11) * 0x10000 ^ uVar1) &
                   0x7fff0000 ^ uVar1;
        uVar10 = puVar12[1] >> 0xc & 7;
        if (((uVar10 != 0) && (uVar10 - 1 != (uint)DAT_006041a2)) ||
           (iVar7 = thunk_FUN_00456330(), (int)((uVar1 >> 0x14 & 0xf) + uVar8) < iVar7 % 10)) {
          *puVar12 = *puVar12 | 0x3f00;
        }
        puVar12 = puVar12 + 2;
        iStack_8 = iStack_8 + 1;
        iVar7 = *(int *)(param_1 + 8);
      } while (iStack_8 < iVar7);
    }
    if (0 < iVar7 + -1) {
      puVar13 = (undefined4 *)(param_1 + 0x10);
      iStack_8 = 1;
      do {
        if (iStack_8 < iVar7) {
          puVar6 = puVar13;
          iStack_c = iStack_8;
          do {
            puVar9 = puVar6 + 2;
            if ((*(ushort *)((int)puVar6 + 10) & 0x7fff) < (*(ushort *)((int)puVar13 + 2) & 0x7fff))
            {
              uVar2 = *puVar13;
              uVar3 = puVar13[1];
              uVar4 = puVar6[3];
              *puVar13 = *puVar9;
              puVar13[1] = uVar4;
              *puVar9 = uVar2;
              puVar6[3] = uVar3;
            }
            iStack_c = iStack_c + 1;
            iVar7 = *(int *)(param_1 + 8);
            puVar6 = puVar9;
          } while (iStack_c < iVar7);
        }
        puVar13 = puVar13 + 2;
        bVar5 = iStack_8 < iVar7 + -1;
        iStack_8 = iStack_8 + 1;
      } while (bVar5);
    }
  }
  return;
}

