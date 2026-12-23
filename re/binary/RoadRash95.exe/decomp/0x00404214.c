
void __fastcall thunk_FUN_0044c8d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_c;
  int iStack_8;
  
  if (*(char *)(param_1 + 0x19c) != '\0') {
    iVar2 = *(int *)(param_1 + 0x188);
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + iVar2 / 2;
    iVar2 = *(int *)(param_1 + 0x18c);
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + iVar2 / 2;
    iVar2 = *(int *)(param_1 + 0x184);
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + iVar2 / 2;
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    iVar2 = *(int *)(param_1 + 0xec);
    iVar1 = 0;
  }
  else {
    thunk_FUN_0046bdf0(&iStack_8);
    iVar2 = ((int)(iStack_c + (iStack_c >> 0x1f & 0xffU)) >> 8) * *(int *)(param_1 + 0xec);
    iVar1 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8;
    iVar2 = ((int)(iStack_8 + (iStack_8 >> 0x1f & 0xffU)) >> 8) * *(int *)(param_1 + 0xec);
    iVar2 = (int)((iVar2 >> 0x1f & 0xffU) + iVar2) >> 8;
  }
  *(int *)(param_1 + 0x108) = iVar2;
  *(int *)(param_1 + 0x10c) = iVar1;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0xc4) == 8) {
    iVar2 = *(int *)(param_1 + 0x1d8);
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c4) + 0x324);
    if (iVar1 != -1) {
      if ((((iVar1 != 1) && ((DAT_005a69f0 == 0 || (*(int *)(param_1 + 0x1c4) != DAT_005a69f0)))) ||
          ((&DAT_00617640)[*(char *)(*(int *)(param_1 + 0x1c4) + 0x328)] ==
           *(char *)(DAT_005a69ec + 0x328))) ||
         ((&DAT_00617640)[*(char *)(*(int *)(param_1 + 0x1c4) + 0x328)] == -1)) goto LAB_0044cacb;
      iVar2 = *(int *)(param_1 + 0x1d8);
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar2 + 0x1d8);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x1ec);
  }
LAB_0044cacb:
  iStack_8 = param_1 + 0x1c;
  thunk_FUN_0044cc90(1);
  *(int *)(param_1 + 0x28) =
       *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x10c) * *(int *)(param_1 + 0x18);
  return;
}

