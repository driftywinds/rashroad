
undefined4 __fastcall FUN_00414740(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x324);
  if ((iVar1 == -1) ||
     ((((iVar1 == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != -1)))) {
    return *(undefined4 *)(param_1 + 0x2f0);
  }
  param_2 = *(int *)(param_1 + 0x2f0) - param_2;
  *(int *)(param_1 + 0x2f0) = param_2;
  if (param_2 < 1) {
    *(int *)(param_1 + 0x2f0) = 0;
  }
  if ((iVar1 == 0) ||
     (((iVar1 == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
      ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
    thunk_FUN_00452030();
  }
  return *(undefined4 *)(param_1 + 0x2f0);
}

