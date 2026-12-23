
void __fastcall thunk_FUN_00418d10(int param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_10;
  
  iVar8 = *(int *)(param_1 + 0x2fc);
  iVar1 = *(int *)(iVar8 + 0x1d8);
  if (((*(uint *)(*(int *)(*(int *)(iVar8 + 0x7c) + 0x10) + 4) & 0x600000) == 0) &&
     (*(char *)(iVar8 + 0x81) != '\x02')) {
    return;
  }
  iVar5 = thunk_FUN_00418c00();
  iVar1 = *(int *)(iVar1 + 0x168);
  if (((param_1 == DAT_005a69ec) || (iVar1 == DAT_005a69ec)) &&
     ((*(int *)(iVar8 + 0x1d4) == 1 || (*(int *)(iVar8 + 0x1d4) == 2)))) {
    thunk_FUN_00446c70(param_1 + 0xec);
  }
  if (iVar1 == 0) {
    if (iVar5 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 0xc4) != 0x20) {
      return;
    }
    uVar10 = *(undefined4 *)(iVar8 + 0x1d4);
    uVar4 = thunk_FUN_00418270(uVar10);
    cVar2 = FUN_00419370(uVar4,uVar10);
    if (cVar2 == '\0') {
      return;
    }
    *(int *)(iVar5 + 0x1a0) = param_1;
    if (*(code **)(iVar5 + 0x1a4) == (code *)0x0) {
      return;
    }
    (**(code **)(iVar5 + 0x1a4))();
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 0x2fc) + 0x80) == '\t') {
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x2fc) + 0x1d4);
  iVar6 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x80);
  iVar9 = (int)(char)iVar5;
  if ((iVar6 == *(int *)(&DAT_005908a0 + iVar9 * 4)) ||
     (uStack_10 = 0, iVar6 == *(int *)(&DAT_005908b0 + iVar9 * 4))) {
    uStack_10 = 1;
  }
  cVar2 = FUN_00419370(uStack_10,*(undefined4 *)(iVar8 + 0x1d4));
  uVar7 = DAT_006036e8;
  if (cVar2 == '\0') {
    return;
  }
  iVar8 = *(int *)(iVar1 + 0x2fc);
  if (((((*(uint *)(iVar8 + 0x1cc) < DAT_006036e8) && (*(char *)(iVar8 + 0x81) < '\x02')) &&
       (iVar5 == 0)) && ((*(int *)(iVar8 + 0x1d4) != 0 && (*(int *)(iVar8 + 0x1d4) != 3)))) &&
     (cVar2 = thunk_FUN_004181e0(), cVar2 != '\0')) {
    bVar3 = thunk_FUN_00456330();
    if ((bVar3 & 3) == 3) {
      *(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1c8) =
           *(undefined4 *)(*(int *)(iVar1 + 0x2fc) + 0x1c8);
      *(undefined4 *)(*(int *)(param_1 + 0x2fc) + 0x1d4) =
           *(undefined4 *)(*(int *)(iVar1 + 0x2fc) + 0x1c8);
      *(undefined4 *)(*(int *)(iVar1 + 0x2fc) + 0x1c8) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x2fc) + 0x1d4) = 0;
      *(uint *)(*(int *)(param_1 + 0x2fc) + 0x1cc) = DAT_006036e8 + 300;
      thunk_FUN_00453950();
      thunk_FUN_0041ab90();
      thunk_FUN_0041acb0();
      thunk_FUN_0041ab90();
      thunk_FUN_0041acb0();
      return;
    }
    uVar7 = DAT_006036e8;
  }
  cVar2 = thunk_FUN_00418270();
  if (uVar7 <= *(uint *)(*(int *)(iVar1 + 0x2fc) + 0x1d0)) goto LAB_00419156;
  iVar8 = *(int *)(param_1 + 0x2fc);
  iVar5 = *(int *)(iVar8 + 0x1e0);
  iVar6 = *(int *)(iVar5 + 0x30) / 2;
  iVar5 = ((*(int *)(iVar5 + 0x38) << 8) / *(int *)(iVar5 + 0x34)) * *(int *)(iVar5 + 0x30) >> 8;
  if (iVar6 <= iVar5) {
    iVar6 = iVar5;
  }
  iVar5 = (iVar6 * *(int *)(&DAT_00590930 + *(int *)(iVar8 + 0x1d4) * 4) >> 0x1f & 0xffU) +
          iVar6 * *(int *)(&DAT_00590930 + *(int *)(iVar8 + 0x1d4) * 4);
  if ((param_1 == DAT_005a69ec) || (iVar1 == DAT_005a69ec)) {
    switch(*(int *)(iVar8 + 0x1d4)) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    default:
      goto switchD_00418fd1_default;
    }
    thunk_FUN_00446c70(param_1 + 0xec);
  }
switchD_00418fd1_default:
  if (*(int *)(iVar8 + 0x1d4) == 3) {
    iVar8 = ((int)((iVar5 >> 0x1f & 3U) + (iVar5 >> 8)) >> 2) + 1;
  }
  else {
    iVar8 = 0;
  }
  thunk_FUN_00413610(iVar8,(iVar8 != 0) + '\x04');
  thunk_FUN_0041ae70(2);
  thunk_FUN_0041ae70(4);
  if ((DAT_005a292f == '\0') && ((param_1 == DAT_005a69ec || (iVar1 == DAT_005a69ec)))) {
    thunk_FUN_00462d20();
  }
  uVar7 = (uint)DAT_006041a2;
  iVar8 = thunk_FUN_00456330();
  if ((iVar8 % (int)(6 - uVar7) == 0) ||
     ((param_1 != DAT_005a69ec && (bVar3 = thunk_FUN_00456330(), (bVar3 & 3) == 2)))) {
    thunk_FUN_0041acb0();
  }
  *(uint *)(*(int *)(iVar1 + 0x2fc) + 0x1d0) = DAT_006036e8 + (5 - (uint)DAT_006041a2) * 6;
  iVar5 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x1d4);
  iVar8 = (int)*(char *)(*(int *)(param_1 + 0x2fc) + 0x80);
  if ((iVar8 == *(int *)(&DAT_00590890 + iVar5 * 4)) ||
     (iVar8 == *(int *)(&DAT_005908b0 + iVar5 * 4))) {
    *(int *)(iVar1 + 0xec) = *(int *)(iVar1 + 0xec) + -300;
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 300;
  }
  iVar8 = -3000;
  if (cVar2 != '\0') {
    iVar8 = 3000;
  }
  *(int *)(iVar1 + 0x288) = *(int *)(iVar1 + 0x288) + iVar8;
  iVar8 = 1000;
  if (cVar2 != '\0') {
    iVar8 = -1000;
  }
  *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + iVar8;
LAB_00419156:
  if (*(int *)(*(int *)(param_1 + 0x2fc) + 0x1d4) == 3) {
    iVar8 = -8000;
    if (cVar2 != '\0') {
      iVar8 = 8000;
    }
    *(int *)(iVar1 + 0x288) = *(int *)(iVar1 + 0x288) + iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x29c);
  iVar5 = *(int *)(param_1 + 0x288);
  if (iVar8 < *(int *)(param_1 + 0x288)) {
    *(int *)(param_1 + 0x288) = iVar8;
    iVar5 = iVar8;
  }
  if (iVar5 < -iVar8) {
    *(int *)(param_1 + 0x288) = -iVar8;
  }
  iVar8 = *(int *)(iVar1 + 0x29c);
  iVar5 = *(int *)(iVar1 + 0x288);
  if (iVar8 < *(int *)(iVar1 + 0x288)) {
    *(int *)(iVar1 + 0x288) = iVar8;
    iVar5 = iVar8;
  }
  if (iVar5 < -iVar8) {
    *(int *)(iVar1 + 0x288) = -iVar8;
    return;
  }
  return;
}

