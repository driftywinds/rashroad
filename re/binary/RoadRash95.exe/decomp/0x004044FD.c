
void __fastcall thunk_FUN_0046ec00(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  *(undefined1 *)(param_2 + 0x3d) = 0;
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    if ((-1 < iVar4) && (iVar4 < *(int *)(iVar2 + 8))) {
      for (puVar7 = (uint *)(iVar2 + (iVar4 + 2) * 8);
          (puVar7 != (uint *)0x0 && (uVar5 = *puVar7, iVar3 >> 8 == (uVar5 >> 0x10 & 0x7fff)));
          puVar7 = puVar7 + 2) {
        if ((uVar5 & 0x3f00) != 0x3f00) {
          if ((int)uVar5 < 0) {
            uVar5 = puVar7[1];
            uVar8 = uVar5 | 0xfffff000;
            if ((uVar5 & 0x800) == 0) {
              uVar8 = uVar5 & 0xfff;
            }
            uVar9 = uVar5 >> 0xe & 0x3fc;
            iVar2 = *(int *)(param_2 + 0xcc);
            uVar5 = thunk_FUN_00456330();
            thunk_FUN_00456070((uVar8 + iVar2) * 0x100 + uVar5 % (uVar9 * 4 + 1) + uVar9 * -2,
                               *(undefined1 *)((int)puVar7 + 7),param_2);
            *puVar7 = *puVar7 | 0x3f00;
          }
          else {
            bVar1 = *(byte *)(param_2 + 0x3d);
            puVar6 = (undefined1 *)((bVar1 + 4) * 0x10 + param_2);
            *(byte *)(param_2 + 0x3d) = bVar1 + 1;
            if (bVar1 < 2) {
              uVar5 = puVar7[1];
              puVar6[1] = 0;
              uVar8 = uVar5 | 0xfffff000;
              if ((uVar5 & 0x800) == 0) {
                uVar8 = uVar5 & 0xfff;
              }
              bVar10 = (*puVar7 & 0x80) != 0;
              if (bVar10) {
                puVar6[1] = 1;
              }
              if (0 < (int)uVar8) {
                puVar6[1] = bVar10 | 2;
              }
              *(uint *)(puVar6 + 8) = *(int *)(param_2 + 0xcc) + uVar8;
              *puVar6 = *(undefined1 *)((int)puVar7 + 1);
              uVar5 = *puVar7;
              puVar6[3] = 0;
              puVar6[2] = (byte)uVar5 & 0xf;
              *(undefined4 *)(puVar6 + 4) = 0;
            }
            else {
              *(undefined1 *)(param_2 + 0x3d) = 2;
            }
          }
        }
      }
    }
  }
  return;
}

