
void __fastcall FUN_00416230(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 0x1c4) + 0x2f4) != 0) {
    thunk_FUN_0044de90();
    iVar1 = *(int *)(param_1 + 0x1c4);
    if ((*(int *)(iVar1 + 0x324) == 0) ||
       (((*(int *)(iVar1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (iVar1 == DAT_005a69f0)))) &&
        ((&DAT_00617640)[*(char *)(iVar1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
      thunk_FUN_004525f0();
    }
    *(int *)(param_1 + 0x1f8) =
         *(int *)(param_1 + 0x1f8) + (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x1c));
    if (*(int *)(param_1 + 500) <= *(int *)(param_1 + 0x10)) {
      thunk_FUN_00416940();
    }
  }
  if ((((*(int *)(param_1 + 0x2c) == 0) || (DAT_005f3a74 == 0)) ||
      (*(int *)(param_1 + 0x1c) < DAT_005f3a74)) || ((*(byte *)(param_1 + 0xc0) & 0x10) != 0)) {
    return;
  }
  thunk_FUN_0044a640();
  return;
}

