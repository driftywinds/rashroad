
void __fastcall thunk_FUN_0044c520(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = false;
  iVar5 = param_1;
  if (*(int *)(param_1 + 0xc4) != 4) {
    iVar5 = *(int *)(param_1 + 0x1c4);
  }
  iVar1 = *(int *)(*(int *)(iVar5 + 0x2fc) + 0x1d8);
  if (0 < *(int *)(param_1 + 0x160)) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xf0);
  }
  iVar3 = *(int *)(param_1 + 0xec);
  *(int *)(param_1 + 0x108) = iVar3;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x110) = 0;
  if ((((DAT_00618059 != '\0' || DAT_0061805a != '\0') && (*(int *)(iVar5 + 0x324) == 0)) &&
      (*(int *)(iVar5 + 0x2f4) == 0)) && ((0 < iVar3 && ('\0' < DAT_00612870)))) {
    *(int *)(param_1 + 0x108) = (DAT_00612870 * iVar3 >> 8) + iVar3;
  }
  iVar3 = thunk_FUN_0046bb10();
  iVar3 = iVar3 * 0x10000;
  *(int *)(param_1 + 0x5c) = iVar3;
  if (0x800000 < iVar3) {
    iVar3 = iVar3 + -0x1000000;
    *(int *)(param_1 + 0x5c) = iVar3;
  }
  if ((*(byte *)(param_1 + 0x278) & 4) == 0) {
    iVar4 = *(int *)(param_1 + 0x2b8);
  }
  else {
    iVar4 = *(int *)(param_1 + 700);
  }
  iVar3 = ((int)((iVar4 >> 0x1f & 0xffU) + iVar4) >> 8) * iVar3;
  *(int *)(param_1 + 0x5c) = iVar3;
  iVar4 = iVar3;
  if ((*(byte *)(param_1 + 0x278) & 1) != 0) {
    iVar4 = -0x3f0000;
    if (0 < iVar3) {
      iVar4 = 0x3f0000;
    }
    *(int *)(param_1 + 0x5c) = iVar4;
  }
  if (*(int *)(param_1 + 0xec) < 4000) {
    if (iVar4 < 0x180001) {
      if (iVar4 < -0x180000) {
        *(undefined4 *)(param_1 + 0x5c) = 0xffe80000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5c) = 0x180000;
    }
  }
  if ((*(int *)(iVar5 + 0x324) == -1) ||
     ((((*(int *)(iVar5 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (iVar5 == DAT_005a69f0)))) &&
       ((&DAT_00617640)[*(char *)(iVar5 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
      ((&DAT_00617640)[*(char *)(iVar5 + 0x328)] != -1)))) {
    bVar2 = true;
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x1d8);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x1ec);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar1 + 0x1f0);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar1 + 500);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar1 + 0x1f8);
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  thunk_FUN_0044cc90(1);
  iVar5 = *(int *)(param_1 + 0x130);
  iVar3 = 0;
  if (iVar5 != 0) {
    if (((*(byte *)(param_1 + 0x278) & 4) == 0) || (*(char *)(param_1 + 0x164) < '3')) {
      iVar5 = (iVar5 * 400) / *(int *)(param_1 + 0x18);
    }
    else if ((param_1 == DAT_005a69ec) && (DAT_005a292f == '\0')) {
      iVar5 = (iVar5 * 800) / *(int *)(param_1 + 0x18);
    }
    else {
      iVar5 = (iVar5 * 600) / *(int *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x10c) =
         *(int *)(param_1 + 0x10c) + ((int)(iVar5 + (iVar5 >> 0x1f & 0xffU)) >> 8);
    iVar3 = thunk_FUN_0046bb10();
    iVar3 = iVar3 << 0x10;
  }
  iVar5 = iVar3 + -0x1000000;
  if (iVar3 < 0x800000) {
    iVar5 = iVar3;
  }
  *(int *)(param_1 + 0x128) = iVar5;
  if ((300 < *(int *)(param_1 + 0xec)) &&
     (*(int *)(param_1 + 0x28) =
           *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x10c) * *(int *)(param_1 + 0x18), bVar2))
  {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(iVar1 + 0x1d8);
  }
  return;
}

