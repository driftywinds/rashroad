
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0044b5e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar1 = thunk_FUN_0044cf10(*(undefined4 *)(param_1 + 0x138));
  *(int *)(param_1 + 0x24) = iVar1;
  if ((*(byte *)(param_1 + 0xc4) & 0x20) != 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + 0x160) = DAT_00596610;
    return;
  }
  iVar5 = (iVar1 - *(int *)(param_1 + 0x38)) * 0x100 + *(int *)(param_1 + 300);
  iVar4 = (*(int *)(param_1 + 0xf4) * *(int *)(param_1 + 0x18) - iVar5) + *(int *)(param_1 + 0x20);
  iStack_28 = (iVar4 * 100) / 99;
  iVar1 = *(int *)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0x11c) * iVar1;
  iVar2 = (iVar1 * 4 + -3) * *(int *)(param_1 + 0x16c);
  *(int *)(param_1 + 0xf4) = iVar6;
  if (iVar2 < iVar4) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if (iVar1 == 4) {
      *(byte *)(param_1 + 0x278) = *(byte *)(param_1 + 0x278) | 0x20;
    }
    if (*(int *)(param_1 + 0x34) < iVar2) {
      iVar2 = *(int *)(param_1 + 0x1b8) * *(int *)(param_1 + 0x1b4);
      if (iVar2 < iVar6) {
        *(int *)(param_1 + 0xf4) = iVar2;
      }
      if (*(int *)(param_1 + 0x18) * 0x4600 <= iVar4) {
        if (iVar1 == 4) {
          if (*(char *)(*(int *)(param_1 + 0x140) + 0x3c) == '\x01') {
            thunk_FUN_00413610(0x2000000,2);
            if (param_1 == DAT_005a69ec) {
              thunk_FUN_0042b590();
            }
          }
          uStack_18 = 0xffffffb0;
          puVar3 = &uStack_14;
          uStack_c = 0x50;
        }
        else {
          if ((iVar1 != 8) || (*(char *)(*(int *)(param_1 + 0x140) + 0x3c) != '\x01'))
          goto LAB_0044b935;
          thunk_FUN_00413610(0x2000000,2);
          if (*(int *)(param_1 + 0x1c4) == DAT_005a69ec) {
            thunk_FUN_0042b590();
          }
          puVar3 = &uStack_20;
          uStack_c = 0xffffffb0;
          uStack_18 = 0x50;
        }
        uStack_10 = 0;
        uStack_14 = 0;
        uStack_1c = 0;
        uStack_20 = 0;
        thunk_FUN_00414320(puVar3,6);
        iStack_28 = 0;
      }
    }
LAB_0044b935:
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(int *)(param_1 + 0x11c) = -*(int *)(param_1 + 0x1b4);
    goto LAB_0044b94d;
  }
  if (iVar2 < *(int *)(param_1 + 0x34)) {
    if (*(int *)(param_1 + 0x168) <= iVar6) {
      *(undefined1 *)(param_1 + 0x164) = 1;
      goto LAB_0044b7aa;
    }
    if (*(int *)(param_1 + 0xc4) == 4) {
      iVar1 = iVar6;
      if (iVar6 < 1) {
        iVar1 = -iVar6;
      }
      iVar2 = *(int *)(param_1 + 0x29c) * 2;
      iVar1 = (iVar1 * *(int *)(param_1 + 0x288) >> 0xc) + 1;
      *(int *)(param_1 + 0x288) = iVar1;
      if (iVar2 < iVar1) {
        *(int *)(param_1 + 0x288) = iVar2;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x29c) * -2;
        if (iVar1 < iVar2) {
          *(int *)(param_1 + 0x288) = iVar2;
        }
      }
    }
    iVar1 = *(int *)(param_1 + 0xec);
    iVar6 = *(int *)(param_1 + 0x170) * iVar6;
    iVar2 = iVar1 >> 7;
    iVar6 = -((int)((iVar6 >> 0x1f & 0xffU) + iVar6) >> 8);
    *(int *)(param_1 + 0xf4) = iVar6;
    if (iVar1 < 0) {
      iVar2 = -((*(int *)(*(int *)(param_1 + 0x140) + 0xbc) + 5) * iVar2);
    }
    else {
      iVar2 = (*(int *)(*(int *)(param_1 + 0x140) + 0xbc) + 5) * iVar2;
    }
    *(int *)(param_1 + 0xf4) = iVar2 + iVar6;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x1b4) * -2;
    *(int *)(param_1 + 0x160) = DAT_00596610;
    *(undefined4 *)(param_1 + 0xfc) = 0xfffff000;
    if (param_1 == DAT_005a69ec) {
      thunk_FUN_00446c70((int *)(param_1 + 0xec));
      iStack_28 = 0;
      goto LAB_0044b94d;
    }
  }
  else {
LAB_0044b7aa:
    if (iVar1 != 1) {
      if (iVar1 == 0x10) {
        iVar5 = iVar5 >> 4;
      }
      else {
        iVar5 = iVar5 / *(int *)(param_1 + 0x18);
      }
    }
    *(int *)(param_1 + 0xf4) = iVar5;
    iVar1 = (*(int *)(*(int *)(param_1 + 0x140) + 0xbc) - *(int *)(*(int *)(param_1 + 0x13c) + 0xbc)
            ) * *(int *)(param_1 + 0xec);
    iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x7ffU)) >> 0xb) + DAT_00596610;
    *(int *)(param_1 + 0x160) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
  }
  iStack_28 = 0;
LAB_0044b94d:
  *(int *)(param_1 + 0x20) = iStack_28;
  iVar1 = iStack_28 - *(int *)(param_1 + 0xfc);
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + *(int *)(param_1 + 0xfc);
  *(int *)(param_1 + 0xfc) = iVar1;
  if (iVar1 < 0x2001) {
    if (iVar1 < -0x2000) {
      *(undefined4 *)(param_1 + 0xfc) = 0xffffe000;
      iVar1 = -0x2000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xfc) = 0x2000;
    iVar1 = 0x2000;
  }
  *(int *)(param_1 + 0x100) = iVar1 - iStack_28;
  return;
}

