
void __fastcall FUN_00459cb0(uint param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int local_6c;
  int iStack_68;
  int aiStack_64 [4];
  int iStack_54;
  int iStack_50;
  undefined8 local_4c;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  ulonglong local_24;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_1c = 1 - param_5;
  local_10 = param_1 & 0xff;
  aiStack_64[2] = 0x100 - local_10;
  piVar6 = (int *)(&DAT_005f3a80)[(int)param_1 >> 8 & 0x7f];
  DAT_006187d8 = 0;
  iVar7 = piVar6[3];
  local_18 = iVar7;
  local_14 = piVar6;
  local_c = param_2;
  local_8 = aiStack_64[2];
  if ((char)piVar6[7] == '\x01') {
    DAT_006187d8 = *(char *)(iVar7 + 0x3c) == '\x03';
    aiStack_64[1] = 0;
    iVar3 = *(int *)(iVar7 + 0xb8) * aiStack_64[2];
    local_4c = 0;
    local_6c = *(int *)(iVar7 + 0xbc);
    aiStack_64[0] = (int)(iVar3 + (iVar3 >> 0x1f & 0xffU)) >> 8;
    aiStack_64[3] = *param_4;
    iStack_54 = param_4[1];
    iStack_68 = -((int)(local_6c * local_10) >> 8);
    param_4 = (int *)(param_3 + -1);
    if (-1 < (int)param_4) {
      cVar5 = (char)piVar6[7];
      do {
        if (cVar5 != '\x01') break;
        *param_2 = (int)piVar6;
        param_2[1] = 1;
        param_2[2] = piVar6[2] >> 8;
        *(int *)(param_2[5] + 4) = param_2[0x8e];
        *(undefined4 *)param_2[5] = ((undefined4 *)param_2[5])[1];
        *(undefined4 **)(param_2[5] + 0xfc) = &DAT_006084a0 + (param_2[2] % param_3) * 0x24;
        FUN_00459170(&local_6c);
        param_2[4] = iStack_50;
        piVar6 = (int *)*piVar6;
        cVar5 = *(char *)(piVar6 + 7);
        if (cVar5 == '\x01') {
          aiStack_64[0] = aiStack_64[0] + *(int *)(piVar6[3] + 0xb8);
          local_6c = *(int *)(piVar6[3] + 0xbc);
        }
        param_2 = param_2 + 0x89;
        param_4 = (int *)((int)param_4 + -1);
      } while (-1 < (int)param_4);
    }
    iVar3 = local_1c;
    local_24 = local_4c;
    iVar7 = DAT_005ce8c0;
    if ((int)param_4 < 0) goto LAB_0045a39f;
    iStack_40 = iStack_68;
    iStack_3c = aiStack_64[0];
    iStack_38 = aiStack_64[1];
    local_34 = aiStack_64[2];
    iStack_30 = aiStack_64[3];
    iStack_2c = iStack_54;
    iStack_28 = iStack_50;
    if (piVar6[0xb] == 2) {
      iVar7 = param_2[6];
      local_4c = local_4c & 0xffffffff;
      local_24 = local_24 & 0xffffffff00000000;
    }
    else {
      DAT_005cd1c1 = (char)DAT_005ce8c0;
      if (DAT_005ce8c0 == 0) {
        iStack_3c = aiStack_64[0] + piVar6[10];
        iStack_38 = aiStack_64[1] + piVar6[9];
      }
      else {
        aiStack_64[0] = aiStack_64[0] - piVar6[10];
        aiStack_64[1] = aiStack_64[1] - piVar6[9];
      }
      piVar1 = (int *)param_2[-0x84];
      aiStack_64[local_1c * 10 + 6] = 0;
      *(undefined4 *)((int)&local_4c + iVar3 * 0x28 + 4) = 0;
      *piVar1 = param_2[DAT_005ce8c0 + 5];
      iVar7 = param_2[iVar7 + 5];
    }
    *(int *)(param_2[-0x84] + 4) = iVar7;
    do {
      aiStack_64[0] = aiStack_64[0] + *(int *)(piVar6[3] + 0xb8);
      local_6c = *(int *)(piVar6[3] + 0xbc);
      iStack_3c = iStack_3c + *(int *)(piVar6[4] + 0xb8);
      local_44 = *(int *)(piVar6[4] + 0xbc);
      *param_2 = (int)piVar6;
      param_2[1] = (int)(char)piVar6[7];
      param_2[2] = piVar6[2] >> 8;
      *(int *)(param_2[5] + 4) = param_2[0x8e];
      *(undefined4 *)param_2[5] = ((undefined4 *)param_2[5])[1];
      *(int *)(param_2[6] + 4) = param_2[0x8f];
      *(undefined4 *)param_2[6] = ((undefined4 *)param_2[6])[1];
      *(undefined4 **)(param_2[5] + 0xfc) = &DAT_006084a0 + (param_2[2] % param_3) * 0x24;
      *(undefined **)(param_2[6] + 0xfc) = &DAT_0060a0c0 + (param_2[2] % param_3) * 0x90;
      FUN_00459170(&local_6c);
      FUN_00459170(&local_44);
      iVar7 = iStack_28;
      if (iStack_28 < iStack_50) {
        iVar7 = iStack_50;
      }
      param_2[4] = iVar7;
      param_2 = param_2 + 0x89;
      param_4 = (int *)((int)param_4 + -1);
      piVar6 = (int *)*piVar6;
    } while (-1 < (int)param_4);
  }
  else {
    iVar3 = piVar6[param_5 + 3];
    aiStack_64[param_5 * 10 + 1] = 0;
    iVar4 = *(int *)(iVar3 + 0xb8) * local_8;
    iVar3 = piVar6[10];
    aiStack_64[param_5 * 10] = (int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8;
    if (param_5 == 0) {
      iStack_3c = aiStack_64[0] + iVar3;
      iStack_38 = piVar6[9];
    }
    else {
      aiStack_64[0] = iStack_3c - iVar3;
      aiStack_64[1] = -piVar6[9];
    }
    aiStack_64[3] = *param_4;
    iStack_54 = param_4[1];
    local_6c = *(int *)(iVar7 + 0xbc);
    local_44 = *(int *)(piVar6[4] + 0xbc);
    iStack_68 = -((int)(local_6c * local_10) >> 8);
    local_24 = 0;
    iStack_40 = -((int)(local_44 * local_10) >> 8);
    local_4c = 0;
    iStack_30 = aiStack_64[3];
    iStack_2c = iStack_54;
    local_34 = local_8;
    aiStack_64[2] = local_8;
    local_8 = param_3;
    while (local_8 = local_8 + -1, -1 < local_8) {
      if ((char)piVar6[7] != '\x02') {
        if (-1 < local_8) {
          if (piVar6[0xb] == 1) {
            local_4c = *(ulonglong *)(param_2 + -0x84);
            *(int *)(param_2[-0x84] + 4) = param_2[5];
            *(undefined4 *)param_2[-0x84] = ((undefined4 *)param_2[-0x84])[1];
            *(int *)(param_2[-0x83] + 4) = param_2[5];
            *(undefined4 *)param_2[-0x83] = ((undefined4 *)param_2[-0x83])[1];
            local_1c = param_2[-0x83];
            iVar3 = aiStack_64[2] >> 1;
            iVar7 = 0x1bff;
            if (iVar3 < 0x1c00) {
              iVar7 = iVar3;
            }
            *(uint *)(param_2[-0x84] + 0x34) =
                 ((*(int *)(*(int *)(param_2[-0x84] + 0xc) + 0xdc) - *param_4) + aiStack_64[1]) *
                 (&DAT_00597c90)[iVar7] + (DAT_00591c0c & 0xfffffffe) * 0x8000;
            iVar7 = 0x1bff;
            if (iVar3 < 0x1c00) {
              iVar7 = iVar3;
            }
            *(uint *)(local_1c + 0x30) =
                 ((*(int *)(*(int *)(local_1c + 0xc) + 0xd8) - *param_4) + aiStack_64[1]) *
                 (&DAT_00597c90)[iVar7] + (DAT_00591c0c & 0xfffffffe) * 0x8000;
            piVar6 = local_14;
          }
          else {
            if (param_5 == 1) {
              local_6c = local_44;
              iStack_68 = iStack_40;
              aiStack_64[0] = iStack_3c;
              aiStack_64[1] = iStack_38;
              aiStack_64[2] = local_34;
              aiStack_64[3] = iStack_30;
              iStack_54 = iStack_2c;
              iStack_50 = iStack_28;
            }
            iVar7 = param_2[param_5 + -0x84];
            local_4c = CONCAT44(iVar7,iVar7);
            *(int *)(iVar7 + 4) = param_2[5];
            *(undefined4 *)param_2[param_5 + -0x84] = ((undefined4 *)param_2[param_5 + -0x84])[1];
            iVar7 = *(int *)((int)param_2 - (param_5 * 4 + 0x20c));
            *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar7 + 0x38);
            *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar7 + 0x40);
            *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar7 + 0x44);
            *(int *)(iVar7 + 4) = iVar7;
            *(int *)iVar7 = iVar7;
            *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x3c);
          }
          cVar5 = (char)piVar6[7];
          goto LAB_0045a2f0;
        }
        break;
      }
      *param_2 = (int)piVar6;
      param_2[1] = 2;
      param_2[2] = piVar6[2] >> 8;
      *(int *)(param_2[5] + 4) = param_2[0x8e];
      *(undefined4 *)param_2[5] = ((undefined4 *)param_2[5])[1];
      *(int *)(param_2[6] + 4) = param_2[0x8f];
      *(undefined4 *)param_2[6] = ((undefined4 *)param_2[6])[1];
      *(undefined4 **)(param_2[5] + 0xfc) = &DAT_006084a0 + (param_2[2] % param_3) * 0x24;
      *(undefined **)(param_2[6] + 0xfc) = &DAT_0060a0c0 + (param_2[2] % param_3) * 0x90;
      FUN_00459170(&local_6c);
      FUN_00459170(&local_44);
      iVar7 = iStack_28;
      if (iStack_28 < iStack_50) {
        iVar7 = iStack_50;
      }
      param_2[4] = iVar7;
      param_2 = param_2 + 0x89;
      piVar6 = (int *)*piVar6;
      local_18 = piVar6[3];
      aiStack_64[0] = aiStack_64[0] + *(int *)(local_18 + 0xb8);
      local_6c = *(int *)(local_18 + 0xbc);
      iStack_3c = iStack_3c + *(int *)(piVar6[4] + 0xb8);
      local_44 = *(int *)(piVar6[4] + 0xbc);
      local_14 = piVar6;
    }
  }
  *(undefined4 *)param_2[-0x84] = 0;
  *(undefined4 *)(param_2[-0x84] + 4) = 0;
  *(undefined4 *)param_2[-0x83] = 0;
  iVar7 = param_2[-0x83];
  goto LAB_00459fb3;
  while( true ) {
    *param_2 = (int)piVar6;
    param_2[1] = 1;
    param_2[2] = piVar6[2] >> 8;
    *(int *)(param_2[5] + 4) = param_2[0x8e];
    *(undefined4 *)param_2[5] = ((undefined4 *)param_2[5])[1];
    *(undefined4 **)(param_2[5] + 0xfc) = &DAT_006084a0 + (param_2[2] % param_3) * 0x24;
    *(undefined **)(param_2[6] + 0xfc) = &DAT_0060a0c0 + (param_2[2] % param_3) * 0x90;
    FUN_00459170(&local_6c);
    param_2[4] = iStack_50;
    piVar6 = (int *)*piVar6;
    cVar5 = (char)piVar6[7];
    if (cVar5 == '\x01') {
      aiStack_64[0] = aiStack_64[0] + *(int *)(piVar6[3] + 0xb8);
      local_6c = *(int *)(piVar6[3] + 0xbc);
    }
    param_2 = param_2 + 0x89;
    local_8 = local_8 + -1;
    if (local_8 < 0) break;
LAB_0045a2f0:
    if (cVar5 != '\x01') break;
  }
LAB_0045a39f:
  *(undefined4 *)param_2[-0x84] = 0;
  iVar7 = param_2[-0x84];
LAB_00459fb3:
  *(undefined4 *)(iVar7 + 4) = 0;
  DAT_0059ec90 = ((int)param_2 - (int)local_c) / 0x224 + -1;
  if (DAT_0059ec90 < 1) {
    DAT_0059ec90 = 1;
  }
  else if (0x30 < DAT_0059ec90) {
    DAT_0059ec90 = 0x30;
  }
  piVar6 = local_c + 4;
  DAT_0060bce0 = DAT_00591c08 << 0x10;
  iVar7 = 0;
  *piVar6 = DAT_0060bce0;
  if (-1 < DAT_0059ec90) {
    do {
      if (piVar6[-3] == 2) {
        iVar3 = piVar6[-4];
        cVar5 = *(char *)(*(int *)(*local_c + 0xc) + 0x3c);
        if (('\x01' << ((byte)*(undefined4 *)(iVar3 + 0x2c) & 0x1f) & 0x50U) == 0) {
          if ((local_c[1] == 2) &&
             (((int)(&DAT_00608320)[iVar7] < *(int *)(iVar3 + 0x24) ||
              ((cVar5 == '\0' && (*(char *)(*local_c + 0x1e) < '\x01')))))) goto LAB_0045a438;
        }
        else if (((int)(&DAT_00608320)[iVar7] < *(int *)(iVar3 + 0x24)) ||
                ((cVar5 == '\0' && (*(char *)(iVar3 + 0x1e) < '\0')))) {
LAB_0045a438:
          *(undefined1 *)(piVar6[2 - DAT_005cd1c1] + 0x100) = 0;
        }
      }
      if (*piVar6 < DAT_0060bce0) {
        DAT_0060bce0 = *piVar6;
      }
      else {
        *piVar6 = DAT_0060bce0;
      }
      if ((DAT_0060bce0 < *(int *)(piVar6[0x8a] + 0x4c)) ||
         (*(int *)(piVar6[1] + 0x4c) < *(int *)(piVar6[0x8a] + 0x4c))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      iVar7 = iVar7 + 1;
      *(undefined1 *)(piVar6 + -1) = uVar2;
      piVar6 = piVar6 + 0x89;
    } while (iVar7 <= DAT_0059ec90);
  }
  return;
}

