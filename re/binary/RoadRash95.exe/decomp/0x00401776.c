
void __fastcall thunk_FUN_0044a310(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_8;
  
  if (((DAT_0061805a != '\0') || (DAT_00615ffc < 4)) || (DAT_00615ff8 == '\0')) {
    iStack_8 = 0;
    iVar5 = DAT_00615ffc;
    iVar6 = DAT_00615ffc;
    do {
      if (DAT_0058f1d8 + -1 <= iStack_8) break;
      iVar1 = (&DAT_0061af00)[iStack_8];
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xc0) & 0x10) == 0)) {
        if (0xe < iVar6) {
          iVar6 = 0xf;
          break;
        }
        iVar3 = *(int *)(*(int *)(iVar1 + 0x1c4) + 0x30c);
        if ((iVar3 < 1) || (iVar3 = *(int *)(*(int *)(iVar1 + 0x1c4) + 0x310) / iVar3, iVar3 == 0))
        {
          iVar3 = 300;
        }
        iVar4 = thunk_FUN_004167c0();
        iVar5 = DAT_00615ffc;
        iVar4 = iVar4 / iVar3 + param_1;
        for (iVar3 = DAT_00615ffc;
            (iVar2 = iVar6, iVar3 < iVar6 && (*(int *)(&DAT_00615f84 + iVar3 * 8) <= iVar4));
            iVar3 = iVar3 + 1) {
        }
        for (; iVar3 < iVar2; iVar2 = iVar2 + -1) {
          *(undefined4 *)(&DAT_00615f80 + iVar2 * 8) = *(undefined4 *)(&DAT_00615f78 + iVar2 * 8);
          *(undefined4 *)(&DAT_00615f84 + iVar2 * 8) = *(undefined4 *)(&DAT_00615f7c + iVar2 * 8);
        }
        iVar6 = iVar6 + 1;
        *(int *)(&DAT_00615f80 + iVar3 * 8) = iVar1;
        *(int *)(&DAT_00615f84 + iVar3 * 8) = iVar4;
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < 0xf);
    for (; iVar5 < iVar6; iVar5 = iVar5 + 1) {
      if (*(int *)(*(int *)(&DAT_00615f80 + iVar5 * 8) + 0x1c4) != DAT_005a69ec) {
        FUN_0044a4e0();
      }
    }
  }
  return;
}

