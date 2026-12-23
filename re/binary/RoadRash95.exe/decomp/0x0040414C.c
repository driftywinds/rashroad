
undefined4 __fastcall thunk_FUN_00471160(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int *piStack_8;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar4 = *param_1 >> 8;
  iVar8 = *param_1 + param_2 >> 8;
  if (iVar4 != iVar8) {
    *(undefined1 *)((int)param_1 + 0xb) = 0;
  }
  piStack_c = param_1;
  if (((param_1[7] == 2) && (param_2 < 0)) && (iVar4 != iVar8)) {
    thunk_FUN_00470b70(auStack_10);
    thunk_FUN_00470b70(auStack_10);
    iVar5 = (iStack_14 - iStack_18) + param_1[5];
    param_1[6] = param_1[6] - iVar5;
    param_1[5] = iVar5;
  }
  iVar5 = thunk_FUN_00472960();
  if (iVar5 != 0) {
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return 1;
      }
      iVar4 = param_1[1];
      if (param_1[iVar4 * 0x7d + 0xe] == 0) {
        iStack_1c = 0x200;
        iStack_20 = 0x200;
      }
      else {
        iStack_1c = param_1[iVar4 * 0x7d + 0x13] >> 8;
        iStack_20 = param_1[iVar4 * 0x7d + 0x14] >> 8;
      }
      if (0 < param_2) {
        piStack_c = *(int **)(param_1[iVar4 * 0x7d + 0xb] + 8);
        param_1[4] = (int)piStack_c;
        if (piStack_c[7] == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(piStack_c[7] + 0x410);
        }
        param_1[3] = iVar8;
        if (*piStack_c == 1) {
          *param_1 = *param_1 + param_2;
          *(undefined1 *)((int)param_1 + 0xb) = 2;
          param_1[7] = 2;
          thunk_FUN_00472eb0(1);
          thunk_FUN_00472eb0(1);
          thunk_FUN_00472960();
          thunk_FUN_00472960();
          param_1[1] = (int)*(char *)((int)piStack_c + 0x19);
          param_1[8] = (int)(char)piStack_c[6];
          param_1[9] = (int)*(char *)((int)piStack_c + 0x19);
          if (DAT_005ce8bc != '\0') {
            param_1[1] = DAT_005ce8c0;
            *(undefined1 *)(param_1 + 2) = 1;
          }
          iVar4 = param_1[0xd];
          thunk_FUN_00472190(&piStack_c);
          iVar8 = ((int)piStack_8 - iStack_1c) * 0xfa;
          param_1[0xd] = ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8) + iVar4;
          thunk_FUN_00472190(&piStack_c);
          iVar8 = (iStack_20 - (int)piStack_c) * 0xfa;
          param_1[0x8a] = ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8) + iVar4;
          thunk_FUN_00470b70(auStack_10);
          thunk_FUN_00470b70(auStack_10);
          param_1[5] = iStack_18 - iStack_14;
          param_1[6] = 0;
          return 1;
        }
        if (*piStack_c != 2) {
          return 1;
        }
        piStack_8 = (int *)param_1[iVar4 * 0x7d + 0xb];
        *param_1 = *param_1 + param_2;
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 2) = 0;
        *(undefined1 *)((int)param_1 + 0xb) = 1;
        param_1[7] = 1;
        uVar3 = thunk_FUN_00474950();
        thunk_FUN_00444cf0(uVar3);
        if (iVar4 != 0) {
          piVar6 = param_1 + 0x87;
          piVar7 = param_1 + 10;
          for (iVar8 = 0x7d; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
        }
        thunk_FUN_00472eb0(1);
        thunk_FUN_00472190(&piStack_c);
        iVar8 = iStack_20 - (int)piStack_c;
        if (iVar4 == 0) {
          iVar8 = (int)piStack_8 - iStack_1c;
        }
        param_1[0xd] = param_1[0xd] + ((int)(iVar8 * 0xfa + (iVar8 * 0xfa >> 0x1f & 0xffU)) >> 8);
        thunk_FUN_00472960();
        return 1;
      }
      piStack_8 = *(int **)(param_1[iVar4 * 0x7d + 0xb] + 0xc);
      param_1[4] = (int)piStack_8;
      if (piStack_8[7] == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(piStack_8[7] + 0x410);
      }
      param_1[3] = iVar8;
      if (*piStack_8 != 1) {
        if (*piStack_8 != 2) {
          return 1;
        }
        *param_1 = *param_1 + param_2;
        *(undefined1 *)((int)param_1 + 0xb) = 4;
        param_1[7] = 2;
        thunk_FUN_00472eb0(0);
        thunk_FUN_00472eb0(0);
        thunk_FUN_00472960();
        thunk_FUN_00472960();
        param_1[1] = (int)*(char *)((int)piStack_8 + 0x19);
        param_1[8] = (int)(char)piStack_8[6];
        param_1[9] = (int)*(char *)((int)piStack_8 + 0x19);
        if (DAT_005ce8bc != '\0') {
          param_1[1] = DAT_005ce8c0;
          *(undefined1 *)(param_1 + 2) = 1;
        }
        iVar4 = param_1[0xd];
        thunk_FUN_00472190(&piStack_c);
        iVar8 = ((int)piStack_8 - iStack_1c) * 0xfa;
        param_1[0xd] = ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8) + iVar4;
        thunk_FUN_00472190(&piStack_c);
        iVar8 = (iStack_20 - (int)piStack_c) * 0xfa;
        param_1[0x8a] = ((int)(iVar8 + (iVar8 >> 0x1f & 0xffU)) >> 8) + iVar4;
        thunk_FUN_00470b70(auStack_10);
        thunk_FUN_00470b70(auStack_10);
        param_1[5] = iStack_14 - iStack_18;
        param_1[6] = -(iStack_14 - iStack_18);
        return 1;
      }
      __aullshr();
      *param_1 = *param_1 + param_2;
      *(undefined1 *)((int)param_1 + 0xb) = 3;
      param_1[7] = 1;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      if (iVar4 != 0) {
        piVar6 = param_1 + 0x87;
        piVar7 = param_1 + 10;
        for (iVar8 = 0x7d; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
      }
      thunk_FUN_00472eb0(0);
      thunk_FUN_00472190(&piStack_c);
      iVar8 = iStack_20 - (int)piStack_c;
      if (iVar4 == 0) {
        iVar8 = (int)piStack_8 - iStack_1c;
      }
      param_1[0xd] = param_1[0xd] + ((int)(iVar8 * 0xfa + (iVar8 * 0xfa >> 0x1f & 0xffU)) >> 8);
      thunk_FUN_00472960();
      return 1;
    }
    *(undefined1 *)((int)param_1 + 9) = 1;
  }
  if (param_1[7] == 2) {
    thunk_FUN_00472960();
    if (iVar4 == iVar8) goto LAB_00471add;
    piVar6 = (int *)param_1[4];
    if (*piVar6 == 1) {
      *(undefined1 *)((int)param_1 + 0xb) = 5;
    }
    else if (*piVar6 == 2) {
      *(undefined1 *)((int)param_1 + 0xb) = 6;
    }
    if (param_2 < 1) {
      iVar4 = param_1[1];
      iVar8 = param_1[iVar4 * 0x7d + 0xb];
      uVar2 = param_1[iVar4 * 0x7d + 0xc];
      if (*piVar6 == 1) {
        param_1[3] = param_1[3] + 1;
        if ((uVar2 & 0xffffff00) == 0) {
          *(undefined1 *)((int)param_1 + 0xb) = 2;
        }
      }
      else if ((*piVar6 == 2) &&
              (param_1[3] = param_1[3] + -1,
              piVar6[5] < (int)(*(int *)(iVar8 + 0x14) * 0x100 - uVar2))) {
        *(undefined1 *)((int)param_1 + 9) = 1;
        if (DAT_005ce8bc != '\0') {
          param_1[7] = 1;
          *(undefined2 *)(param_1 + 2) = 0;
          if (iVar4 != 0) {
            piVar6 = param_1 + 0x87;
            piVar7 = param_1 + 10;
            for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          param_1[1] = 0;
          param_1[4] = 0;
        }
        if (*(char *)((int)param_1 + 10) != '\0') {
          DAT_005ce8bc = '\0';
        }
      }
    }
    else {
      thunk_FUN_00470b70(auStack_10);
      thunk_FUN_00470b70(auStack_10);
      param_1[6] = param_1[6] + param_1[5];
      iVar4 = param_1[1];
      param_1[5] = (param_1[5] - iStack_14) + iStack_18;
      iVar8 = param_1[iVar4 * 0x7d + 0xb];
      iVar5 = param_1[iVar4 * 0x7d + 0xc];
      iVar1 = *(int *)param_1[4];
      if (iVar1 == 1) {
        param_1[3] = param_1[3] + -1;
        if (((int *)param_1[4])[5] < iVar5) {
          *(undefined1 *)((int)param_1 + 9) = 1;
          if (DAT_005ce8bc != '\0') {
            param_1[7] = 1;
            *(undefined2 *)(param_1 + 2) = 0;
            if (iVar4 != 0) {
              piVar6 = param_1 + 0x87;
              piVar7 = param_1 + 10;
              for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar7 = *piVar6;
                piVar6 = piVar6 + 1;
                piVar7 = piVar7 + 1;
              }
            }
            param_1[1] = 0;
            param_1[4] = 0;
          }
          if (*(char *)((int)param_1 + 10) == '\0') {
            DAT_005ce8bc = '\0';
          }
        }
      }
      else if ((iVar1 == 2) &&
              (param_1[3] = param_1[3] + 1, *(int *)(iVar8 + 0x14) - (iVar5 >> 8) == 1)) {
        *(undefined1 *)((int)param_1 + 0xb) = 4;
      }
    }
  }
  else {
    if (iVar4 == iVar8) goto LAB_00471add;
    iVar4 = param_1[0xb];
    if (param_2 < 1) {
      piVar6 = *(int **)(iVar4 + 0xc);
      uVar2 = param_1[0xc];
      if (*piVar6 == 1) {
        if (((piVar6[5] ^ uVar2) & 0xffffff00) == 0) {
          iVar8 = piVar6[7];
          param_1[3] = *(int *)(iVar8 + 0x410) - ((int)uVar2 >> 8);
          iVar5 = 0x7d;
          if (piVar6[3] == iVar4) {
            param_1[1] = 1;
            piVar7 = param_1 + 10;
            piVar9 = param_1 + 0x87;
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar9 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            piVar7 = (int *)(iVar8 + 0x28);
            piVar9 = param_1 + 10;
            for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar9 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            *(undefined1 *)(piStack_c + 0x2a) = *(undefined1 *)((int)piStack_c + 10);
            thunk_FUN_00472960();
            piStack_c[0xd] = (piStack_c[0x8a] - *(int *)(iVar8 + 0x228)) + *(int *)(iVar8 + 0x34);
          }
          else {
            param_1[1] = 0;
            piVar7 = (int *)(iVar8 + 0x21c);
            piVar9 = param_1 + 0x87;
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar9 = *piVar7;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
            }
            *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)((int)param_1 + 10);
            thunk_FUN_00472960();
            param_1[0x8a] = (*(int *)(iVar8 + 0x228) - *(int *)(iVar8 + 0x34)) + param_1[0xd];
            piStack_c = param_1;
          }
          DAT_005ce8c0 = piStack_c[1];
          if ((*(char *)((int)piStack_c + 10) == '\0') || (0x5000 < (int)(piVar6[5] & 0xffffff00U)))
          {
            DAT_005ce8bc = '\x01';
          }
          piStack_c[7] = 2;
          piStack_c[4] = (int)piVar6;
          piStack_c[6] = *(int *)(iVar8 + 0x18);
          piStack_c[5] = *(int *)(iVar8 + 0x14);
          piStack_c[8] = *(int *)(iVar8 + 0x20);
          iVar4 = *(int *)(iVar8 + 0x24);
          *(undefined1 *)((int)piStack_c + 0xb) = 5;
          goto LAB_00471a94;
        }
      }
      else if ((*piVar6 == 2) && ((uVar2 & 0xffffff00) == 0)) {
        *(undefined1 *)((int)param_1 + 0xb) = 1;
      }
    }
    else {
      piVar6 = *(int **)(iVar4 + 8);
      iVar8 = param_1[0xc] >> 8;
      if (*piVar6 == 1) {
        if (*(int *)(iVar4 + 0x14) - iVar8 == 1) {
          *(undefined1 *)((int)param_1 + 0xb) = 3;
        }
      }
      else if ((*piVar6 == 2) && (*(int *)(iVar4 + 0x14) - iVar8 == piVar6[5] >> 8)) {
        iVar5 = piVar6[7];
        param_1[3] = (iVar8 + *(int *)(iVar5 + 0x410)) - *(int *)(iVar4 + 0x14);
        iVar8 = 0x7d;
        if (piVar6[3] == iVar4) {
          param_1[1] = 1;
          piVar7 = param_1 + 10;
          piVar9 = param_1 + 0x87;
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          piVar7 = (int *)(iVar5 + 0x28);
          piVar9 = param_1 + 10;
          for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          *(undefined1 *)(piStack_c + 0x2a) = *(undefined1 *)((int)piStack_c + 10);
          thunk_FUN_00472960();
          piStack_c[0xd] = (piStack_c[0x8a] - *(int *)(iVar5 + 0x228)) + *(int *)(iVar5 + 0x34);
        }
        else {
          param_1[1] = 0;
          piVar7 = (int *)(iVar5 + 0x21c);
          piVar9 = param_1 + 0x87;
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar9 = piVar9 + 1;
          }
          *(undefined1 *)(param_1 + 0xa7) = *(undefined1 *)((int)param_1 + 10);
          thunk_FUN_00472960();
          param_1[0x8a] = (*(int *)(iVar5 + 0x228) - *(int *)(iVar5 + 0x34)) + param_1[0xd];
          piStack_c = param_1;
        }
        DAT_005ce8c0 = piStack_c[1];
        if ((*(char *)((int)piStack_c + 10) != '\0') || (0x3000 < (int)(piVar6[5] & 0xffffff00U))) {
          DAT_005ce8bc = '\x01';
        }
        piStack_c[7] = 2;
        piStack_c[4] = (int)piVar6;
        piStack_c[6] = *(int *)(iVar5 + 0x18);
        piStack_c[5] = *(int *)(iVar5 + 0x14);
        piStack_c[8] = *(int *)(iVar5 + 0x20);
        iVar4 = *(int *)(iVar5 + 0x24);
        *(undefined1 *)((int)piStack_c + 0xb) = 6;
LAB_00471a94:
        *(undefined2 *)(piStack_c + 2) = 1;
        piStack_c[9] = iVar4;
        param_1 = piStack_c;
      }
    }
  }
  if ((*(char *)((int)param_1 + 9) != '\0') && (DAT_005ce8bc != '\0')) {
    *(undefined2 *)(param_1 + 2) = 0;
    param_1[7] = 1;
    if (param_1[1] != 0) {
      piVar6 = param_1 + 0x87;
      piVar7 = param_1 + 10;
      for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
    }
    param_1[4] = 0;
    param_1[1] = 0;
  }
LAB_00471add:
  *param_1 = *param_1 + param_2;
  return 1;
}

