
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0044bab0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  uVar1 = *(undefined4 *)(param_1 + 0x138);
  iVar2 = thunk_FUN_0044cf10(uVar1);
  iVar7 = *(int *)(param_1 + 0x24);
  iVar3 = thunk_FUN_0044cf10(uVar1);
  iVar9 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x24) = iVar3;
  iVar2 = (iVar2 - iVar7) * 0x100 + *(int *)(param_1 + 300);
  iVar7 = *(int *)(param_1 + 300);
  if (*(int *)(param_1 + 0x160) != 0) {
    iVar7 = iVar2;
  }
  iVar8 = *(int *)(param_1 + 0x20) + (*(int *)(param_1 + 0xf4) * iVar9 - iVar7);
  iVar7 = iVar8 + iVar3 * -0x100;
  iVar4 = *(int *)(param_1 + 0x11c) * iVar9 + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0xf4) = iVar4;
  iVar5 = (iVar9 * 4 + -3) * *(int *)(param_1 + 0x16c);
  if (iVar5 < iVar7) {
    iVar2 = *(int *)(param_1 + 0xc4);
    if (iVar2 == 4) {
      *(byte *)(param_1 + 0x278) = *(byte *)(param_1 + 0x278) | 0x20;
    }
    if (*(int *)(param_1 + 0x20) < iVar5) {
      iVar3 = *(int *)(param_1 + 0x1b8) * *(int *)(param_1 + 0x1b4);
      if (iVar3 < iVar4) {
        *(int *)(param_1 + 0xf4) = iVar3;
      }
      if (iVar9 * 0x4600 <= iVar7) {
        if (iVar2 == 4) {
          if ((*(char *)(*(int *)(param_1 + 0x140) + 0x3c) == '\x01') &&
             (thunk_FUN_00413610(0x2000000,2), param_1 == DAT_005a69ec)) {
            thunk_FUN_0042b590();
          }
          local_18 = 0xffffffb0;
          puVar6 = &local_14;
          local_c = 0x50;
        }
        else {
          if ((iVar2 != 8) || (*(char *)(*(int *)(param_1 + 0x140) + 0x3c) != '\x01'))
          goto LAB_0044bd9a;
          thunk_FUN_00413610(0x2000000,2);
          if (*(int *)(param_1 + 0x1c4) == DAT_005a69ec) {
            thunk_FUN_0042b590();
          }
          puVar6 = &local_20;
          local_c = 0xffffffb0;
          local_18 = 0x50;
        }
        local_10 = 0;
        local_14 = 0;
        local_1c = 0;
        local_20 = 0;
        thunk_FUN_00414320(puVar6,6);
        iVar8 = 0;
      }
    }
LAB_0044bd9a:
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(int *)(param_1 + 0x11c) = -*(int *)(param_1 + 0x1b4);
    goto LAB_0044bdb2;
  }
  if (iVar5 < *(int *)(param_1 + 0x20) + iVar3 * -0x100) {
    if (*(int *)(param_1 + 0x168) <= iVar4) {
      *(undefined1 *)(param_1 + 0x164) = 1;
      goto LAB_0044bc14;
    }
    iVar4 = *(int *)(param_1 + 0x170) * iVar4;
    iVar7 = *(int *)(param_1 + 0xec);
    iVar2 = -((int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8);
    *(int *)(param_1 + 0xf4) = iVar2;
    iVar9 = (*(int *)(*(int *)(param_1 + 0x140) + 0xbc) + 5) * (iVar7 >> 7);
    if (iVar7 < 0) {
      iVar9 = -iVar9;
    }
    *(int *)(param_1 + 0xf4) = iVar2 + iVar9;
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x1b4) * -2;
    *(int *)(param_1 + 0x160) = DAT_00596610;
    *(undefined4 *)(param_1 + 0xfc) = 0xfffff000;
    if (param_1 == DAT_005a69ec) {
      thunk_FUN_00446c70((int *)(param_1 + 0xec));
      iVar8 = 0;
      goto LAB_0044bdb2;
    }
  }
  else {
LAB_0044bc14:
    if (iVar9 != 1) {
      if (iVar9 == 0x10) {
        iVar2 = iVar2 >> 4;
      }
      else {
        iVar2 = iVar2 / iVar9;
      }
    }
    *(int *)(param_1 + 0xf4) = iVar2;
    iVar7 = (*(int *)(*(int *)(param_1 + 0x140) + 0xbc) - *(int *)(*(int *)(param_1 + 0x13c) + 0xbc)
            ) * *(int *)(param_1 + 0xec);
    iVar7 = ((int)(iVar7 + (iVar7 >> 0x1f & 0x7ffU)) >> 0xb) + DAT_00596610;
    *(int *)(param_1 + 0x160) = iVar7;
    if (iVar7 < 0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
  }
  iVar8 = 0;
LAB_0044bdb2:
  iVar7 = iVar8 - *(int *)(param_1 + 0xfc);
  *(int *)(param_1 + 0x20) = iVar8;
  iVar7 = ((int)(iVar7 + (iVar7 >> 0x1f & 0x3fU)) >> 6) + *(int *)(param_1 + 0xfc);
  *(int *)(param_1 + 0xfc) = iVar7;
  if (iVar7 < 0x2001) {
    if (iVar7 < -0x2000) {
      *(undefined4 *)(param_1 + 0xfc) = 0xffffe000;
      iVar7 = -0x2000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xfc) = 0x2000;
    iVar7 = 0x2000;
  }
  *(int *)(param_1 + 0x100) = iVar7 - iVar8;
  return;
}

