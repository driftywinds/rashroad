
void __fastcall FUN_00445f60(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x1c4);
  if (*(int *)(iVar7 + 0x2f4) != 1) {
    iVar1 = *(int *)(*(int *)(iVar7 + 0x2fc) + 0x1e0);
    iVar2 = *(int *)(iVar1 + 0x38);
    if ((*(int *)(iVar1 + 0x3c) < iVar2) &&
       (iVar4 = *(int *)(iVar7 + 0x18) + *(int *)(iVar1 + 0x3c), *(int *)(iVar1 + 0x3c) = iVar4,
       iVar2 < iVar4)) {
      *(int *)(iVar1 + 0x3c) = iVar2;
    }
  }
  if ((DAT_005a292f != '\0') || (DAT_006185bc != 1)) {
    thunk_FUN_0041a9a0();
    if (((*(byte *)(iVar7 + 0xc0) & 0x10) == 0) || (299 < *(int *)(iVar7 + 0xec))) {
      return;
    }
    thunk_FUN_0042b590();
    return;
  }
  if (*(int *)(iVar7 + 0x2f4) != 0) {
    if ((*(byte *)(param_1 + 0xc0) & 0x10) != 0) {
      thunk_FUN_0044a640();
      thunk_FUN_0042b590();
    }
    thunk_FUN_0041a9a0();
    return;
  }
  cVar3 = thunk_FUN_004181e0();
  if ((cVar3 == '\0') && ((DAT_006036ec & 0xe0) != 0)) {
    uVar5 = 3;
    if ((DAT_006036ec & 0x40) == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x1c8);
    }
    *(undefined4 *)(param_1 + 0x1d4) = uVar5;
    uVar6 = CONCAT31((uint3)(DAT_006036ec >> 0xf),(char)(DAT_006036ec >> 7)) & 0xffffff01;
    thunk_FUN_00418c00(uVar6);
    thunk_FUN_00418070(uVar6);
  }
  cVar3 = *(char *)(param_1 + 0x80);
  if ((((cVar3 == '\n') || (cVar3 == '\v')) || (cVar3 == '\f')) || (cVar3 == '\r')) {
    if ((DAT_006036ec & 0xa0) == 0) {
      thunk_FUN_0044e840();
    }
    else {
      thunk_FUN_0044e840();
      if (*(int *)(param_1 + 0x1d4) == 1) {
        thunk_FUN_00446c70(param_1 + 0xec);
      }
      else if (*(int *)(param_1 + 0x1d4) == 2) {
        thunk_FUN_00446c70(param_1 + 0xec);
      }
    }
  }
  else if ((((byte)DAT_006036ec & 0xc0) == 0x80) &&
          (((cVar3 == '\x12' || (cVar3 == '\x13')) || ((cVar3 == '\x18' || (cVar3 == '\x19')))))) {
    uVar5 = 1;
    thunk_FUN_00418c00(1);
    thunk_FUN_00418070(uVar5);
  }
  cVar3 = thunk_FUN_004181e0();
  if (cVar3 != '\0') {
    thunk_FUN_00418d10();
  }
  if ((((DAT_006036ec & 0x100) != 0) && (*(int *)(iVar7 + 0x2f4) == 0)) &&
     (*(int *)(iVar7 + 0xec) < 1000)) {
    thunk_FUN_00414320(0,6);
    thunk_FUN_0041ab90();
    thunk_FUN_0041acb0();
    *(int *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + -9000;
    *(undefined4 *)(iVar7 + 0x2f4) = 2;
  }
  if ((*(byte *)(iVar7 + 0xc0) & 0x10) == 0) {
    if (((byte)DAT_006036ec & 0x11) == 0x11) {
      thunk_FUN_0041bc90();
    }
    if ((DAT_006036ec & 1) == 0) {
      thunk_FUN_0041bc50();
    }
    else if (DAT_005a43d8 == '\0') {
      thunk_FUN_0041b7a0();
    }
    else {
      thunk_FUN_0041b7e0();
    }
    if (((DAT_006036ec & 2) == 0) && ((DAT_006036ec & 1) != 0)) goto LAB_004461c4;
  }
  else {
    if (*(int *)(iVar7 + 0xec) < 300) {
      thunk_FUN_0042b590();
    }
    thunk_FUN_0041bc50();
  }
  thunk_FUN_0041b7a0();
LAB_004461c4:
  if ((DAT_006036ec & 0x400) == 0) {
    iVar7 = -(uint)((DAT_006036ec & 8) != 0);
  }
  else {
    iVar7 = 1;
  }
  if ((DAT_006036ec & 4) == 0) {
    thunk_FUN_0041bda0(iVar7);
    thunk_FUN_00419920();
    return;
  }
  thunk_FUN_0041bda0(iVar7);
  thunk_FUN_00419920();
  return;
}

