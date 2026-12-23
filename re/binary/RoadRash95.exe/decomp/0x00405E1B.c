
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041e3c0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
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
  if (((DAT_006187d8 != '\0') && (*(char *)(param_1[3] + 0x3c) == '\x03')) &&
     (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) {
    return;
  }
  iVar3 = param_1[param_2];
  iStack_18 = param_1[param_2 * 2 + 0x20];
  piVar1 = (int *)(iVar3 + (param_2 + 0xe) * 8);
  iStack_28 = *piVar1;
  iStack_14 = param_1[param_2 * 2 + 0x21];
  piVar2 = param_1 + param_2 * 2 + 0x1c;
  iStack_20 = *piVar2;
  iStack_24 = piVar1[1] + -0x6000;
  iStack_1c = piVar2[1] + -0x6000;
  iStack_10 = *(int *)(iVar3 + 0x80 + param_2 * 8);
  iStack_c = *(int *)(iVar3 + 0x84 + param_2 * 8);
  if (param_2 == 1) {
    if (iStack_20 < iStack_28) {
      if (DAT_00591c0c * 0x10000 <= iStack_20) goto LAB_0041e4e8;
    }
    else if (((iStack_c - iStack_14 >> 0xc) * (iStack_20 - iStack_18 >> 0xc) <=
              (iStack_10 - iStack_18 >> 0xc) * (iStack_1c - iStack_14 >> 0xc)) &&
            ((iStack_10 - iStack_28 >> 0xc) * (iStack_1c - iStack_24 >> 0xc) <=
             (iStack_c - iStack_24 >> 0xc) * (iStack_20 - iStack_28 >> 0xc))) goto LAB_0041e4e8;
LAB_0041e5b0:
    thunk_FUN_0041e2d0(&iStack_28,0);
    puVar5 = (uint *)thunk_FUN_0046c8b0();
    iStack_28 = iStack_18;
    if (param_2 == 1) {
      *puVar5 = *puVar5 & 0xfffaffff | 0x20000;
    }
    else {
      *puVar5 = *puVar5 & 0xfffcffff | 0x40000;
    }
  }
  else {
    if (iStack_28 < iStack_20) {
      if (iStack_20 < 1) goto LAB_0041e4e8;
      goto LAB_0041e5b0;
    }
    if (((iStack_c - iStack_14 >> 0xc) * (iStack_20 - iStack_18 >> 0xc) <
         (iStack_1c - iStack_14 >> 0xc) * (iStack_10 - iStack_18 >> 0xc)) ||
       ((iStack_10 - iStack_28 >> 0xc) * (iStack_1c - iStack_24 >> 0xc) <
        (iStack_c - iStack_24 >> 0xc) * (iStack_20 - iStack_28 >> 0xc))) goto LAB_0041e5b0;
LAB_0041e4e8:
    iStack_28 = iStack_18;
  }
  if (iStack_c < DAT_00591c08 * 0x10000) {
    if (param_2 == 1) {
      iStack_18 = DAT_00591c0c * 0x10000;
      if ((iStack_18 <= iStack_10) && (iStack_18 <= iStack_28)) goto LAB_0041e67a;
      iVar7 = (DAT_00591c0c + -0x100) * 0x10000;
      if (iStack_28 < iVar7) {
        iStack_20 = iStack_18;
      }
      else {
        iStack_20 = iStack_28 + 0x1000000;
      }
      if (iVar7 <= iStack_10) {
        iStack_18 = iStack_10 + 0x1000000;
      }
    }
    else {
      if ((-1 < iStack_28) || (-1 < iStack_10)) goto LAB_0041e67a;
      iStack_20 = iStack_28 + -0x1000000;
      iStack_18 = iStack_10 + -0x1000000;
    }
    iStack_24 = iStack_14;
    *(undefined4 *)(DAT_006187d4 + 0x30) = 0x8000;
    iVar7 = thunk_FUN_0046c800();
    *(undefined4 *)(iVar7 + 0x40) = DAT_006026e0;
    uVar6 = thunk_FUN_0046d380();
    *(undefined4 *)(iVar7 + 8) = uVar6;
    thunk_FUN_0046c4d0();
  }
LAB_0041e67a:
  if (*(char *)(param_1[3] + 0x3c) == '\x03') {
    iStack_20 = param_1[0x3d];
    iStack_28 = *(int *)(iVar3 + 0xf4);
    iStack_24 = *(undefined4 *)(iVar3 + 0xf8);
    iStack_1c = param_1[0x3e];
    iStack_18 = *piVar2;
    iStack_14 = piVar2[1];
    iStack_10 = *piVar1;
    iStack_c = piVar1[1];
    bVar4 = iStack_20 < iStack_28;
    if (param_2 == 0) {
      bVar4 = iStack_28 <= iStack_20;
    }
    if (bVar4) {
      thunk_FUN_0041e2d0(&iStack_28,0);
      thunk_FUN_0046c8b0();
    }
  }
  return;
}

