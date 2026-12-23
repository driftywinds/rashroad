
void __fastcall thunk_FUN_0041a9a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x1c4);
  iVar2 = *(int *)(param_1 + 0x1d8);
  if ((DAT_005a69f0 != 0) && (param_1 == *(int *)(DAT_005a69f0 + 0x2fc))) {
    if (*(int *)(iVar4 + 0x2f4) == 0) {
      iVar5 = param_1 + 0xec;
    }
    else {
      iVar5 = 0;
    }
    thunk_FUN_00446c70(iVar5);
  }
  if ((*(int *)(iVar4 + 0x324) == -1) ||
     ((((*(int *)(iVar4 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (iVar4 == DAT_005a69f0)))) &&
       ((&DAT_00617640)[*(char *)(iVar4 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
      ((&DAT_00617640)[*(char *)(iVar4 + 0x328)] != -1)))) {
    thunk_FUN_0041a240();
  }
  FUN_00418950();
  (*(code *)(&PTR_LAB_00590788)[*(char *)(iVar2 + 0x160)])();
  piVar1 = (int *)(iVar2 + *(char *)(iVar2 + 0x160) * 4 + 0x138);
  *piVar1 = *piVar1 + *(int *)(param_1 + 0x18);
  *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + *(int *)(param_1 + 0x18);
  if (0x3b < *(int *)(iVar2 + 0x188)) {
    thunk_FUN_0041af50();
  }
  if (*(int *)(iVar4 + 0x2f4) != 1) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0x2fc) + 0x1e0);
    iVar5 = *(int *)(iVar2 + 0x38);
    if ((*(int *)(iVar2 + 0x3c) < iVar5) &&
       (iVar3 = *(int *)(iVar4 + 0x18) + *(int *)(iVar2 + 0x3c), *(int *)(iVar2 + 0x3c) = iVar3,
       iVar5 < iVar3)) {
      *(int *)(iVar2 + 0x3c) = iVar5;
    }
  }
  if ((*(int *)(iVar4 + 0x2f4) != 0) && (*(int *)(iVar4 + 0x2f4) != 1)) {
    iVar2 = *(int *)(*(int *)(iVar4 + 0x2fc) + 0x1e0);
    iVar5 = *(int *)(iVar2 + 0x38);
    if ((*(int *)(iVar2 + 0x3c) < iVar5) &&
       (iVar4 = *(int *)(iVar4 + 0x18) + *(int *)(iVar2 + 0x3c), *(int *)(iVar2 + 0x3c) = iVar4,
       iVar5 < iVar4)) {
      *(int *)(iVar2 + 0x3c) = iVar5;
    }
  }
  thunk_FUN_00419920();
  return;
}

