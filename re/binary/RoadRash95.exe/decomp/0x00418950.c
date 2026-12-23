
void __fastcall FUN_00418950(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  iVar1 = *(int *)(param_1 + 0x2f4);
  iVar2 = *(int *)(iVar4 + 0x168);
  if (iVar1 == 0) {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) == 0)) {
      if (*(int *)(iVar4 + 0x160) != 1) {
        *(undefined4 *)(iVar4 + 0x160) = 1;
        *(undefined1 *)(iVar4 + 0x164) = 0;
        *(undefined4 *)(iVar4 + 0x13c) = 0;
        *(undefined4 *)(iVar4 + 0x168) = 0;
        return;
      }
    }
    else {
      cVar3 = thunk_FUN_004181e0();
      if (cVar3 == '\0') {
        iVar4 = *(int *)(iVar4 + 0x174);
        if (iVar4 == 1) {
          if (*(int *)(param_1 + 0x178) + *(int *)(param_1 + 0x1c) <
              *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x178)) {
            FUN_0041ab40(iVar2);
            return;
          }
          FUN_0041ab40(iVar2);
          return;
        }
        if (iVar4 == 2) {
          iVar4 = *(int *)(param_1 + 0x28) + *(int *)(*(int *)(param_1 + 0x2c) + 0xcc) * -0x100;
          iVar4 = iVar4 / 64000 + (iVar4 >> 0x1f);
          if (((iVar4 < 0) ||
              (iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x2c),
              (int)(iVar1 + (iVar1 >> 0x1f & 0xffU)) >> 8 <= iVar4)) ||
             (cVar3 = thunk_FUN_004186b0(), cVar3 == '\0')) {
            FUN_0041ab40(iVar2);
            return;
          }
          FUN_0041ab40(iVar2);
          return;
        }
        if (iVar4 == 3) {
          cVar3 = thunk_FUN_004186b0();
          if (cVar3 == '\0') {
            FUN_0041ab40(iVar2);
            return;
          }
          FUN_0041ab40(iVar2);
          return;
        }
      }
    }
  }
  else {
    if ((iVar1 != 2) && (iVar1 != 3)) {
      FUN_0041ab40(0);
      return;
    }
    if (*(int *)(iVar4 + 0x160) != 8) {
      *(undefined4 *)(iVar4 + 0x160) = 8;
      *(undefined1 *)(iVar4 + 0x164) = 0;
      *(undefined4 *)(iVar4 + 0x158) = 0;
      *(undefined4 *)(iVar4 + 0x168) = 0;
    }
  }
  return;
}

