
void __fastcall thunk_FUN_00475190(uint param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  piVar10 = (int *)(&DAT_005f3a80)[(int)param_1 >> 8 & 0x7f];
  piVar10[2] = param_1 & 0xffffff00;
  pcVar1 = (char *)((int)piVar10 + 0x1d);
  piVar2 = (int *)(param_2 + 0x1c);
  *(undefined1 *)(piVar10 + 7) = *(undefined1 *)(param_2 + 0x1c);
  piVar9 = piVar10 + 0xc;
  piVar10[0xb] = (int)*(char *)(param_2 + 0xb);
  if (*piVar2 == 1) {
    piVar10[10] = 0;
    piVar10[9] = 0;
    *(undefined1 *)((int)piVar10 + 0x66) = 7;
    piVar10[3] = (int)piVar9;
    piVar10[4] = (int)piVar9;
    piVar10[5] = (int)piVar9;
    piVar10[6] = (int)piVar9;
  }
  else {
    piVar10[10] = *(int *)(param_2 + 0x14);
    piVar10[9] = *(int *)(param_2 + 0x18);
    *pcVar1 = *(char *)(param_2 + 4);
    uVar7 = 0x80;
    if (-0x80 < *(int *)(param_2 + 0xc)) {
      uVar7 = (char)*(undefined4 *)(param_2 + 0xc);
    }
    *(undefined1 *)((int)piVar10 + 0x1e) = uVar7;
    piVar10[4] = (int)(piVar10 + 0x65);
    piVar10[3] = (int)piVar9;
    piVar10[5] = piVar10[*(int *)(param_2 + 0x20) + 3];
    piVar10[6] = piVar10[*(int *)(param_2 + 0x24) + 3];
    *(undefined1 *)((int)piVar10 + 0x66) = 1;
    *(undefined1 *)(piVar10[4] + 0x36) = 2;
    *(byte *)(piVar10[5] + 0x36) = *(byte *)(piVar10[5] + 0x36) | 4;
    *(byte *)(piVar10[6] + 0x36) = *(byte *)(piVar10[6] + 0x36) | 8;
  }
  piVar8 = piVar10 + 0x65;
  pcVar3 = (char *)(param_2 + 10);
  if (*(char *)(param_2 + 10) == '\0') {
    iVar5 = *piVar10;
    if (*piVar2 == 1) {
      if (*(char *)(iVar5 + 0x1c) == '\x01') {
        iVar6 = iVar5 + 0x30;
        piVar10[0xe] = iVar6;
        piVar10[0xf] = iVar6;
        piVar10[0x10] = iVar6;
        piVar10[0x11] = iVar6;
        *(int **)(iVar5 + 0x48) = piVar9;
        *(int **)(iVar5 + 0x4c) = piVar9;
        *(int **)(iVar5 + 0x50) = piVar9;
        *(int **)(iVar5 + 0x54) = piVar9;
      }
      else {
        switch(piVar10[0xb]) {
        case 1:
        case 2:
        case 4:
          break;
        case 3:
          piVar10[0xe] = *(int *)(iVar5 + 0xc);
          piVar10[0xf] = *(int *)(iVar5 + 0x10);
          piVar10[0x10] = *(int *)(iVar5 + 0x14);
          piVar10[0x11] = *(int *)(iVar5 + 0x18);
          *(int **)(iVar5 + 0x48) = piVar9;
          *(int **)(iVar5 + 0x4c) = piVar9;
          *(int **)(iVar5 + 0x50) = piVar9;
          *(int **)(iVar5 + 0x54) = piVar9;
          *(int **)(iVar5 + 0x1ac) = piVar9;
          *(int **)(iVar5 + 0x1b0) = piVar9;
          *(int **)(iVar5 + 0x1b4) = piVar9;
          *(int **)(iVar5 + 0x1b8) = piVar9;
          break;
        default:
          iVar6 = *(int *)(iVar5 + 0xc + *(char *)(iVar5 + 0x1d) * 4);
          piVar10[0xe] = iVar6;
          piVar10[0xf] = iVar6;
          piVar10[0x10] = iVar6;
          piVar10[0x11] = iVar6;
          *(int **)(iVar6 + 0x18) = piVar9;
          *(int **)(iVar6 + 0x1c) = piVar9;
          *(int **)(iVar6 + 0x20) = piVar9;
          *(int **)(iVar6 + 0x24) = piVar9;
          iVar5 = *(int *)(iVar5 + (4 - *(char *)(iVar5 + 0x1d)) * 4);
          *(int *)(iVar5 + 0x18) = iVar5;
          *(int *)(iVar5 + 0x1c) = iVar5;
          *(int *)(iVar5 + 0x20) = iVar5;
          *(int *)(iVar5 + 0x24) = iVar5;
        }
      }
    }
    else if (*(char *)(iVar5 + 0x1c) == '\x01') {
      switch(piVar10[0xb]) {
      case 1:
      case 2:
      case 3:
        break;
      case 4:
        iVar6 = iVar5 + 0x30;
        *(int *)(iVar5 + 0x48) = piVar10[3];
        *(int *)(iVar5 + 0x4c) = piVar10[4];
        *(int *)(iVar5 + 0x50) = piVar10[5];
        *(int *)(iVar5 + 0x54) = piVar10[6];
        piVar10[0xe] = iVar6;
        piVar10[0xf] = iVar6;
        piVar10[0x10] = iVar6;
        piVar10[0x11] = iVar6;
        piVar10[0x67] = iVar6;
        piVar10[0x68] = iVar6;
        piVar10[0x69] = iVar6;
        piVar10[0x6a] = iVar6;
        break;
      default:
        iVar6 = iVar5 + 0x30;
        piVar9 = piVar10 + *pcVar1 * 0x59 + 0xc;
        piVar9[2] = iVar6;
        piVar9[3] = iVar6;
        piVar9[4] = iVar6;
        piVar9[5] = iVar6;
        *(int **)(iVar5 + 0x48) = piVar9;
        *(int **)(iVar5 + 0x4c) = piVar9;
        *(int **)(iVar5 + 0x50) = piVar9;
        *(int **)(iVar5 + 0x54) = piVar9;
        cVar4 = *pcVar1;
        piVar9 = piVar10 + cVar4 * -0x59 + 0x65;
        piVar10[cVar4 * -0x59 + 0x67] = (int)piVar9;
        piVar10[cVar4 * -0x59 + 0x68] = (int)piVar9;
        piVar10[cVar4 * -0x59 + 0x69] = (int)piVar9;
        piVar10[cVar4 * -0x59 + 0x6a] = (int)piVar9;
      }
    }
    else {
      iVar6 = iVar5 + 0x30;
      piVar10[0xe] = iVar6;
      piVar10[0xf] = iVar6;
      piVar10[0x10] = iVar6;
      piVar10[0x11] = iVar6;
      *(int **)(iVar5 + 0x48) = piVar9;
      *(int **)(iVar5 + 0x4c) = piVar9;
      *(int **)(iVar5 + 0x50) = piVar9;
      *(int **)(iVar5 + 0x54) = piVar9;
      iVar6 = iVar5 + 0x194;
      piVar10[0x67] = iVar6;
      piVar10[0x68] = iVar6;
      piVar10[0x69] = iVar6;
      piVar10[0x6a] = iVar6;
      *(int **)(iVar5 + 0x1ac) = piVar8;
      *(int **)(iVar5 + 0x1b0) = piVar8;
      *(int **)(iVar5 + 0x1b4) = piVar8;
      *(int **)(iVar5 + 0x1b8) = piVar8;
    }
  }
  else {
    iVar5 = piVar10[1];
    if (*piVar2 == 1) {
      if (*(char *)(iVar5 + 0x1c) == '\x01') {
        piVar10[0x12] = *(int *)(iVar5 + 0xc);
        piVar10[0x13] = *(int *)(iVar5 + 0x10);
        piVar10[0x14] = *(int *)(iVar5 + 0x14);
        piVar10[0x15] = *(int *)(iVar5 + 0x18);
        *(int **)(iVar5 + 0x38) = piVar9;
        *(int **)(iVar5 + 0x3c) = piVar9;
        *(int **)(iVar5 + 0x40) = piVar9;
        *(int **)(iVar5 + 0x44) = piVar9;
      }
      else {
        switch(piVar10[0xb]) {
        case 1:
          piVar10[0x12] = *(int *)(iVar5 + 0xc);
          piVar10[0x13] = *(int *)(iVar5 + 0x10);
          piVar10[0x14] = *(int *)(iVar5 + 0x14);
          piVar10[0x15] = *(int *)(iVar5 + 0x18);
          *(int **)(iVar5 + 0x38) = piVar9;
          *(int **)(iVar5 + 0x3c) = piVar9;
          *(int **)(iVar5 + 0x40) = piVar9;
          *(int **)(iVar5 + 0x44) = piVar9;
          *(int **)(iVar5 + 0x19c) = piVar9;
          *(int **)(iVar5 + 0x1a0) = piVar9;
          *(int **)(iVar5 + 0x1a4) = piVar9;
          *(int **)(iVar5 + 0x1a8) = piVar9;
          break;
        case 2:
        case 3:
        case 4:
          break;
        default:
          iVar6 = *(int *)(iVar5 + 0xc + *(char *)(iVar5 + 0x1d) * 4);
          piVar10[0x12] = iVar6;
          piVar10[0x13] = iVar6;
          piVar10[0x14] = iVar6;
          piVar10[0x15] = iVar6;
          *(int **)(iVar6 + 8) = piVar9;
          *(int **)(iVar6 + 0xc) = piVar9;
          *(int **)(iVar6 + 0x10) = piVar9;
          *(int **)(iVar6 + 0x14) = piVar9;
          iVar5 = *(int *)(iVar5 + (4 - *(char *)(iVar5 + 0x1d)) * 4);
          *(int *)(iVar5 + 8) = iVar5;
          *(int *)(iVar5 + 0xc) = iVar5;
          *(int *)(iVar5 + 0x10) = iVar5;
          *(int *)(iVar5 + 0x14) = iVar5;
        }
      }
    }
    else if (*(char *)(iVar5 + 0x1c) == '\x01') {
      switch(piVar10[0xb]) {
      case 1:
      case 3:
      case 4:
        break;
      case 2:
        iVar6 = iVar5 + 0x30;
        *(int *)(iVar5 + 0x38) = piVar10[3];
        *(int *)(iVar5 + 0x3c) = piVar10[4];
        *(int *)(iVar5 + 0x40) = piVar10[5];
        *(int *)(iVar5 + 0x44) = piVar10[6];
        piVar10[0x12] = iVar6;
        piVar10[0x13] = iVar6;
        piVar10[0x14] = iVar6;
        piVar10[0x15] = iVar6;
        piVar10[0x6b] = iVar6;
        piVar10[0x6c] = iVar6;
        piVar10[0x6d] = iVar6;
        piVar10[0x6e] = iVar6;
        break;
      default:
        iVar6 = iVar5 + 0x30;
        piVar9 = piVar10 + *pcVar1 * 0x59 + 0xc;
        piVar9[6] = iVar6;
        piVar9[7] = iVar6;
        piVar9[8] = iVar6;
        piVar9[9] = iVar6;
        *(int **)(iVar5 + 0x38) = piVar9;
        *(int **)(iVar5 + 0x3c) = piVar9;
        *(int **)(iVar5 + 0x40) = piVar9;
        *(int **)(iVar5 + 0x44) = piVar9;
        iVar5 = piVar10[4 - *pcVar1];
        *(int *)(iVar5 + 0x18) = iVar5;
        *(int *)(iVar5 + 0x1c) = iVar5;
        *(int *)(iVar5 + 0x20) = iVar5;
        *(int *)(iVar5 + 0x24) = iVar5;
      }
    }
    else {
      iVar6 = iVar5 + 0x30;
      piVar10[0x12] = iVar6;
      piVar10[0x13] = iVar6;
      piVar10[0x14] = iVar6;
      piVar10[0x15] = iVar6;
      *(int **)(iVar5 + 0x38) = piVar9;
      *(int **)(iVar5 + 0x3c) = piVar9;
      *(int **)(iVar5 + 0x40) = piVar9;
      *(int **)(iVar5 + 0x44) = piVar9;
      iVar6 = iVar5 + 0x194;
      piVar10[0x6b] = iVar6;
      piVar10[0x6c] = iVar6;
      piVar10[0x6d] = iVar6;
      piVar10[0x6e] = iVar6;
      *(int **)(iVar5 + 0x19c) = piVar8;
      *(int **)(iVar5 + 0x1a0) = piVar8;
      *(int **)(iVar5 + 0x1a4) = piVar8;
      *(int **)(iVar5 + 0x1a8) = piVar8;
    }
  }
  thunk_FUN_00474c20(*pcVar3);
  if ('\x01' < (char)piVar10[7]) {
    thunk_FUN_00474c20(*pcVar3);
  }
  if (*pcVar3 != '\0') {
    piVar10 = (int *)piVar10[1];
  }
  if (piVar10[0xb] != -1) {
    if ((char)piVar10[7] != '\x01') {
      if (piVar10[0xb] == 4) goto LAB_0047565b;
      thunk_FUN_004741c0();
    }
    thunk_FUN_004741c0();
  }
LAB_0047565b:
  if (1 < *piVar2) {
    thunk_FUN_00473ae0();
  }
  return;
}

