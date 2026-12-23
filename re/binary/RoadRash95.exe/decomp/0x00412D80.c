
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00412d80(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_28;
  char local_21;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  local_21 = '\0';
  local_28 = *(int *)(param_1 + 0x180);
  uVar5 = (int)*(uint *)(param_1 + 0x184) >> 0x1f;
  iVar10 = *(int *)(param_1 + 0x2fc);
  iVar4 = *(int *)(param_1 + 0x1a0);
  uVar6 = (int)*(uint *)(param_1 + 0x18c) >> 0x1f;
  uVar7 = (int)*(uint *)(param_1 + 0x188) >> 0x1f;
  iVar8 = ((*(uint *)(param_1 + 0x184) ^ uVar5) - uVar5) +
          ((*(uint *)(param_1 + 0x18c) ^ uVar6) - uVar6) +
          ((*(uint *)(param_1 + 0x188) ^ uVar7) - uVar7);
  iVar9 = iVar8 >> 10;
  if (((iVar4 == iVar10) && (*(int *)(param_1 + 0xec) < 10)) && (*(int *)(param_1 + 0x20) == 0))
  goto LAB_00413385;
  if (*(int *)(param_1 + 0x2f4) == 0) {
    if (*(int *)(iVar4 + 0xc4) == 2) {
      puVar2 = *(undefined1 **)(iVar4 + 0x124);
      if (*(int *)(iVar10 + 0x1ec) != *(int *)(param_1 + 0x1c) >> 8) {
        switch(puVar2[2]) {
        case 3:
        case 6:
        case 9:
          *(undefined4 *)(param_1 + 0x298) = 0x3c;
          break;
        case 4:
        case 7:
        case 10:
          *(undefined4 *)(param_1 + 0x298) = 0x78;
          break;
        case 5:
        case 8:
        case 0xb:
          *(undefined4 *)(param_1 + 0x298) = 0xb4;
        }
        if (1000 < *(int *)(param_1 + 0xec)) {
          *(undefined1 *)(iVar10 + 0x1e8) = *puVar2;
          *(undefined1 *)(iVar10 + 0x1e9) = 1;
          *(undefined4 *)(iVar10 + 0x1f0) = DAT_006036e8;
          *(int *)(iVar10 + 0x1ec) = *(int *)(param_1 + 0x1c) >> 8;
          *(undefined1 *)(param_1 + 0x81) = 1;
          *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(iVar10 + 0x1e8);
        }
        *(undefined4 *)(param_1 + 0xf0) = 0;
        *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) / 2 + *(int *)(param_1 + 0x288);
      }
      if ((param_1 == DAT_005a69ec) && (DAT_005a292f == '\0')) {
        thunk_FUN_00462d20();
      }
      goto LAB_00413385;
    }
    *(undefined1 *)(iVar10 + 0x1e9) = 0;
    if (*(int *)(iVar4 + 0xc4) == 1) {
      *(int *)(*(int *)(param_1 + 0x1a0) + 0x17c) = *(int *)(*(int *)(param_1 + 0x1a0) + 0x17c) / 2;
    }
    if (param_1 == DAT_005a69ec) {
      iVar10 = *(int *)(param_1 + 0x184);
      iVar3 = iVar10;
      if (iVar10 < 1) {
        iVar3 = -iVar10;
      }
      if (iVar3 < 0x1771) {
        if (iVar10 < 1) {
          iVar10 = -iVar10;
        }
        if ((iVar10 < 0x7d1) &&
           (uVar5 = (int)*(uint *)(param_1 + 0x188) >> 0x1f,
           (int)((*(uint *)(param_1 + 0x188) ^ uVar5) - uVar5) < 0x3e9)) goto LAB_00412ff6;
        if (*(int *)(param_1 + 0x2f4) == 0) {
          iVar10 = param_1 + 0xec;
          thunk_FUN_00456330(iVar10);
          thunk_FUN_00446c70(iVar10);
        }
        iVar10 = param_1 + 0xec;
        thunk_FUN_00456330(iVar10);
      }
      else {
        if (*(int *)(param_1 + 0x2f4) == 0) {
          iVar10 = param_1 + 0xec;
          thunk_FUN_00456330(iVar10);
          thunk_FUN_00446c70(iVar10);
        }
        iVar10 = param_1 + 0xec;
        thunk_FUN_00456330(iVar10);
      }
      thunk_FUN_00446c70(iVar10);
    }
LAB_00412ff6:
    if (*(int *)(*(int *)(param_1 + 0x1a0) + 0x17c) < 0x2000) {
      iVar10 = 0;
    }
    else if ((*(byte *)(param_1 + 0x19c) & 0x40) == 0) {
      iVar10 = 3;
    }
    else if ((*(int *)(iVar4 + 0x17c) < 0x2800) && ((*(byte *)(iVar4 + 0xc4) & 0x10) == 0)) {
      iVar10 = 1;
    }
    else {
      iVar10 = 2;
    }
    if (((param_1 == DAT_005a69ec) && (DAT_005a292f == '\0')) && ((iVar10 == 3 || (iVar10 == 0)))) {
      thunk_FUN_00462d20();
    }
    iVar3 = *(int *)(param_1 + 0x188) * local_28;
    *(int *)(param_1 + 0x188) = (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8;
    iVar3 = *(int *)(param_1 + 0x18c) * local_28;
    *(int *)(param_1 + 0x18c) = (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8;
    local_28 = *(int *)(param_1 + 0x184) * local_28;
    *(int *)(param_1 + 0x184) = (int)(local_28 + (local_28 >> 0x1f & 0xffU)) >> 8;
    local_28 = *(int *)(param_1 + 0xf0);
    if (iVar10 != 0) {
      if ((*(byte *)(iVar4 + 0xc4) & 0xc) != 0) {
        iVar9 = (int)(iVar9 + (iVar8 >> 0x1f & 0xfU)) >> 4;
      }
      local_21 = thunk_FUN_00413610(iVar9,iVar10);
      if ((iVar10 == 1) || (iVar10 == 2)) {
        if (local_21 == '\0') {
          if (*(int *)(param_1 + 0xec) - *(int *)(iVar4 + 0x108) < 0x1771) {
            *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x184) + *(int *)(param_1 + 0xec);
          }
          else {
            local_10 = 0;
            local_c = 0x100;
            local_14 = 0;
            thunk_FUN_00414320(&local_14,iVar10);
          }
        }
        else if (iVar10 == 2) {
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0x184);
        }
      }
      else if (local_21 == '\0') {
        iVar10 = *(int *)(param_1 + 0x184);
        iVar4 = *(int *)(param_1 + 0xf0);
        if (*(int *)(*(int *)(param_1 + 0x1a0) + 0x28) < *(int *)(param_1 + 0x28)) {
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          iVar9 = iVar10;
          if (iVar10 < 1) {
            iVar9 = -iVar10;
          }
          *(int *)(param_1 + 0xf0) = iVar9 / 2 + iVar4;
        }
        else {
          if (0 < iVar4) {
            iVar4 = 0;
          }
          iVar9 = iVar10;
          if (iVar10 < 1) {
            iVar9 = -iVar10;
          }
          *(int *)(param_1 + 0xf0) = iVar4 - iVar9 / 2;
        }
        if (iVar10 < 1) {
          iVar10 = -iVar10;
        }
        piVar1 = (int *)(param_1 + 0xec);
        *piVar1 = *piVar1 - ((int)(iVar10 + (iVar10 >> 0x1f & 3U)) >> 2);
        if (*piVar1 < 0) {
          *(undefined4 *)(param_1 + 0xec) = 0;
        }
      }
      else {
        uVar5 = (int)*(uint *)(param_1 + 0x184) >> 0x1f;
        iVar10 = (*(uint *)(param_1 + 0x184) ^ uVar5) - uVar5;
        *(int *)(param_1 + 0xf4) =
             *(int *)(param_1 + 0xf4) + ((int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8);
      }
      goto LAB_00413307;
    }
    iVar10 = *(int *)(param_1 + 0xec);
    if ((iVar10 < 300) && (*(char *)(param_1 + 0x19c) == ' ')) {
      thunk_FUN_0044cc90(0);
      goto LAB_00413307;
    }
    if ((*(int *)(iVar4 + 0xc4) == 0x20) && (*(int *)(iVar4 + 0x1e8) != 2)) {
      iVar4 = 0;
      if (iVar10 < 2000) {
        iVar4 = 6;
      }
      if (iVar4 != 0) goto LAB_00413307;
    }
    else if (iVar10 < 500) goto LAB_00413307;
    *(int *)(param_1 + 0x20) =
         *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 0x1a0) + 0x17c) / 2;
    uVar5 = (int)*(uint *)(param_1 + 0x184) >> 0x1f;
    iVar10 = ((*(uint *)(param_1 + 0x184) ^ uVar5) - uVar5) *
             *(int *)(*(int *)(param_1 + 0x1a0) + 0x17c) * 2;
    *(int *)(param_1 + 0xf4) =
         *(int *)(param_1 + 0xf4) + ((int)(iVar10 + (iVar10 >> 0x1f & 0x3ffffU)) >> 0x12) * 4;
  }
  else {
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 0x150;
LAB_00413307:
    iVar10 = *(int *)(*(int *)(param_1 + 0x1a0) + 0x174) + *(int *)(param_1 + 0x174);
    iVar10 = ((int)(iVar10 + (iVar10 >> 0x1f & 0xfU)) >> 4) * *(int *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) <= *(int *)(*(int *)(param_1 + 0x1a0) + 0x28)) {
      iVar10 = -iVar10;
    }
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar10;
    if (local_21 != '\0') goto LAB_00413385;
  }
  if (*(int *)(param_1 + 0xf0) != local_28) {
    iVar10 = (*(int *)(param_1 + 0xf0) - local_28) * *(int *)(param_1 + 0x2d8) * 2;
    iVar4 = *(int *)(param_1 + 0x288) + ((int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8);
    iVar10 = *(int *)(param_1 + 0x29c);
    *(int *)(param_1 + 0x288) = iVar4;
    if ((iVar10 < iVar4) || (iVar10 = -iVar10, iVar4 < iVar10)) {
      *(int *)(param_1 + 0x288) = iVar10;
    }
  }
LAB_00413385:
  if (0x600 < *(int *)(param_1 + 0xf4)) {
    *(undefined4 *)(param_1 + 0xf4) = 0x600;
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x19c) = 0;
  if (*(int *)(param_1 + 0xec) < 0x7531) {
    if (*(int *)(param_1 + 0xec) < -1000) {
      *(undefined4 *)(param_1 + 0xec) = 0xfffffc18;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 30000;
  }
  if (*(int *)(param_1 + 0xf4) < 0x2711) {
    if (*(int *)(param_1 + 0xf4) < -10000) {
      *(undefined4 *)(param_1 + 0xf4) = 0xffffd8f0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xf4) = 10000;
  }
  if (*(int *)(param_1 + 0x2f4) == 0) {
    thunk_FUN_004167c0();
  }
  return;
}

