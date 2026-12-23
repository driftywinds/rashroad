
undefined4 __fastcall thunk_FUN_0046f920(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puVar1 = (undefined1 *)(param_2 + 0x3c);
  if (param_2 != 0) {
    *puVar1 = 0xff;
  }
  if (param_1 != 0) {
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 < 0x5248494d) {
      if (iVar5 == 0x5248494c) {
        iVar5 = *(int *)(param_2 + 0xe8);
        *(int *)(param_2 + 0xf0) = iVar5 - *(int *)(param_1 + 0x84);
        iVar6 = *(int *)(param_2 + 0xec);
        iStack_1c = 2;
        *(int *)(param_2 + 0xf8) = *(int *)(param_1 + 0xa4) + iVar6;
        *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_1 + 0xa8);
        *(int *)(param_2 + 0x100) = iVar5 - *(int *)(param_1 + 0x8c);
        piStack_18 = (int *)(param_2 + 0xf4);
        *(int *)(param_2 + 0x108) = *(int *)(param_1 + 0xac) + iVar6;
        *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_1 + 0x90);
        *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_1 + 0xb0);
        *(int *)(param_2 + 0x110) = iVar5 - *(int *)(param_1 + 0x94);
        *(int *)(param_2 + 0x118) = *(int *)(param_1 + 0xb4) + iVar6;
        piStack_14 = (int *)(param_2 + 0x120);
        *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_1 + 0x98);
        *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0xb8);
        *(undefined4 *)(param_2 + 0x140) = 0;
        *(undefined4 *)(param_2 + 0x144) = 0;
        *puVar1 = 4;
        *(undefined1 *)(param_2 + 0x148) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 8);
        *(undefined1 *)(param_2 + 0x149) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 9);
        do {
          iStack_10 = 3;
          iVar5 = 0;
          iVar6 = piStack_14[-0xe];
          piStack_c = piStack_18;
          piStack_8 = piStack_14;
          do {
            iVar3 = *piStack_c;
            iVar4 = piStack_c[-1];
            iVar6 = iVar4 - iVar6;
            iVar7 = -iVar6;
            if (-1 < iVar6) {
              iVar7 = iVar6;
            }
            iVar6 = iVar5 - iVar3;
            if (-1 < iVar3 - iVar5) {
              iVar6 = iVar3 - iVar5;
            }
            iVar5 = iVar6;
            if (iVar7 < iVar6) {
              iVar5 = iVar7;
            }
            iVar6 = 0x10000 - (iVar6 << 0x10) / ((iVar7 - (iVar5 >> 1)) + iVar6);
            iVar5 = 0;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar5 = (iVar5 << 5) >> 0x10;
            if (0x1f < iVar5) {
              iVar5 = 0x1f;
            }
            *piStack_8 = iVar5;
            piStack_8 = piStack_8 + 2;
            piStack_c = piStack_c + 4;
            iStack_10 = iStack_10 + -1;
            iVar5 = iVar3;
            iVar6 = iVar4;
          } while (iStack_10 != 0);
          piStack_14 = piStack_14 + 1;
          piStack_18 = piStack_18 + 2;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
        return 0;
      }
      if (iVar5 == 0x52424c44) {
        puVar2 = (undefined1 *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 0xc) >> 8) * 2);
        *(undefined1 *)(param_2 + 0x148) = *puVar2;
        *(undefined1 *)(param_2 + 0x149) = puVar2[1];
        *puVar1 = 0;
        return 0;
      }
      if (iVar5 != 0x52445744) {
        return 0;
      }
    }
    else if (iVar5 != 0x524d544e) {
      return 0;
    }
    thunk_FUN_0046fdf0();
  }
  return 0;
}

