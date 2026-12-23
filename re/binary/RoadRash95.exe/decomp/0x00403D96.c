
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool __fastcall thunk_FUN_00413610(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar3 = *(int *)(param_1 + 0x2fc);
  switch(param_4) {
  default:
    param_2 = 0;
    iStack_24 = 0;
    break;
  case 1:
  case 4:
  case 5:
    iStack_24 = param_3;
    break;
  case 2:
    param_2 = (int)((param_2 * 7 >> 0x1f & 3U) + param_2 * 7) >> 2;
    iStack_24 = (int)(param_3 * 7 + (param_3 * 7 >> 0x1f & 3U)) >> 2;
    break;
  case 3:
    param_2 = (int)((param_2 >> 0x1f & 7U) + param_2) >> 3;
    iStack_24 = (int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3;
  }
  iVar4 = *(int *)(param_1 + 0x324);
  if (iVar4 != -1) {
    if (iVar4 == 1) {
LAB_004136c0:
      if ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != *(char *)(DAT_005a69ec + 0x328)) {
LAB_004136da:
        if ((&DAT_00617640)[*(char *)(param_1 + 0x328)] != -1) goto LAB_00413788;
      }
    }
    else if ((DAT_005a69f0 != 0) && (param_1 == DAT_005a69f0)) {
      if ((DAT_005a69f0 != 0) && (param_1 == DAT_005a69f0)) goto LAB_004136c0;
      goto LAB_004136da;
    }
    piVar1 = (int *)(*(int *)(iVar3 + 0x1e0) + 0x38);
    *piVar1 = *piVar1 + param_2 * -4;
    iVar4 = *(int *)(iVar3 + 0x1e0);
    iVar2 = *(int *)(iVar4 + 0x34) / 2;
    if (*(int *)(iVar4 + 0x38) < iVar2) {
      *(int *)(iVar4 + 0x38) = iVar2;
    }
    piVar1 = (int *)(*(int *)(iVar3 + 0x1e0) + 0x3c);
    *piVar1 = *piVar1 + param_2 * -0x40;
    if (*(int *)(*(int *)(iVar3 + 0x1e0) + 0x3c) < 1) {
      *(undefined4 *)(*(int *)(iVar3 + 0x1e0) + 0x3c) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x324);
    if ((iVar4 == 0) ||
       (((iVar4 == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
        ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
      thunk_FUN_00452030();
      iVar4 = *(int *)(param_1 + 0x324);
    }
  }
LAB_00413788:
  iVar3 = *(int *)(*(int *)(iVar3 + 0x1e0) + 0x3c);
  if ((iVar4 != -1) &&
     (((iVar4 != 1 && ((DAT_005a69f0 == 0 || (param_1 != DAT_005a69f0)))) ||
      (((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328) ||
       ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == -1)))))) {
    iStack_24 = *(int *)(param_1 + 0x2f0) - iStack_24;
    *(int *)(param_1 + 0x2f0) = iStack_24;
    if (iStack_24 < 1) {
      *(undefined4 *)(param_1 + 0x2f0) = 0;
    }
    if ((iVar4 == 0) ||
       (((iVar4 == 1 || ((DAT_005a69f0 != 0 && (param_1 == DAT_005a69f0)))) &&
        ((&DAT_00617640)[*(char *)(param_1 + 0x328)] == *(char *)(DAT_005a69ec + 0x328))))) {
      thunk_FUN_00452030();
    }
  }
  if ((*(int *)(param_1 + 0x2f0) == 0) || (iVar3 == 0)) {
    uStack_10 = 0;
    uStack_14 = 0;
    if (param_4 == 4) {
      uStack_c = 0;
      thunk_FUN_00414320(&uStack_14,4);
    }
    else {
      uStack_c = 0x400;
      thunk_FUN_00414320(&uStack_14,param_4);
    }
  }
  if (param_4 == 4) {
    if (*(int *)(param_1 + 0x2f4) == 0) {
      thunk_FUN_0041ab90();
    }
  }
  else if (param_4 == 5) {
    *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) * param_2;
  }
  if (*(int *)(param_1 + 0x188) != 0) {
    bVar5 = *(int *)(param_1 + 0x2f4) == 0;
    if (!bVar5) goto LAB_0041391f;
    iVar3 = *(int *)(param_1 + 0x2d8) * *(int *)(param_1 + 0x188);
    iVar4 = *(int *)(param_1 + 0x288) + ((int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8);
    iVar3 = *(int *)(param_1 + 0x29c);
    *(int *)(param_1 + 0x288) = iVar4;
    if ((iVar3 < iVar4) || (iVar3 = -iVar3, iVar4 < iVar3)) {
      *(int *)(param_1 + 0x288) = iVar3;
    }
  }
  bVar5 = *(int *)(param_1 + 0x2f4) == 0;
LAB_0041391f:
  return !bVar5;
}

