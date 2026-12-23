
int __fastcall thunk_FUN_00416940(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = &DAT_0061af00;
  iVar3 = 1;
  iVar4 = DAT_0058f1d8;
  while (iVar2 = iVar3, iVar4 = iVar4 + -1, iVar4 != 0) {
    iVar1 = *piVar5;
    piVar5 = piVar5 + 1;
    iVar3 = iVar2;
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x2c) == 0) ||
         ((*(byte *)(*(int *)(iVar1 + 0x2c) + 0x36) & *(byte *)(*(int *)(param_1 + 0x2c) + 0x36) & 3
          ) == 0)) {
        if (*(int *)(iVar1 + 0x1f8) < *(int *)(param_1 + 0x1f8)) {
          iVar3 = iVar2 + 1;
        }
      }
      else {
        iVar3 = iVar2 + 1;
        if (*(int *)(iVar1 + 0x1c) <= *(int *)(param_1 + 0x1c)) {
          iVar3 = iVar2;
        }
      }
    }
  }
  *(int *)(param_1 + 0x1fc) = iVar2;
  iVar4 = 0x3c;
  if (*(int *)(param_1 + 0x1c4) == DAT_005a69ec) {
    iVar4 = 4;
  }
  *(int *)(param_1 + 500) = *(int *)(param_1 + 0x10) + iVar4;
  return iVar2;
}

