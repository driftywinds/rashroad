
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0044d4f0(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_34;
  int local_28;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar8 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x174) >> 8;
  iVar4 = *(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x28) >> 8;
  if ((*(int *)(iVar5 + 0xe0) < iVar8) && (iVar4 < *(int *)(iVar5 + 0xe4))) {
    return;
  }
  local_28 = 0;
  bVar1 = false;
  if ((*(char *)(iVar5 + 0x38) == '\x05') &&
     ((*(int *)(param_1 + 0xc4) == 4 ||
      ((*(int *)(param_1 + 0xc4) == 8 && (*(int *)(*(int *)(param_1 + 0x1c4) + 0x2f4) == 1)))))) {
    if ((*(byte *)(iVar5 + 0x3b) & 0xfc) == 0) {
      iVar3 = 0x40;
    }
    else {
      iVar3 = (*(byte *)(iVar5 + 0x3b) & 0xfffffffc) << 8;
    }
    if (iVar3 <= *(int *)(param_1 + 0x20)) goto LAB_0044d76b;
    bVar2 = *(byte *)(iVar5 + 0x3b);
    if ((bVar2 & 1) == 0) {
LAB_0044d632:
      if ((bVar2 & 2) != 0) {
        iVar3 = *(int *)(iVar5 + 0xec);
        iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0xec) - iVar3;
        if (iVar6 != 0) {
          iVar6 = (uint)*(byte *)(param_1 + 0x1c) * iVar6;
          iVar3 = iVar3 + ((int)(iVar6 + (iVar6 >> 0x1f & 0xffU)) >> 8);
        }
        iVar3 = iVar3 + *(char *)(iVar5 + 0x3a);
        if ((iVar8 < iVar3) && (iVar3 < iVar4)) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0xec);
          iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0xc) + 0xec) - iVar4;
          if (iVar8 != 0) {
            iVar8 = (uint)*(byte *)(param_1 + 0x30) * iVar8;
            iVar4 = iVar4 + ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8);
          }
          iVar6 = *(int *)(param_1 + 0x174);
          iVar3 = iVar3 * 0x100;
          if ((*(char *)(*(int *)(param_1 + 0x40) + 0x3a) + iVar4) * 0x100 <
              *(int *)(param_1 + 0x3c)) goto LAB_0044d6d1;
          iVar6 = (iVar3 - iVar6) + -0x400;
          goto LAB_0044d6d9;
        }
      }
      goto LAB_0044d76b;
    }
    iVar3 = *(int *)(iVar5 + 0xe8);
    iVar6 = *(int *)(*(int *)(iVar5 + 8) + 0xe8) - iVar3;
    if (iVar6 != 0) {
      iVar6 = (uint)*(byte *)(param_1 + 0x1c) * iVar6;
      iVar3 = iVar3 + ((int)(iVar6 + (iVar6 >> 0x1f & 0xffU)) >> 8);
    }
    iVar3 = iVar3 - *(char *)(iVar5 + 0x3a);
    if ((iVar3 <= iVar8) || (iVar4 <= iVar3)) {
      bVar2 = *(byte *)(iVar5 + 0x3b);
      goto LAB_0044d632;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0xe8);
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 8) + 0xe8) - iVar4;
    if (iVar8 != 0) {
      iVar8 = (uint)*(byte *)(param_1 + 0x30) * iVar8;
      iVar4 = iVar4 + ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8);
    }
    iVar6 = *(int *)(param_1 + 0x174);
    iVar3 = iVar3 * 0x100;
    if (*(int *)(param_1 + 0x3c) < (iVar4 - *(char *)(*(int *)(param_1 + 0x40) + 0x3a)) * 0x100) {
      iVar6 = (iVar3 - iVar6) + -0x400;
    }
    else {
LAB_0044d6d1:
      iVar6 = iVar3 + 0x400 + iVar6;
    }
LAB_0044d6d9:
    if (*(int *)(param_1 + 0x160) != 0) goto LAB_0044d716;
    if ((*(byte *)(iVar5 + 0x3b) & 0xfc) == 0) {
      iVar4 = 0x40;
    }
    else {
      iVar4 = (*(byte *)(iVar5 + 0x3b) & 0xfffffffc) << 8;
    }
    if (*(int *)(param_1 + 0x17c) + *(int *)(param_1 + 0x20) <= iVar4) goto LAB_0044d716;
    if (*(int *)(param_1 + 0xc4) != 4) {
      if (*(int *)(param_1 + 0xc4) == 8) {
        return;
      }
      goto LAB_0044d716;
    }
    if (*(int *)(param_1 + 0x2f4) != 0) goto LAB_0044d716;
    local_28 = 3;
    goto LAB_0044d719;
  }
LAB_0044d76b:
  switch(*(undefined1 *)(iVar5 + 0x3c)) {
  case 0:
    if ((*(byte *)(iVar5 + 0x37) & 0x38) != 0) {
      return;
    }
    local_34 = *(int *)(iVar5 + 0xec);
    if (*(char *)(iVar5 + 0x149) == -1) {
      local_34 = local_34 + ((int)(((uint)*(byte *)(param_1 + 0x1c) * 0xfa) / 3) >> 8);
    }
    if (local_34 < iVar4) {
      iVar8 = 1;
      iVar6 = local_34 * 0x100 - *(int *)(param_1 + 0x174);
      iVar4 = iVar4 - local_34;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0xe8);
      if (*(char *)(iVar5 + 0x148) == -1) {
        iVar4 = iVar4 - ((int)(((uint)*(byte *)(param_1 + 0x1c) * 0xfa) / 3) >> 8);
      }
      if (iVar4 <= iVar8) goto LAB_0044da45;
      iVar6 = iVar4 * 0x100 + *(int *)(param_1 + 0x174);
      iVar4 = iVar4 - iVar8;
      iVar8 = 0;
    }
    local_28 = 1;
    if (((*(byte *)(*(int *)(param_1 + 0x40) + 0x37) & 0x18) != 0) ||
       ((*(char *)(iVar8 + 0x148 + iVar5) != -1 &&
        (*(char *)(iVar8 + 0x148 + *(int *)(param_1 + 0x40)) == -1)))) {
      if ((*(int *)(param_1 + 0x174) / 2 + *(int *)(param_1 + 0x174) >> 8 < iVar4) &&
         (bVar1 = true, iVar4 < *(int *)(param_1 + 0x174) * 2 >> 8)) {
        local_28 = 2;
      }
      else {
LAB_0044d716:
        local_28 = 1;
      }
    }
    break;
  case 1:
    if ((param_1 == DAT_005a69ec) || (param_1 == *(int *)(DAT_005a69ec + 0x2fc))) {
      iVar3 = *(int *)(iVar5 + 0x158);
      if (iVar3 < iVar4) {
        if (0 < *(int *)(iVar5 + 0x160)) goto LAB_0044d8b7;
        if (*(int *)(iVar5 + 0x15c) < iVar4) {
          iVar6 = *(int *)(iVar5 + 0x15c) * 0x100 - *(int *)(param_1 + 0x174);
          local_28 = 1;
          break;
        }
      }
      else if (iVar8 < *(int *)(iVar5 + 0x14c)) {
        if (0 < *(int *)(iVar5 + 0x154)) {
          iVar6 = *(int *)(iVar5 + 0x14c) * 0x100 + *(int *)(param_1 + 0x174);
          goto LAB_0044d8c6;
        }
        iVar4 = *(int *)(iVar5 + 0x150);
        goto LAB_0044d985;
      }
LAB_0044da45:
      iVar6 = local_34;
      break;
    }
    iVar3 = *(int *)(iVar5 + 0xec);
    if (iVar4 <= iVar3) {
      iVar4 = *(int *)(iVar5 + 0xe8);
      goto LAB_0044d985;
    }
LAB_0044d8b7:
    iVar6 = iVar3 * 0x100 - *(int *)(param_1 + 0x174);
LAB_0044d8c6:
    bVar1 = false;
    local_28 = 1;
    goto LAB_0044d8cd;
  default:
    return;
  case 3:
    iVar3 = *(int *)(iVar5 + 0xec);
    if (iVar3 < iVar4) {
      iVar6 = iVar3 * 0x100 - *(int *)(param_1 + 0x174);
      iVar4 = iVar4 - iVar3;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0xe8);
      if (iVar4 <= iVar8) goto LAB_0044da45;
      iVar6 = iVar4 * 0x100 + *(int *)(param_1 + 0x174);
      iVar4 = iVar4 - iVar8;
    }
    local_28 = 1;
    if (((*(byte *)(*(int *)(param_1 + 0x40) + 0x37) & 0x40) != 0) ||
       (iVar8 = *(int *)(param_1 + 0x174) / 2, iVar4 <= iVar8 >> 8)) goto LAB_0044da79;
    bVar1 = true;
    if (iVar4 < iVar8 + *(int *)(param_1 + 0x174) >> 8) {
      local_28 = 2;
    }
    goto LAB_0044d732;
  case 5:
    if (*(int *)(iVar5 + 0x158) < iVar4) {
      iVar6 = *(int *)(iVar5 + 0x158) * 0x100 - *(int *)(param_1 + 0x174);
      goto LAB_0044d8c6;
    }
    iVar4 = *(int *)(iVar5 + 0x14c);
LAB_0044d985:
    if (iVar4 <= iVar8) goto LAB_0044da45;
    local_28 = 1;
    iVar6 = iVar4 * 0x100 + *(int *)(param_1 + 0x174);
  }
LAB_0044d719:
  if (local_28 == 0) {
    return;
  }
  if (bVar1) {
LAB_0044d732:
    uVar7 = (int)*(uint *)(param_1 + 0xec) >> 0x1f;
    if ((int)((*(uint *)(param_1 + 0xec) ^ uVar7) - uVar7) < 0x9c4) {
      bVar1 = false;
      goto LAB_0044db0a;
    }
    if (local_28 != 2) {
      *(undefined4 *)(param_1 + 0xec) = 0;
      thunk_FUN_0044cc90(0);
    }
  }
  else {
LAB_0044da79:
    if ((local_28 == 1) || (local_28 == 2)) {
LAB_0044d8cd:
      iVar5 = *(int *)(param_1 + 0xf0) * -100;
      *(int *)(param_1 + 0xf0) = (int)(iVar5 + (iVar5 >> 0x1f & 0xffU)) >> 8;
    }
    else if ((local_28 == 3) && (*(int *)(param_1 + 0xc4) == 4)) {
      thunk_FUN_00414320(0,3);
      if ((*(byte *)(iVar5 + 0x3b) & 0xfc) == 0) {
        iVar5 = 0x40;
      }
      else {
        iVar5 = (*(byte *)(iVar5 + 0x3b) & 0xfffffffc) << 8;
      }
      if (*(int *)(param_1 + 0x17c) + *(int *)(param_1 + 0x20) < iVar5) goto LAB_0044d8cd;
      iVar6 = *(int *)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (*(int *)(param_1 + 0xc4) == 4) {
      if (*(int *)(param_1 + 0xf0) < 1) {
        if ((*(int *)(param_1 + 0xf0) < 0) && (*(int *)(param_1 + 0x288) < 0)) goto LAB_0044daf9;
      }
      else if (0 < *(int *)(param_1 + 0x288)) {
LAB_0044daf9:
        *(undefined4 *)(param_1 + 0x288) = 0;
      }
LAB_0044db03:
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      if (*(int *)(param_1 + 0xc4) != 8) goto LAB_0044db03;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x108) >> 0x1f & 0x800000;
    }
LAB_0044db0a:
    uVar7 = (int)*(uint *)(param_1 + 0xf0) >> 0x1f;
    if (((int)((*(uint *)(param_1 + 0xf0) ^ uVar7) - uVar7) < 0x9c4) || (local_28 == 3))
    goto LAB_0044db88;
  }
  if (*(int *)(param_1 + 0xc4) == 4) {
    if ((bVar1) && (*(int *)(param_1 + 0x324) == 0)) {
      thunk_FUN_00446c70(param_1 + 0xec);
    }
    local_10 = 0;
    local_c = 0x10;
    local_14 = 0;
    thunk_FUN_00414320(&local_14,6);
  }
LAB_0044db88:
  *(int *)(param_1 + 0x28) = iVar6;
  return;
}

