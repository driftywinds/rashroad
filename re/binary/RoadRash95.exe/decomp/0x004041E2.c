
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_00466270(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iStack_c;
  
  cVar3 = thunk_FUN_004437c0();
  if (cVar3 != '\0') {
    thunk_FUN_004444e0();
    thunk_FUN_00416b40();
    thunk_FUN_00443780();
  }
  cVar3 = thunk_FUN_004437b0();
  iStack_c = param_1;
  if (cVar3 != '\0') {
    thunk_FUN_00444120();
  }
  do {
    DAT_006036e8 = DAT_006036e8 + 1;
    _DAT_00614760 = _DAT_00614760 + 1;
    DAT_005a29e4 = DAT_005a29e4 + -1;
    DAT_00603720._4_1_ = DAT_005a29e4 == 0;
    if ((bool)DAT_00603720._4_1_) {
      DAT_005a29e4 = 2;
    }
    DAT_005a29e8 = DAT_005a29e8 + -1;
    if (DAT_005a29e8 == 0) {
      DAT_00603720._4_1_ = DAT_00603720._4_1_ | 2;
      DAT_005a29e8 = 3;
    }
    thunk_FUN_00465e10();
    thunk_FUN_00449890();
    if (*(uint *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x10) == DAT_006036e8) {
      thunk_FUN_0044ae20();
    }
    uVar2 = DAT_00603714;
    iVar5 = DAT_00603714 - DAT_006036d0;
    iVar1 = *(int *)(DAT_005a69ec + 0x2fc);
    if (0x100 < iVar5) {
      iVar4 = (iVar5 - 0x101U >> 8) + 1;
      iVar5 = iVar5 + iVar4 * -0x100;
      do {
        thunk_FUN_00474970();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar5 < -0x100) {
      iVar5 = (-iVar5 - 0x101U >> 8) + 1;
      do {
        thunk_FUN_00474970();
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    thunk_FUN_00474970();
    iVar5 = uVar2 - DAT_006036d0;
    thunk_FUN_0046b610();
    if (((iVar5 != 0) && (iVar5 + 0x100U < 0x201)) && ((*(byte *)(DAT_005a69ec + 0xc0) & 0x10) == 0)
       ) {
      if (((uVar2 ^ DAT_006036d0) & 0xffffff00) == 0) {
        DAT_00603718 = DAT_00603718 + iVar5 * 0x100 * *(int *)(*(int *)(iVar1 + 0x140) + 0xb8);
      }
      else if (iVar5 < 1) {
        DAT_00603718 = (DAT_00603718 -
                       (DAT_006036d0 & 0xff) * 0x100 * *(int *)(*(int *)(iVar1 + 0x13c) + 0xb8)) +
                       (0x100 - (uVar2 & 0xff)) * *(int *)(*(int *)(iVar1 + 0x140) + 0xb8) * -0x100;
      }
      else {
        DAT_00603718 = (uVar2 & 0xff) * 0x100 * *(int *)(*(int *)(iVar1 + 0x140) + 0xb8) +
                       DAT_00603718 +
                       (0x100 - (DAT_006036d0 & 0xff)) * *(int *)(*(int *)(iVar1 + 0x13c) + 0xb8) *
                       0x100;
      }
    }
    DAT_006036d0 = uVar2;
    if ((DAT_006036e8 & 0x7ff) == 1) {
      thunk_FUN_0040fd20();
      thunk_FUN_0040fd10();
    }
    if (DAT_00618059 != '\0' || DAT_0061805a != '\0') {
      if ((DAT_00618059 != '\0') && ((DAT_006036e8 & 0xfff) == 0xffa)) {
        thunk_FUN_0042bea0();
      }
      if ((_DAT_00617f80 & DAT_006036e8) == 0) {
        thunk_FUN_00454360();
        thunk_FUN_0046a6b0();
      }
    }
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  thunk_FUN_0044a0e0();
  return;
}

