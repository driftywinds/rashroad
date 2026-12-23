
void __fastcall thunk_FUN_00458f30(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_8;
  
  bVar1 = *(byte *)(param_1 + 0x3c);
  uVar7 = (uint)bVar1;
  iVar8 = *(int *)(param_1 + 0x38);
  if ((int)uVar7 < DAT_0058f1d8 + -1) {
    puVar2 = *(undefined1 **)(&DAT_005cab58 + iVar8 * 8);
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(uint *)(param_1 + 0x10) = (uint)(byte)(&DAT_005cab5c)[iVar8 * 8];
    *(uint *)(param_1 + 0x14) = (uint)(byte)(&DAT_005cab5d)[iVar8 * 8];
    uStack_8 = (uint)(byte)(&DAT_005cab5d)[iVar8 * 8];
    if (uStack_8 != 0) {
      do {
        uVar7 = (uint)(byte)(&DAT_005cab5c)[iVar8 * 8];
        if (uVar7 != 0) {
          iVar6 = iVar4 - (int)puVar2;
          do {
            puVar2[iVar6] = (&DAT_00596a90)[CONCAT11(bVar1,*puVar2)];
            puVar2 = puVar2 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        iVar4 = iVar4 + 0x100;
        uStack_8 = uStack_8 - 1;
      } while (uStack_8 != 0);
      return;
    }
  }
  else {
    if (uVar7 == 0xde) {
      puVar5 = (undefined4 *)(&DAT_005cb588 + iVar8 * 8);
    }
    else if (uVar7 == 0xdf) {
      puVar5 = (undefined4 *)(&DAT_005cc120 + iVar8 * 8);
    }
    else {
      if (uVar7 != 0xe0) {
        return;
      }
      puVar5 = (undefined4 *)(&DAT_005cb6f0 + iVar8 * 8);
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar2 = (undefined1 *)*puVar5;
      iVar8 = *(int *)(*(int *)(param_1 + 4) + 0x38);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(uint *)(param_1 + 0x10) = (uint)*(byte *)(puVar5 + 1);
      *(uint *)(param_1 + 0x14) = (uint)*(byte *)((int)puVar5 + 5);
      for (uVar7 = (uint)*(byte *)((int)puVar5 + 5); uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar3 = (uint)*(byte *)(puVar5 + 1);
        if (uVar3 != 0) {
          iVar4 = iVar8 - (int)puVar2;
          do {
            puVar2[iVar4] = *puVar2;
            puVar2 = puVar2 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        iVar8 = iVar8 + 0x100;
      }
    }
  }
  return;
}

