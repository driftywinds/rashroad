
void __fastcall FUN_00448b10(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  if (*(int *)(param_1 + 0x144) == param_2) {
    return;
  }
  if (*(int *)(param_2 + 0x144) == param_1) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x194);
  iVar9 = *(int *)(param_2 + 0x194);
  *(int *)(param_2 + 400) = iVar8;
  *(int *)(param_1 + 400) = iVar9;
  iVar12 = *(int *)(param_1 + 0x108) - *(int *)(param_2 + 0x108);
  iVar11 = iVar9 + iVar8;
  *(undefined1 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_2 + 0x19c) = 0;
  uVar4 = (iVar12 >> 9) + (iVar12 >> 0xc) + (iVar12 >> 7);
  uVar13 = (int)uVar4 >> 0x1f;
  iVar5 = (uVar4 ^ uVar13) - uVar13;
  iVar12 = *(int *)(param_1 + 0x30) - *(int *)(param_2 + 0x30);
  if (iVar12 < 1) {
    iVar12 = *(int *)(param_2 + 0x30) - *(int *)(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x178) + *(int *)(param_2 + 0x178) < iVar12) {
    if ((*(int *)(param_1 + 0x17c) < *(int *)(param_2 + 0x17c) / 2) &&
       (*(int *)(param_1 + 0x20) == 0)) {
      bVar2 = true;
      bVar3 = false;
    }
    else if ((*(int *)(param_2 + 0x17c) < *(int *)(param_1 + 0x17c) / 2) &&
            (*(int *)(param_2 + 0x20) == 0)) {
      bVar2 = true;
      bVar3 = true;
    }
    else {
      bVar2 = false;
      bVar3 = false;
    }
    iVar12 = *(int *)(param_1 + 0x174) / 2;
    if (((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x174) < *(int *)(param_1 + 0x28) - iVar12)
        && (iVar12 + *(int *)(param_1 + 0x28) < *(int *)(param_2 + 0x28) + *(int *)(param_2 + 0x174)
           )) && (0x2000 < *(int *)(param_2 + 0x17c))) {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 0x40;
    }
    iVar12 = *(int *)(param_2 + 0x174) / 2;
    if (((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x174) < *(int *)(param_2 + 0x28) - iVar12)
        && (*(int *)(param_2 + 0x28) + iVar12 < *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x174)
           )) && (0x2000 < *(int *)(param_1 + 0x17c))) {
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 0x40;
    }
    if (bVar2) {
      iVar12 = *(int *)(param_2 + 0x17c);
      iVar6 = ((*(int *)(param_1 + 0x20) - *(int *)(param_2 + 0x20)) - iVar12) +
              *(int *)(param_1 + 0x17c);
      if (iVar6 < 1) {
        iVar6 = ((*(int *)(param_2 + 0x20) - *(int *)(param_1 + 0x20)) - *(int *)(param_1 + 0x17c))
                + iVar12;
      }
      iVar12 = (iVar12 - iVar6) + *(int *)(param_1 + 0x17c) + 0x800;
      if (bVar3) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 3 + iVar12;
      }
      else {
        *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 3 + iVar12;
      }
    }
    if (*(int *)(param_2 + 0x30) < *(int *)(param_1 + 0x30)) {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 1;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 2;
      if ((!bVar2) && ((thunk_FUN_0044cc90(0), *(int *)(param_1 + 0xc4) != 4 || (iVar5 < 0x14))))
      goto LAB_00448dd1;
    }
    else {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 2;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 1;
      if (!bVar2) {
        if ((*(int *)(param_1 + 0xc4) != 4) || (iVar5 < 0x14)) {
          thunk_FUN_0044cc90(0);
        }
LAB_00448dd1:
        thunk_FUN_0044cc90(0);
      }
    }
    iVar12 = *(int *)(param_2 + 0x108) - *(int *)(param_1 + 0x108);
    if (*(int *)(param_2 + 0xc4) == 1) {
      iVar12 = ((iVar9 * 2) / iVar11) * iVar12;
      iVar6 = -iVar12;
    }
    else {
      iVar12 = (iVar12 * iVar9 * 2) / iVar11;
      iVar6 = -iVar12;
    }
  }
  else {
    iVar6 = 0;
    iVar12 = 0;
  }
  *(int *)(param_1 + 0x184) = iVar12;
  *(int *)(param_2 + 0x184) = iVar6;
  iVar12 = *(int *)(param_1 + 0x3c) - *(int *)(param_2 + 0x3c);
  iVar6 = *(int *)(param_1 + 0x174) + *(int *)(param_2 + 0x174);
  if (iVar12 < 1) {
    iVar12 = *(int *)(param_2 + 0x3c) - *(int *)(param_1 + 0x3c);
  }
  if (iVar6 < iVar12) {
    iVar12 = *(int *)(param_1 + 0x28) - *(int *)(param_2 + 0x28);
    if (iVar12 < 1) {
      iVar12 = *(int *)(param_2 + 0x28) - *(int *)(param_1 + 0x28);
    }
    iVar6 = (iVar6 - iVar12) + 0x800;
    iVar12 = (iVar6 * iVar9) / iVar11;
    iVar6 = (iVar6 * iVar8) / iVar11;
    if (*(int *)(param_2 + 0x3c) < *(int *)(param_1 + 0x3c)) {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 4;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 8;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + iVar12 + 3;
      iVar6 = (*(int *)(param_2 + 0x28) - iVar6) + -3;
    }
    else {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 8;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 4;
      *(int *)(param_1 + 0x28) = (*(int *)(param_1 + 0x28) - iVar12) + -3;
      iVar6 = *(int *)(param_2 + 0x28) + 3 + iVar6;
    }
    *(int *)(param_2 + 0x28) = iVar6;
    iVar12 = *(int *)(param_2 + 0x10c) - *(int *)(param_1 + 0x10c);
    if (*(int *)(param_2 + 0xc4) == 1) {
      iVar12 = ((iVar9 * 2) / iVar11) * iVar12;
      iVar6 = -iVar12;
    }
    else {
      iVar12 = (iVar12 * iVar9 * 2) / iVar11;
      iVar6 = -iVar12;
    }
  }
  else {
    iVar6 = 0;
    iVar12 = 0;
  }
  *(int *)(param_1 + 0x188) = iVar12;
  *(int *)(param_2 + 0x188) = iVar6;
  iVar12 = *(int *)(param_2 + 0x17c);
  iVar6 = *(int *)(param_1 + 0x17c) +
          ((*(int *)(param_1 + 0x34) - *(int *)(param_2 + 0x34)) - iVar12);
  if (iVar6 < 1) {
    iVar6 = ((*(int *)(param_2 + 0x34) - *(int *)(param_1 + 0x34)) - *(int *)(param_1 + 0x17c)) +
            iVar12;
  }
  if (*(int *)(param_1 + 0x17c) + iVar12 < iVar6) {
    iVar6 = *(int *)(param_1 + 0x17c);
    iVar7 = ((*(int *)(param_1 + 0x20) - *(int *)(param_2 + 0x20)) - iVar12) + iVar6;
    if (iVar7 < 1) {
      iVar7 = ((*(int *)(param_2 + 0x20) - *(int *)(param_1 + 0x20)) - iVar6) + iVar12;
    }
    iVar6 = iVar6 + 0x800 + (iVar12 - iVar7);
    iVar12 = (iVar6 * iVar9) / iVar11;
    iVar6 = (iVar6 * iVar8) / iVar11;
    if (*(int *)(param_2 + 0x34) < *(int *)(param_1 + 0x34)) {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 0x20;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) & 0xbf | 0x10;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar12 + 3;
      iVar12 = (*(int *)(param_2 + 0x20) - iVar6) + -3;
      *(int *)(param_2 + 0x20) = iVar12;
      if (iVar12 < 0) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar12;
        *(undefined4 *)(param_2 + 0x20) = 0;
      }
    }
    else {
      *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) & 0xbf | 0x10;
      *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 0x20;
      *(int *)(param_1 + 0x20) = (*(int *)(param_1 + 0x20) - iVar12) + -3;
      iVar6 = *(int *)(param_2 + 0x20) + 3 + iVar6;
      *(int *)(param_2 + 0x20) = iVar6;
      if (*(int *)(param_1 + 0x20) < 0) {
        *(int *)(param_2 + 0x20) = iVar6 - *(int *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    iVar12 = *(int *)(param_2 + 0x110) - *(int *)(param_1 + 0x110);
    if (*(int *)(param_2 + 0xc4) == 1) {
      iVar12 = ((iVar9 * 2) / iVar11) * iVar12;
      iVar6 = -iVar12;
    }
    else {
      iVar12 = (iVar12 * iVar9 * 2) / iVar11;
      iVar6 = -iVar12;
    }
  }
  else {
    iVar6 = 0;
    iVar12 = 0;
  }
  *(int *)(param_1 + 0x18c) = iVar12;
  *(int *)(param_2 + 0x18c) = iVar6;
  if (*(char *)(param_1 + 0x19c) != '\0') goto LAB_00449348;
  iVar12 = *(int *)(param_2 + 0x17c);
  piVar1 = (int *)(param_1 + 0x20);
  if ((*(int *)(param_1 + 0x17c) < iVar12 / 2) && (*piVar1 == 0)) {
    bVar2 = false;
  }
  else {
    if ((*(int *)(param_1 + 0x17c) / 2 <= iVar12) || (*(int *)(param_2 + 0x20) != 0)) {
      iVar12 = *(int *)(param_2 + 0x108) - *(int *)(param_1 + 0x108);
      if (*(int *)(param_2 + 0xc4) == 1) {
        iVar12 = ((iVar9 * 2) / iVar11) * iVar12;
      }
      else {
        iVar12 = (iVar12 * iVar9 * 2) / iVar11;
      }
      *(int *)(param_1 + 0x184) = iVar12;
      *(int *)(param_2 + 0x184) = -iVar12;
      iVar6 = *(int *)(param_2 + 0x10c) - *(int *)(param_1 + 0x10c);
      if (*(int *)(param_2 + 0xc4) == 1) {
        uVar4 = ((iVar9 * 2) / iVar11) * iVar6;
      }
      else {
        uVar4 = (iVar6 * iVar9 * 2) / iVar11;
      }
      *(uint *)(param_1 + 0x188) = uVar4;
      *(uint *)(param_2 + 0x188) = -uVar4;
      iVar6 = (int)(iVar12 + (iVar12 >> 0x1f & 3U)) >> 2;
      if (iVar6 < 1) {
        iVar6 = -((int)((iVar12 >> 0x1f & 3U) + iVar12) >> 2);
      }
      if ((iVar6 < (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) ||
         (*(int *)(param_1 + 0x10c) <= *(int *)(param_1 + 0x108))) {
        iVar12 = *(int *)(param_1 + 0x28) - *(int *)(param_2 + 0x28);
        if (iVar12 < 1) {
          iVar12 = *(int *)(param_2 + 0x28) - *(int *)(param_1 + 0x28);
        }
        iVar12 = *(int *)(param_2 + 0x174) + 0x800 + (*(int *)(param_1 + 0x174) - iVar12);
        if (*(int *)(param_1 + 0xc4) != 4) {
          iVar9 = (iVar12 * iVar9) / iVar11;
          if ((int)uVar4 < 0) {
            bVar10 = *(byte *)(param_1 + 0x19c) | 8;
            iVar9 = (*(int *)(param_1 + 0x28) - iVar9) + -3;
          }
          else {
            bVar10 = *(byte *)(param_1 + 0x19c) | 4;
            iVar9 = *(int *)(param_1 + 0x28) + 3 + iVar9;
          }
          *(int *)(param_1 + 0x28) = iVar9;
          *(byte *)(param_1 + 0x19c) = bVar10;
        }
        if (*(int *)(param_2 + 0xc4) != 4) {
          iVar11 = (iVar12 * iVar8) / iVar11;
          if ((int)-uVar4 < 1) {
            bVar10 = *(byte *)(param_2 + 0x19c) | 8;
            *(int *)(param_2 + 0x28) = (*(int *)(param_2 + 0x28) - iVar11) + -3;
          }
          else {
            bVar10 = *(byte *)(param_2 + 0x19c) | 4;
            *(int *)(param_2 + 0x28) = iVar11 + 3 + *(int *)(param_2 + 0x28);
          }
          *(byte *)(param_2 + 0x19c) = bVar10;
        }
        goto LAB_00449348;
      }
      if (iVar12 < 0) {
        *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 2;
        if ((*(int *)(param_1 + 0xc4) != 4) || (iVar5 < 0x14)) goto LAB_00449231;
      }
      else {
        *(byte *)(param_1 + 0x19c) = *(byte *)(param_1 + 0x19c) | 1;
LAB_00449231:
        thunk_FUN_0044cc90(0);
      }
      if (-iVar12 < 1) {
        *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 2;
        if ((*(int *)(param_2 + 0xc4) != 4) || (iVar5 < 0x14)) {
          thunk_FUN_0044cc90(0);
        }
      }
      else {
        *(byte *)(param_2 + 0x19c) = *(byte *)(param_2 + 0x19c) | 1;
        thunk_FUN_0044cc90(0);
      }
      goto LAB_00449348;
    }
    bVar2 = true;
  }
  iVar11 = *(int *)(param_1 + 0x17c);
  iVar8 = ((*piVar1 - *(int *)(param_2 + 0x20)) - iVar12) + iVar11;
  if (iVar8 < 1) {
    iVar8 = ((*(int *)(param_2 + 0x20) - *piVar1) - iVar11) + iVar12;
  }
  iVar11 = (iVar12 - iVar8) + 0x800 + iVar11;
  if (bVar2) {
    *piVar1 = *piVar1 + 3 + iVar11;
  }
  else {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 3 + iVar11;
  }
LAB_00449348:
  DAT_005c55ce = 1;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x2c);
  return;
}

