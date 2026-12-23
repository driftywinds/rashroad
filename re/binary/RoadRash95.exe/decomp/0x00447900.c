
void FUN_00447900(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (((*(byte *)(DAT_005a69ec + 0xc0) & 0x10) != 0) && (DAT_005c53fc == 0)) {
    if (DAT_005c5548 == 0) {
      thunk_FUN_00428bd0(0,0x2b11,0);
    }
    DAT_005c53fc = 1;
  }
  while( true ) {
    iVar2 = DAT_005c540c;
    if (DAT_005c5404 < 1) {
      return;
    }
    DAT_005c5404 = DAT_005c5404 + -1;
    iVar4 = DAT_005c540c + 1;
    iVar1 = DAT_005c540c * 7;
    DAT_005c540c = iVar4;
    if (9 < iVar4) {
      DAT_005c540c = 0;
    }
    if (&DAT_005c5410 + iVar1 == (int *)0x0) break;
    iVar1 = (&DAT_005c5410)[iVar1];
    if (iVar1 == 0x13) {
      FUN_00448280();
    }
    else if (DAT_005c5548 == 0) {
      switch(iVar1) {
      case 0:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 1:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 2:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 3:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 4:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 5:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 6:
        if (DAT_005c53fc == 0) {
          uVar3 = thunk_FUN_00456330();
          thunk_FUN_00456330();
          thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        }
        break;
      case 7:
        if (DAT_005c53fc == 0) {
          uVar3 = thunk_FUN_00456330();
          thunk_FUN_00456330();
          thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        }
        break;
      case 8:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 9:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 10:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 0xb:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 0xc:
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,0x2b11,0);
        break;
      case 0xd:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 0xe:
        DAT_005c53f8 = 1;
        break;
      case 0x10:
        FUN_004470a0(local_18,local_14,&local_8);
        if ((int)(&DAT_005c5428)[iVar2 * 7] < 6) {
          if (DAT_005c5564 != 0) {
            (**(code **)(**(int **)(DAT_006162f0 + 0x24) + 0x48))(*(int **)(DAT_006162f0 + 0x24));
            DAT_005c5564 = 0;
            *(undefined4 *)(DAT_006162f0 + 0x10) = 0;
          }
        }
        else if (DAT_005c5564 == 0) {
          DAT_005c5568 = 13000;
          thunk_FUN_00428bd0(local_8,(&DAT_005c5428)[iVar2 * 7] + 4000,1);
          DAT_005c5564 = 1;
        }
        else {
          DAT_005c5568 = DAT_005c5568 + 0x1e;
          if (0x4fff < DAT_005c5568) {
            DAT_005c5568 = 0x4fff;
          }
          thunk_FUN_00428200((DAT_005c5568 / 100) * DAT_005c5544,local_8);
        }
        break;
      case 0x11:
        FUN_004470a0(local_18,&local_c,&local_10);
        if (0x4fff < local_c) {
          local_c = 0x4fff;
        }
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00428bd0(local_10,uVar3 % 0x191 + 0x2a49,0);
        break;
      case 0x12:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 0x14:
        uVar3 = thunk_FUN_00456330();
        thunk_FUN_00428bd0(0,uVar3 % 0xbb9 + 0x214d,0);
        break;
      case 0x15:
        DAT_005c53f8 = 0;
        break;
      case 0x16:
        FUN_004470a0(local_1c,local_14,local_18);
        thunk_FUN_00428bd0(0,0x2b11,0);
      }
    }
  }
  return;
}

