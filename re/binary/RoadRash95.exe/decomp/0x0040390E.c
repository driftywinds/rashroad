
void __fastcall thunk_FUN_0044dd70(int param_1)

{
  int iVar1;
  
  thunk_FUN_0044bf90();
  thunk_FUN_0044cb70();
  iVar1 = *(int *)(param_1 + 0x23c);
  if (iVar1 < 7) {
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x23c) = 0;
      iVar1 = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x23c) = 6;
    iVar1 = 6;
  }
  if (*(int *)(param_1 + 0x1d4 + iVar1 * 0x10) < *(int *)(param_1 + 0xec)) {
    *(int *)(param_1 + 0x23c) = iVar1 + 1;
    if (6 < iVar1 + 1) {
      *(undefined4 *)(param_1 + 0x23c) = 6;
    }
  }
  else if ((*(int *)(param_1 + 0xec) < *(int *)(param_1 + 0x1d8 + iVar1 * 0x10)) &&
          (*(int *)(param_1 + 0x23c) = iVar1 + -1, iVar1 + -1 < 0)) {
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  thunk_FUN_0044c520();
  if ((*(int *)(param_1 + 0x324) != -1) &&
     ((((*(int *)(param_1 + 0x324) != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0)))) ||
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))) ||
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))) {
    FUN_0044d4f0();
  }
  thunk_FUN_0044b5e0();
  return;
}

