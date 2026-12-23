
undefined4 __fastcall thunk_FUN_004227f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  
  DAT_005aa9d0 = (undefined4 *)(param_1 + 0x68);
  DAT_006185e0 = DAT_005aa9d0;
  FUN_00422630();
  uVar5 = DAT_005aaa14;
  iVar4 = DAT_005aaa04;
  if ((*(int *)(param_1 + 0xc) != 0x40000000) && (iVar6 = *(int *)(param_1 + 4), iVar6 != 0)) {
    uVar9 = DAT_005aaa18;
    do {
      *DAT_006185e0 = (undefined4 *)(iVar6 + 0x68);
      bVar7 = (byte)uVar5;
      DAT_006185e0 = (undefined4 *)(iVar6 + 0x68);
      *(uint *)(iVar6 + 0x80) = *(int *)(iVar6 + 0x44) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x48) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x88) = *(int *)(iVar6 + 0x4c) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x8c) = *(int *)(iVar6 + 0x50) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x90) = *(int *)(iVar6 + 0x54) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x94) = *(int *)(iVar6 + 0x58) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x98) = *(int *)(iVar6 + 0x5c) >> (bVar7 & 0x1f) & uVar9;
      *(uint *)(iVar6 + 0x9c) = *(int *)(iVar6 + 0x60) >> (bVar7 & 0x1f) & uVar9;
      piVar1 = *(int **)(iVar6 + 8);
      *(int **)(iVar6 + 0x6c) = piVar1;
      if (piVar1 != (int *)0x0) {
        if (piVar1 == (int *)PTR_DAT_00591c14) {
          iVar2 = *(int *)(iVar6 + 0x38);
          iVar3 = *(int *)(iVar6 + 0x34);
          if ((((iVar2 < 0) || (iVar3 < 0)) ||
              (((iVar2 == 0xde || (iVar2 == 0xdf)) && (0x2c < iVar3)))) ||
             (((iVar2 < DAT_0058f1d8 + -1 || (iVar2 == 0xe0)) && (0x145 < iVar3)))) {
LAB_004229af:
            *(undefined4 *)(iVar6 + 0x6c) = 0;
          }
          else {
            *(int *)(iVar6 + 0x6c) = iVar4;
            *(char *)(iVar6 + 0xa4) = (char)iVar2;
            *(int *)(iVar6 + 0xa0) = iVar3;
            *(undefined1 *)(iVar6 + 0xa5) = *(undefined1 *)(iVar6 + 100);
            *(undefined1 *)(iVar6 + 0xa6) = *(undefined1 *)(iVar6 + 0x65);
            *(undefined4 *)(iVar6 + 0x70) = 0;
            *(undefined4 *)(iVar6 + 0x74) = 0;
            *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar4 + 0x20);
            *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar4 + 0x24);
          }
        }
        else {
          piVar8 = (int *)0x0;
          if (*piVar1 == 0xbc614e) {
            piVar8 = piVar1;
          }
          *(int **)(iVar6 + 0x6c) = piVar8;
          if (piVar8 == (int *)0x0) {
            if (*(char *)(iVar6 + 0x66) == '\0') goto LAB_004229af;
            *(undefined **)(iVar6 + 0x6c) = &DAT_005aa9d4;
            *(undefined1 *)(iVar6 + 0xa4) = *(undefined1 *)(iVar6 + 0x67);
          }
          else {
            *(undefined1 *)(iVar6 + 0xa5) = *(undefined1 *)(iVar6 + 100);
            *(undefined1 *)(iVar6 + 0xa6) = *(undefined1 *)(iVar6 + 0x65);
            *(int *)(iVar6 + 0x70) = (int)(short)piVar8[1];
            *(int *)(iVar6 + 0x74) = (int)*(short *)((int)piVar8 + 6);
            *(int *)(iVar6 + 0x78) = (int)(short)piVar8[2];
            *(int *)(iVar6 + 0x7c) = (int)*(short *)((int)piVar8 + 10);
          }
        }
        uVar9 = DAT_005aaa18;
      }
    } while ((*(int *)(iVar6 + 0xc) != 0x40000000) && (iVar6 = *(int *)(iVar6 + 4), iVar6 != 0));
  }
  *DAT_006185e0 = 0;
  DAT_006185e0 = DAT_005aa9d0;
  thunk_FUN_004688e0();
  return 1;
}

