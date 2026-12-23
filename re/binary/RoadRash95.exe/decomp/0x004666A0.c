
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004666a0(int *param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = param_1[0x3f];
  iVar4 = param_1[6] + 0x80 >> 1;
  iVar2 = 0x1bff;
  if (iVar4 < 0x1c00) {
    iVar2 = iVar4;
  }
  iVar2 = (&DAT_00597c90)[iVar2];
  iVar4 = (int)((uint)*(byte *)(param_2 + 2) * iVar2) >> 2;
  if (param_4 == '\0') {
    piVar3 = *(int **)(iVar5 + 100);
  }
  else {
    piVar3 = *(int **)(iVar5 + 0x78 + param_3 * 0xc);
  }
  if ((piVar3 != (int *)0x0) && (iVar7 = *piVar3, iVar7 != 0)) {
    *(int *)(iVar7 + 8) = piVar3[1];
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(&DAT_00602660 + piVar3[5] * 4);
    *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(&DAT_00602660 + piVar3[6] * 4);
    piVar1 = (int *)piVar3[1];
    if (*piVar1 == 0xbc614e) {
      *(undefined4 *)(iVar7 + 0x3c) =
           *(undefined4 *)(&DAT_00602660 + ((int)(short)piVar1[2] - (int)(short)piVar1[1]) * 4);
      *(undefined4 *)(iVar7 + 0x40) =
           *(undefined4 *)
            (&DAT_00602660 +
            ((int)*(short *)((int)piVar1 + 10) - (int)*(short *)((int)piVar1 + 6)) * 4);
    }
    goto LAB_00466858;
  }
  if (param_4 == '\0') {
    piVar3 = (int *)(iVar5 + 0x58);
    if (*(int *)(iVar5 + 0x58) == 0) {
      iVar5 = thunk_FUN_004657c0();
      goto LAB_004667a8;
    }
  }
  else {
    piVar3 = (int *)(iVar5 + 0x68 + param_3 * 4);
    if (*(int *)(iVar5 + 0x68 + param_3 * 4) == 0) {
      iVar5 = thunk_FUN_00465850(0);
LAB_004667a8:
      *piVar3 = iVar5;
      if (iVar5 == 0) {
        return;
      }
    }
  }
  piVar3 = (int *)thunk_FUN_0041bf50();
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar7 = *piVar3;
  if (iVar7 == 0) {
    return;
  }
  if (param_4 == '\0') {
    *(int **)(param_1[0x3f] + 100) = piVar3;
  }
  else {
    *(int **)(param_1[0x3f] + 0x78 + param_3 * 0xc) = piVar3;
  }
  piVar1 = (int *)piVar3[1];
  if (*piVar1 == 0xbc614e) {
    *(undefined4 *)(iVar7 + 0x3c) =
         *(undefined4 *)(&DAT_00602660 + ((int)(short)piVar1[2] - (int)(short)piVar1[1]) * 4);
    *(undefined4 *)(iVar7 + 0x40) =
         *(undefined4 *)
          (&DAT_00602660 +
          ((int)*(short *)((int)piVar1 + 10) - (int)*(short *)((int)piVar1 + 6)) * 4);
  }
  if (((*(byte *)(param_2 + 4) & 4) == 0) && (piVar3[4] != 0)) {
    *(char *)(param_2 + 1) = (char)piVar3[4];
    *(int *)(param_2 + 8) = piVar3[3];
    piVar1 = (int *)piVar3[1];
    if (*piVar1 == 0xbc614e) {
      *(int *)(param_2 + 0x4c) = piVar1[3];
      *(int **)(param_2 + 0x50) = piVar1 + 4;
    }
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 4;
  }
LAB_00466858:
  iVar5 = (((*(int *)(*param_1 + 0x10) + param_1[4] >> 1) + *(int *)(param_2 + 0xc + param_3 * 4)) -
          _DAT_00612828) * iVar2 + (DAT_00591c0c & 0xfffffffe) * 0x8000;
  if ((*(byte *)(param_2 + 4) & 1) == 0) {
    iVar5 = iVar5 - *(int *)piVar3[2] * iVar4;
    if ((int)(DAT_00591c0c * 0x10000) <= iVar5) {
      return;
    }
    uVar6 = *(uint *)(iVar7 + 0x3c);
    if ((int)uVar6 < 0) {
      uVar6 = 1 << ((byte)uVar6 & 0x1f);
    }
    else {
      uVar6 = uVar6 & 0x1ff;
    }
    if ((int)(uVar6 * iVar4 + iVar5) < 1) {
      return;
    }
  }
  else {
    iVar5 = iVar5 + *(int *)piVar3[2] * iVar4;
    if (iVar5 < 1) {
      return;
    }
    uVar6 = *(uint *)(iVar7 + 0x3c);
    if ((int)uVar6 < 0) {
      uVar6 = 1 << ((byte)uVar6 & 0x1f);
    }
    else {
      uVar6 = uVar6 & 0x1ff;
    }
    if ((int)(DAT_00591c0c * 0x10000) <= (int)(iVar5 - uVar6 * iVar4)) {
      return;
    }
  }
  iVar5 = *(int *)(param_1[2] + 0x10);
  if (DAT_00591c08 * 0x10000 < iVar5) {
    iVar5 = (DAT_00591c08 + 1) * 0x10000;
    iVar7 = (DAT_00591c08 + 1) * -0x10000;
  }
  else {
    iVar7 = -iVar5;
  }
  if (SBORROW4((int)(&DAT_005a0000 +
                    (((DAT_0061282c - (*(int *)(*param_1 + 0x14) + param_1[5] >> 1)) -
                     *(int *)(param_2 + 0x2c + param_3 * 4)) * iVar2 -
                    *(int *)(piVar3[2] + 4) * iVar4)),iVar5) !=
      (int)(&DAT_005a0000 +
            (((DAT_0061282c - (*(int *)(*param_1 + 0x14) + param_1[5] >> 1)) -
             *(int *)(param_2 + 0x2c + param_3 * 4)) * iVar2 - *(int *)(piVar3[2] + 4) * iVar4) +
           iVar7) < 0) {
    thunk_FUN_0046cff0();
  }
  return;
}

