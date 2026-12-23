
void __fastcall thunk_FUN_004196b0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d8);
  cVar1 = *(char *)(param_1 + 0x164);
  if ((*(int *)(param_1 + 0x324) != -1) &&
     ((((*(int *)(param_1 + 0x324) != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0)))) ||
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))) ||
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))) {
    thunk_FUN_0046bb10();
    if ((*(int *)(param_1 + 0x160) != 0) ||
       (uVar3 = (int)*(uint *)(param_1 + 0x60) >> 0x1f,
       0xd < (int)((*(uint *)(param_1 + 0x60) ^ uVar3) - uVar3))) {
      thunk_FUN_0041ba00(0);
    }
    iVar4 = *(int *)(param_1 + 0xec);
    iVar2 = *(int *)(iVar2 + 0x19c);
    iVar4 = (iVar4 >> 0xc) + (iVar4 >> 9) + (iVar4 >> 7);
    if (iVar4 < iVar2) {
      if ((cVar1 < ')') || (iVar4 < iVar2 / 2)) {
        thunk_FUN_0041b7a0();
        return;
      }
    }
    else if (iVar2 < iVar4) {
      thunk_FUN_0041b7a0();
      return;
    }
    thunk_FUN_0041b7a0();
  }
  return;
}

