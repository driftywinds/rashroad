
undefined4 __fastcall thunk_FUN_00468d60(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  
  bVar10 = 0;
  bVar7 = 0;
  iVar12 = param_1[6];
  iVar1 = param_1[1];
  iVar2 = *param_1;
  iVar3 = param_1[7];
  iVar11 = (iVar3 - iVar1) * (param_1[2] - iVar2);
  iVar4 = (param_1[3] - iVar1) * (iVar12 - iVar2);
  if (iVar11 - iVar4 < 1) {
    bVar7 = 0;
    if (iVar11 == iVar4) {
      bVar7 = 1;
    }
  }
  else {
    bVar10 = 1;
  }
  iVar4 = param_1[4];
  iVar11 = param_1[5];
  iVar5 = (iVar4 - param_1[2]) * (iVar1 - param_1[3]);
  iVar6 = (iVar11 - param_1[3]) * (iVar2 - param_1[2]);
  if (iVar5 - iVar6 < 1) {
    if (iVar5 == iVar6) {
      bVar7 = bVar7 | 2;
    }
  }
  else {
    bVar10 = bVar10 | 2;
  }
  iVar5 = (iVar3 - iVar11) * (param_1[2] - iVar4);
  iVar6 = (param_1[3] - iVar11) * (iVar12 - iVar4);
  if (iVar6 - iVar5 < 1) {
    if (iVar6 == iVar5) {
      bVar7 = bVar7 | 4;
    }
  }
  else {
    bVar10 = bVar10 | 4;
  }
  iVar4 = (iVar4 - iVar12) * (iVar1 - iVar3);
  iVar12 = (iVar11 - iVar3) * (iVar2 - iVar12);
  if (iVar12 - iVar4 < 1) {
    if (iVar12 == iVar4) {
      bVar7 = bVar7 | 8;
    }
  }
  else {
    bVar10 = bVar10 | 8;
  }
  if (bVar7 == 0xf) {
    bVar10 = 0xff;
  }
  else {
    bVar10 = bVar10 | (bVar10 >> 3 | bVar10 * '\x02') & bVar7;
    bVar10 = bVar10 | (bVar10 >> 3 | bVar10 * '\x02') & bVar7;
    bVar10 = (bVar10 >> 3 | bVar10 * '\x02') & bVar7 | bVar10;
  }
  if (bVar10 == 0xff) goto switchD_00468ebb_caseD_0;
  switch(bVar10) {
  case 0:
    goto switchD_00468ebb_caseD_0;
  case 1:
    *param_1 = (param_1[2] + param_1[6]) / 2;
    param_1[1] = (param_1[3] + param_1[7]) / 2;
    goto switchD_00468ebb_caseD_0;
  case 2:
    param_1[2] = (param_1[4] + iVar2) / 2;
    param_1[3] = (param_1[5] + iVar1) / 2;
    goto switchD_00468ebb_caseD_0;
  case 3:
    iVar12 = param_1[4];
    param_1[4] = param_1[6];
    param_1[6] = iVar12;
    iVar12 = param_1[5];
    param_1[5] = param_1[7];
    param_1[7] = iVar12;
  case 0xf:
    bVar10 = 0;
    break;
  case 4:
    param_1[4] = (param_1[6] + param_1[2]) / 2;
    param_1[5] = (param_1[7] + param_1[3]) / 2;
    goto switchD_00468ebb_caseD_0;
  default:
    return 0;
  case 6:
    bVar10 = 0;
    *param_1 = param_1[6];
    param_1[6] = iVar2;
    param_1[1] = param_1[7];
    param_1[7] = iVar1;
    break;
  case 7:
    param_1[6] = (param_1[4] + iVar2) / 2;
    bVar10 = 0;
    param_1[7] = (param_1[5] + iVar1) / 2;
    break;
  case 8:
    param_1[6] = (param_1[4] + iVar2) / 2;
    param_1[7] = (param_1[5] + iVar1) / 2;
switchD_00468ebb_caseD_0:
    bVar10 = 1;
    break;
  case 9:
    iVar12 = param_1[2];
    bVar10 = 0;
    param_1[2] = param_1[4];
    param_1[4] = iVar12;
    iVar12 = param_1[3];
    param_1[3] = param_1[5];
    param_1[5] = iVar12;
    break;
  case 0xb:
    param_1[4] = (param_1[2] + param_1[6]) / 2;
    bVar10 = 0;
    param_1[5] = (param_1[3] + param_1[7]) / 2;
    break;
  case 0xc:
    bVar10 = 0;
    *param_1 = param_1[2];
    param_1[2] = iVar2;
    param_1[1] = param_1[3];
    param_1[3] = iVar1;
    break;
  case 0xd:
    param_1[2] = (param_1[4] + iVar2) / 2;
    bVar10 = 0;
    param_1[3] = (param_1[5] + iVar1) / 2;
    break;
  case 0xe:
    *param_1 = (param_1[6] + param_1[2]) / 2;
    bVar10 = 0;
    param_1[1] = (param_1[7] + param_1[3]) / 2;
  }
  if ((param_2 & 4) == 0) {
    if ((param_2 & 8) != 0) {
      uVar8 = (uint)(*param_1 < param_1[2]);
      uVar9 = (uint)(param_1[2] <= *param_1);
      if (param_1[4] < param_1[uVar9 * 2]) {
        uVar8 = uVar9;
        uVar9 = 2;
      }
      else if (param_1[4] < param_1[uVar8 * 2]) {
        uVar8 = 2;
      }
      if (param_1[6] < param_1[uVar9 * 2]) {
        uVar8 = uVar9;
        uVar9 = 3;
      }
      else if (param_1[6] < param_1[uVar8 * 2]) {
        uVar8 = 3;
      }
      if (param_1[uVar9 * 2 + 1] <= param_1[uVar8 * 2 + 1]) {
        uVar8 = uVar9;
      }
      goto LAB_004690ca;
    }
    uVar8 = (uint)(param_1[1] < param_1[3]);
    uVar9 = (uint)(param_1[3] <= param_1[1]);
    if (param_1[5] < param_1[uVar9 * 2 + 1]) {
      uVar8 = uVar9;
      uVar9 = 2;
    }
    else if (param_1[5] < param_1[uVar8 * 2 + 1]) {
      uVar8 = 2;
    }
    if (param_1[7] < param_1[uVar9 * 2 + 1]) {
      uVar8 = uVar9;
      uVar9 = 3;
    }
    else if (param_1[7] < param_1[uVar8 * 2 + 1]) {
      uVar8 = 3;
    }
    iVar12 = uVar9 + uVar8 * 4;
    if (bVar10 == 0) {
      uVar8 = (uint)*(char *)(iVar12 + 0x5a29f8);
      goto LAB_004691dc;
    }
    uVar8 = (uint)*(char *)(iVar12 + 0x5a2a08);
LAB_00469138:
    switch(uVar8) {
    case 0:
switchD_00469141_caseD_0:
      iVar12 = param_1[2];
      param_1[2] = param_1[6];
      param_1[6] = iVar12;
      iVar12 = param_1[3];
      param_1[3] = param_1[7];
      param_1[7] = iVar12;
      return 1;
    case 1:
      iVar12 = *param_1;
      *param_1 = param_1[2];
      param_1[2] = iVar12;
      iVar12 = param_1[1];
      param_1[1] = param_1[3];
      param_1[3] = iVar12;
      iVar12 = param_1[4];
      param_1[4] = param_1[6];
      param_1[6] = iVar12;
      iVar12 = param_1[5];
      param_1[5] = param_1[7];
      param_1[7] = iVar12;
      return 1;
    case 2:
      iVar12 = *param_1;
      *param_1 = param_1[4];
      param_1[4] = iVar12;
      iVar12 = param_1[1];
      param_1[1] = param_1[5];
      param_1[5] = iVar12;
      return 1;
    case 3:
      iVar12 = *param_1;
      *param_1 = param_1[6];
      param_1[6] = iVar12;
      iVar12 = param_1[1];
      param_1[1] = param_1[7];
      param_1[7] = iVar12;
      iVar12 = param_1[2];
      param_1[2] = param_1[4];
      param_1[4] = iVar12;
      iVar12 = param_1[3];
      param_1[3] = param_1[5];
      param_1[5] = iVar12;
      return 1;
    }
  }
  else {
    uVar8 = (uint)bVar10;
    if (bVar10 != 0) {
      *(bool *)(DAT_006185e0 + 0x3d) = *(char *)(DAT_006185e0 + 0x3d) == '\0';
LAB_004690ca:
      if (bVar10 != 0) goto LAB_00469138;
    }
LAB_004691dc:
    if (uVar8 == 1) {
      iVar12 = param_1[2];
      param_1[2] = param_1[4];
      param_1[4] = param_1[6];
      param_1[6] = *param_1;
      *param_1 = iVar12;
      iVar12 = param_1[3];
      param_1[3] = param_1[5];
      param_1[5] = param_1[7];
      param_1[7] = param_1[1];
      param_1[1] = iVar12;
    }
    else {
      if (uVar8 == 2) {
        iVar12 = *param_1;
        *param_1 = param_1[4];
        param_1[4] = iVar12;
        iVar12 = param_1[1];
        param_1[1] = param_1[5];
        param_1[5] = iVar12;
        goto switchD_00469141_caseD_0;
      }
      if (uVar8 == 3) {
        iVar12 = param_1[6];
        param_1[6] = param_1[4];
        param_1[4] = param_1[2];
        param_1[2] = *param_1;
        *param_1 = iVar12;
        iVar12 = param_1[7];
        param_1[7] = param_1[5];
        param_1[5] = param_1[3];
        param_1[3] = param_1[1];
        param_1[1] = iVar12;
        return 1;
      }
    }
  }
  return 1;
}

