
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041e7e0(int *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_5c;
  int iStack_40;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  if (param_1[6] < 0x3d) {
    return;
  }
  if (((DAT_006187d8 != '\0') && (*(char *)(param_1[3] + 0x3c) == '\x03')) &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    return;
  }
  iVar4 = param_1[param_2];
  if ((*(char *)(param_1[3] + 0x3c) == '\x03') &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    iStack_1c = param_1[param_2 * 2 + 0x21];
    iStack_20 = param_1[param_2 * 2 + 0x20];
    iStack_18 = param_1[0x3d];
    iStack_28 = *(int *)(iVar4 + 0x80 + param_2 * 8);
    iStack_24 = *(int *)(iVar4 + 0x84 + param_2 * 8);
    iStack_10 = *(int *)(iVar4 + 0xf4);
    iStack_5c = *(int *)(iVar4 + 0xf8);
    iStack_14 = param_1[0x3e];
  }
  else {
    piVar1 = (int *)(param_2 * 8 + 0x70 + iVar4);
    if (*(char *)(*(int *)(iVar4 + 0xc) + 0x3c) == '\x04') {
      iStack_24 = piVar1[1];
      iStack_28 = *piVar1;
      iStack_10 = *(int *)(iVar4 + 0x60 + param_2 * 8);
      iStack_5c = *(int *)(iVar4 + 100 + param_2 * 8);
    }
    else {
      iStack_24 = *(int *)(iVar4 + 0x84 + param_2 * 8);
      iStack_28 = *(int *)(iVar4 + 0x80 + param_2 * 8);
      iStack_5c = piVar1[1];
      iStack_10 = *piVar1;
    }
    iStack_20 = param_1[(param_2 + 0x10) * 2];
    iStack_1c = param_1[(param_2 + 0x10) * 2 + 1];
    iStack_18 = param_1[param_2 * 2 + 0x1c];
    iStack_14 = param_1[param_2 * 2 + 0x1d];
  }
  iStack_14 = iStack_14 + 0x10000;
  iStack_c = iStack_5c + 0x10000;
  if (param_2 == 1) {
    if (iStack_10 < iStack_18) {
      if (DAT_00591c0c * 0x10000 <= iStack_10) goto LAB_0041e9f6;
      iStack_18 = iStack_18 + 0x10000;
      iStack_20 = iStack_20 + 0x10000;
    }
    else {
      if (((iStack_24 - iStack_1c >> 0xc) * (iStack_18 - iStack_20 >> 0xc) <=
           (iStack_28 - iStack_20 >> 0xc) * (iStack_14 - iStack_1c >> 0xc)) &&
         ((iStack_14 - iStack_c >> 0xc) * (iStack_28 - iStack_10 >> 0xc) <=
          (iStack_18 - iStack_10 >> 0xc) * (iStack_24 - iStack_c >> 0xc))) goto LAB_0041e9f6;
      iStack_18 = iStack_18 + 0x10000;
      iStack_20 = iStack_20 + 0x10000;
    }
LAB_0041eb34:
    thunk_FUN_0041e2d0(&iStack_28,0);
    puVar2 = (uint *)thunk_FUN_0046c8b0();
    if (param_2 == 1) {
      *puVar2 = *puVar2 & 0xfffcffff | 0x40000;
      iStack_40 = iStack_1c;
    }
    else {
      *puVar2 = *puVar2 & 0xfffaffff | 0x20000;
      iStack_40 = iStack_1c;
    }
  }
  else {
    if (iStack_18 < iStack_10) {
      if (0 < iStack_10) goto LAB_0041eb28;
    }
    else if (((iStack_18 - iStack_20 >> 0xc) * (iStack_24 - iStack_1c >> 0xc) <
              (iStack_14 - iStack_1c >> 0xc) * (iStack_28 - iStack_20 >> 0xc)) ||
            ((iStack_14 - iStack_c >> 0xc) * (iStack_28 - iStack_10 >> 0xc) <
             (iStack_18 - iStack_10 >> 0xc) * (iStack_24 - iStack_c >> 0xc))) {
LAB_0041eb28:
      iStack_18 = iStack_18 + -0x10000;
      iStack_20 = iStack_20 + -0x10000;
      goto LAB_0041eb34;
    }
LAB_0041e9f6:
    iStack_40 = iStack_1c;
  }
  if ((iStack_24 < iStack_40) && (0 < iStack_40)) {
    iVar5 = *(int *)(iVar4 + 0x24) * -4;
    if (param_2 != 0) {
      iVar5 = *(int *)(iVar4 + 0x24) * 4;
    }
    iStack_c = iStack_40;
    iVar4 = param_1[9] * -4;
    if (param_2 != 0) {
      iVar4 = param_1[9] * 4;
    }
    iStack_18 = iVar4 + iStack_20;
    iStack_1c = iStack_24;
    iStack_14 = iStack_40;
    iVar3 = iStack_28 + iVar5;
    iStack_10 = iStack_20;
    if (*(int *)(param_1[0x3f] + 0xc + param_2 * 4) != 0) {
      iVar3 = iStack_24 - iStack_40;
      if (-1 < iStack_40 - iStack_24) {
        iVar3 = iStack_40 - iStack_24;
      }
      iStack_20 = iStack_28 + iVar5;
      thunk_FUN_004655b0(iVar3);
      iVar3 = iStack_20;
    }
    iStack_20 = iVar3;
    if (param_2 == 0) {
      for (; (0 < iStack_28 || (0 < iStack_10)); iStack_10 = iStack_10 + iVar4) {
        thunk_FUN_0046cac0();
        iStack_28 = iStack_28 + iVar5;
        iStack_20 = iStack_20 + iVar5;
        iStack_18 = iStack_18 + iVar4;
      }
    }
    else {
      for (; (iStack_28 < DAT_00591c0c * 0x10000 || (iStack_10 < DAT_00591c0c * 0x10000));
          iStack_10 = iStack_10 + iVar4) {
        thunk_FUN_0046cac0();
        iStack_28 = iStack_28 + iVar5;
        iStack_20 = iStack_20 + iVar5;
        iStack_18 = iStack_18 + iVar4;
      }
    }
  }
  return;
}

