
void __fastcall FUN_00422630(int param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  
  uVar6 = DAT_005aaa18;
  bVar7 = (byte)DAT_005aaa14;
  *(uint *)(param_1 + 0x18) = *(int *)(param_2 + 0x44) >> (bVar7 & 0x1f) & DAT_005aaa18;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_2 + 0x48) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x20) = *(int *)(param_2 + 0x4c) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x24) = *(int *)(param_2 + 0x50) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x28) = *(int *)(param_2 + 0x54) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x2c) = *(int *)(param_2 + 0x58) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x30) = *(int *)(param_2 + 0x5c) >> (bVar7 & 0x1f) & uVar6;
  *(uint *)(param_1 + 0x34) = *(int *)(param_2 + 0x60) >> (bVar7 & 0x1f) & uVar6;
  piVar2 = *(int **)(param_2 + 8);
  *(int **)(param_1 + 4) = piVar2;
  iVar5 = DAT_005aaa04;
  if (piVar2 != (int *)0x0) {
    if (*(undefined **)(param_2 + 8) == PTR_DAT_00591c14) {
      iVar3 = *(int *)(param_2 + 0x38);
      iVar4 = *(int *)(param_2 + 0x34);
      if ((((-1 < iVar3) && (-1 < iVar4)) &&
          (((iVar3 != 0xde && (iVar3 != 0xdf)) || (iVar4 < 0x2d)))) &&
         (((DAT_0058f1d8 + -1 <= iVar3 && (iVar3 != 0xe0)) || (iVar4 < 0x146)))) {
        *(int *)(param_1 + 0x38) = iVar4;
        *(int *)(param_1 + 4) = iVar5;
        *(char *)(param_1 + 0x3c) = (char)iVar3;
        uVar1 = *(undefined1 *)(param_2 + 0x65);
        *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 100);
        *(undefined1 *)(param_1 + 0x3e) = uVar1;
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar5 + 0x24);
        return;
      }
    }
    else {
      piVar8 = (int *)0x0;
      if (*piVar2 == 0xbc614e) {
        piVar8 = piVar2;
      }
      *(int **)(param_1 + 4) = piVar8;
      if (piVar8 != (int *)0x0) {
        uVar1 = *(undefined1 *)(param_2 + 0x65);
        *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_2 + 100);
        *(undefined1 *)(param_1 + 0x3e) = uVar1;
        *(int *)(param_1 + 8) = (int)(short)piVar8[1];
        *(int *)(param_1 + 0xc) = (int)*(short *)((int)piVar8 + 6);
        *(int *)(param_1 + 0x10) = (int)(short)piVar8[2];
        *(int *)(param_1 + 0x14) = (int)*(short *)((int)piVar8 + 10);
        return;
      }
      if (*(char *)(param_2 + 0x66) != '\0') {
        *(undefined **)(param_1 + 4) = &DAT_005aa9d4;
        *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_2 + 0x67);
        return;
      }
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

