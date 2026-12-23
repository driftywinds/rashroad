
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_004865a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int local_418;
  int local_414;
  int aiStack_408 [256];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(aiStack_408 + 0x101);
  iVar1 = *(int *)(param_1 + 0x70);
  local_414 = 0x7fffffff;
  local_418 = 0;
  iVar6 = param_3 + 0x1c;
  iVar9 = param_4 + 0x18;
  if (iVar1 < 1) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x74);
  pbVar12 = (byte *)piVar2[1];
  iVar7 = *piVar2 - (int)pbVar12;
  iVar3 = piVar2[2] - (int)pbVar12;
  do {
    iVar5 = param_2 + 0x18;
    uVar4 = (uint)pbVar12[iVar7];
    if ((int)uVar4 < param_2) {
      iVar10 = (uVar4 - param_2) * 2;
      iVar10 = iVar10 * iVar10;
      iVar5 = uVar4 - iVar5;
    }
    else {
      if (iVar5 < (int)uVar4) {
        iVar10 = (uVar4 - iVar5) * 2;
        iVar10 = iVar10 * iVar10;
      }
      else {
        iVar10 = 0;
        if ((int)uVar4 <= param_2 * 2 + 0x18 >> 1) {
          iVar5 = uVar4 - iVar5;
          goto LAB_00486664;
        }
      }
      iVar5 = uVar4 - param_2;
    }
LAB_00486664:
    uVar4 = (uint)*pbVar12;
    if ((int)uVar4 < param_3) {
      iVar11 = (uVar4 - iVar6) * 3;
      iVar8 = (uVar4 - param_3) * 3;
      iVar10 = iVar10 + iVar8 * iVar8;
      iVar11 = iVar11 * iVar11;
    }
    else {
      if (iVar6 < (int)uVar4) {
        iVar11 = (uVar4 - iVar6) * 3;
        iVar10 = iVar10 + iVar11 * iVar11;
        iVar11 = uVar4 - param_3;
      }
      else if (param_3 + iVar6 >> 1 < (int)uVar4) {
        iVar11 = uVar4 - param_3;
      }
      else {
        iVar11 = uVar4 - iVar6;
      }
      iVar11 = iVar11 * 3 * iVar11 * 3;
    }
    uVar4 = (uint)pbVar12[iVar3];
    if ((int)uVar4 < param_4) {
      iVar10 = iVar10 + (uVar4 - param_4) * (uVar4 - param_4);
      iVar8 = (uVar4 - iVar9) * (uVar4 - iVar9);
    }
    else {
      if (iVar9 < (int)uVar4) {
        iVar10 = iVar10 + (uVar4 - iVar9) * (uVar4 - iVar9);
LAB_00486714:
        iVar8 = param_4;
      }
      else {
        iVar8 = iVar9;
        if (iVar9 + param_4 >> 1 < (int)uVar4) goto LAB_00486714;
      }
      iVar8 = (uVar4 - iVar8) * (uVar4 - iVar8);
    }
    iVar8 = iVar11 + iVar5 * 2 * iVar5 * 2 + iVar8;
    if (local_414 <= iVar8) {
      iVar8 = local_414;
    }
    pbVar12 = pbVar12 + 1;
    aiStack_408[local_418] = iVar10;
    local_418 = local_418 + 1;
    local_414 = iVar8;
    if (iVar1 <= local_418) {
      iVar6 = 0;
      iVar9 = 0;
      do {
        if (aiStack_408[iVar9] <= iVar8) {
          *(char *)(param_5 + iVar6) = (char)iVar9;
          iVar6 = iVar6 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar1);
      return iVar6;
    }
  } while( true );
}

