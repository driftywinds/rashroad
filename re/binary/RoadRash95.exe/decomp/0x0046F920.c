
undefined4 __fastcall FUN_0046f920(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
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
        local_1c = 2;
        *(int *)(param_2 + 0xf8) = *(int *)(param_1 + 0xa4) + iVar6;
        *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_1 + 0xa8);
        *(int *)(param_2 + 0x100) = iVar5 - *(int *)(param_1 + 0x8c);
        local_18 = (int *)(param_2 + 0xf4);
        *(int *)(param_2 + 0x108) = *(int *)(param_1 + 0xac) + iVar6;
        *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_1 + 0x90);
        *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_1 + 0xb0);
        *(int *)(param_2 + 0x110) = iVar5 - *(int *)(param_1 + 0x94);
        *(int *)(param_2 + 0x118) = *(int *)(param_1 + 0xb4) + iVar6;
        local_14 = (int *)(param_2 + 0x120);
        *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_1 + 0x98);
        *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0xb8);
        *(undefined4 *)(param_2 + 0x140) = 0;
        *(undefined4 *)(param_2 + 0x144) = 0;
        *puVar1 = 4;
        *(undefined1 *)(param_2 + 0x148) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 8);
        *(undefined1 *)(param_2 + 0x149) = *(undefined1 *)(*(int *)(param_1 + 0x40) + 9);
        do {
          local_10 = 3;
          iVar5 = 0;
          iVar6 = local_14[-0xe];
          local_c = local_18;
          local_8 = local_14;
          do {
            iVar3 = *local_c;
            iVar4 = local_c[-1];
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
            *local_8 = iVar5;
            local_8 = local_8 + 2;
            local_c = local_c + 4;
            local_10 = local_10 + -1;
            iVar5 = iVar3;
            iVar6 = iVar4;
          } while (local_10 != 0);
          local_14 = local_14 + 1;
          local_18 = local_18 + 2;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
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

