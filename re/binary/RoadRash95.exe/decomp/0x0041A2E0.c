
void __fastcall FUN_0041a2e0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x1c4);
  iVar2 = *(int *)(param_1 + 0x1d8);
  if (*(int *)(iVar9 + 0x2f4) != 1) {
    iVar10 = *(int *)(*(int *)(iVar9 + 0x2fc) + 0x1e0);
    iVar8 = *(int *)(iVar10 + 0x38);
    if ((*(int *)(iVar10 + 0x3c) < iVar8) &&
       (iVar4 = *(int *)(iVar9 + 0x18) + *(int *)(iVar10 + 0x3c), *(int *)(iVar10 + 0x3c) = iVar4,
       iVar8 < iVar4)) {
      *(int *)(iVar10 + 0x3c) = iVar8;
    }
  }
  if (*(int *)(iVar9 + 0x2f4) == 0) {
    thunk_FUN_0041a240();
    if (*(int *)(iVar9 + 0x2f4) == 0) {
      uVar5 = thunk_FUN_00454320();
      cVar3 = thunk_FUN_004181e0();
      if ((cVar3 == '\0') && ((uVar5 & 0xe0) != 0)) {
        uVar6 = 3;
        if ((uVar5 & 0x40) == 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x1c8);
        }
        *(undefined4 *)(param_1 + 0x1d4) = uVar6;
        uVar7 = (uint)((byte)(uVar5 >> 7) & 1);
        thunk_FUN_00418c00(uVar7);
        thunk_FUN_00418070(uVar7);
      }
      cVar3 = *(char *)(param_1 + 0x80);
      if ((((cVar3 == '\n') || (cVar3 == '\v')) || (cVar3 == '\f')) || (cVar3 == '\r')) {
        thunk_FUN_0044e840();
      }
      else if ((((byte)uVar5 & 0xc0) == 0x80) &&
              (((cVar3 == '\x12' || (cVar3 == '\x13')) || ((cVar3 == '\x18' || (cVar3 == '\x19')))))
              ) {
        uVar6 = 1;
        thunk_FUN_00418c00(1);
        thunk_FUN_00418070(uVar6);
      }
      cVar3 = thunk_FUN_004181e0();
      if (cVar3 != '\0') {
        thunk_FUN_00418d10();
      }
    }
    piVar1 = (int *)(iVar2 + *(char *)(iVar2 + 0x160) * 4 + 0x138);
    *piVar1 = *piVar1 + *(int *)(param_1 + 0x18);
    *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x188);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x1c4);
    iVar2 = *(int *)(param_1 + 0x1d8);
    if ((DAT_005a69f0 != 0) && (param_1 == *(int *)(DAT_005a69f0 + 0x2fc))) {
      if (*(int *)(iVar9 + 0x2f4) == 0) {
        iVar10 = param_1 + 0xec;
      }
      else {
        iVar10 = 0;
      }
      thunk_FUN_00446c70(iVar10);
    }
    if ((*(int *)(iVar9 + 0x324) == -1) ||
       ((((*(int *)(iVar9 + 0x324) == 1 || ((DAT_005a69f0 != 0 && (iVar9 == DAT_005a69f0)))) &&
         ((&DAT_00617640)[*(char *)(iVar9 + 0x328)] != *(char *)(DAT_005a69ec + 0x328))) &&
        ((&DAT_00617640)[*(char *)(iVar9 + 0x328)] != -1)))) {
      thunk_FUN_0041a240();
    }
    FUN_00418950();
    (*(code *)(&PTR_LAB_00590788)[*(char *)(iVar2 + 0x160)])();
    piVar1 = (int *)(iVar2 + *(char *)(iVar2 + 0x160) * 4 + 0x138);
    *piVar1 = *piVar1 + *(int *)(param_1 + 0x18);
    *(int *)(iVar2 + 0x188) = *(int *)(iVar2 + 0x188) + *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(iVar2 + 0x188);
  }
  if (0x3b < iVar2) {
    thunk_FUN_0041af50();
  }
  if (*(int *)(iVar9 + 0x2f4) != 1) {
    iVar2 = *(int *)(*(int *)(iVar9 + 0x2fc) + 0x1e0);
    iVar10 = *(int *)(iVar2 + 0x38);
    if ((*(int *)(iVar2 + 0x3c) < iVar10) &&
       (iVar8 = *(int *)(iVar9 + 0x18) + *(int *)(iVar2 + 0x3c), *(int *)(iVar2 + 0x3c) = iVar8,
       iVar10 < iVar8)) {
      *(int *)(iVar2 + 0x3c) = iVar10;
    }
  }
  if ((*(int *)(iVar9 + 0x2f4) != 0) && (*(int *)(iVar9 + 0x2f4) != 1)) {
    iVar2 = *(int *)(*(int *)(iVar9 + 0x2fc) + 0x1e0);
    iVar10 = *(int *)(iVar2 + 0x38);
    if ((*(int *)(iVar2 + 0x3c) < iVar10) &&
       (iVar9 = *(int *)(iVar9 + 0x18) + *(int *)(iVar2 + 0x3c), *(int *)(iVar2 + 0x3c) = iVar9,
       iVar10 < iVar9)) {
      *(int *)(iVar2 + 0x3c) = iVar10;
    }
  }
  thunk_FUN_00419920();
  return;
}

