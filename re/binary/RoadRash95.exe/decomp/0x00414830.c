
undefined4 __fastcall FUN_00414830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x2fc);
  if ((*(int *)(param_1 + 0x324) != -1) &&
     ((((*(int *)(param_1 + 0x324) != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0)))) ||
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))) ||
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))) {
    piVar1 = (int *)(*(int *)(iVar2 + 0x1e0) + 0x38);
    *piVar1 = *piVar1 + param_2 * -4;
    iVar3 = *(int *)(iVar2 + 0x1e0);
    iVar4 = *(int *)(iVar3 + 0x34) / 2;
    if (*(int *)(iVar3 + 0x38) < iVar4) {
      *(int *)(iVar3 + 0x38) = iVar4;
    }
    piVar1 = (int *)(*(int *)(iVar2 + 0x1e0) + 0x3c);
    *piVar1 = *piVar1 + param_2 * -0x40;
    if (*(int *)(*(int *)(iVar2 + 0x1e0) + 0x3c) < 1) {
      *(undefined4 *)(*(int *)(iVar2 + 0x1e0) + 0x3c) = 0;
    }
    if ((*(int *)(param_1 + 0x324) == 0) ||
       (((*(int *)(param_1 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
        ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
      thunk_FUN_00452030();
    }
  }
  return *(undefined4 *)(*(int *)(iVar2 + 0x1e0) + 0x3c);
}

