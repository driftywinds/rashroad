
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_00466a60(int *param_1,int *param_2,int param_3,int param_4,int param_5,byte param_6,char param_7
            )

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  uint local_1c;
  undefined *local_18;
  int local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  iVar10 = *param_2;
  if (iVar10 == 0) {
    return;
  }
  piVar1 = *(int **)(iVar10 + 8);
  if ((*piVar1 == 0xbc614e) && ((*(byte *)(piVar1 + 3) & 1) == 0)) {
    *(undefined4 *)(iVar10 + 0x3c) =
         *(undefined4 *)(&DAT_00602660 + ((int)(short)piVar1[2] - (int)(short)piVar1[1]) * 4);
    *(undefined4 *)(iVar10 + 0x40) =
         *(undefined4 *)
          (&DAT_00602660 +
          ((int)*(short *)((int)piVar1 + 10) - (int)*(short *)((int)piVar1 + 6)) * 4);
  }
  uVar2 = param_2[4];
  local_2c = param_2[2];
  iVar4 = param_3 * 2;
  if ((uVar2 & 0x10000) == 0) {
    iVar4 = param_3;
  }
  uVar3 = (uint)param_6;
  iVar5 = iVar4 * 4;
  if ((uVar2 & 0x20000) == 0) {
    iVar5 = iVar4;
  }
  local_28 = param_2[3];
  if ((uVar2 & 1) != 0) {
    uVar11 = *(uint *)(iVar10 + 0x3c);
    if ((int)uVar11 < 0) {
      uVar11 = 1 << ((byte)uVar11 & 0x1f);
    }
    else {
      uVar11 = uVar11 & 0x1ff;
    }
    local_2c = uVar11 - local_2c;
  }
  iVar9 = (int)(param_1[6] + uVar3) >> 1;
  iVar4 = 0x1bff;
  if (iVar9 < 0x1c00) {
    iVar4 = iVar9;
  }
  iVar4 = (&DAT_00597c90)[iVar4];
  if (iVar5 == 0) {
    uVar11 = *(uint *)(iVar10 + 0x3c);
    if ((int)uVar11 < 0) {
      uVar11 = 1 << ((byte)uVar11 & 0x1f);
    }
    else {
      uVar11 = uVar11 & 0x1ff;
    }
    iVar5 = ((DAT_005a29f0 * 0x270 >> 8) * iVar4) / (int)uVar11;
  }
  else {
    iVar5 = (iVar5 >> 6) * iVar4 >> 2;
  }
  local_1c = *(uint *)(iVar10 + 0x40);
  if ((int)local_1c < 0) {
    bVar8 = (byte)local_1c & 0x1f;
    iVar9 = iVar5 << bVar8;
    local_1c = 1 << bVar8;
  }
  else {
    local_1c = local_1c & 0x1ff;
    iVar9 = local_1c * iVar5;
  }
  uVar11 = param_2[3];
  if (uVar11 == local_1c) {
    iVar6 = iVar9;
  }
  else {
    iVar6 = 0;
    if (uVar11 == 0) goto LAB_00466c1e;
    iVar6 = uVar11 * iVar5;
  }
  local_28 = iVar6;
LAB_00466c1e:
  local_18 = &DAT_005a0000 +
             ((DAT_0061282c -
              (param_5 + ((int)((*(int *)(*param_1 + 0x14) - param_1[5]) * uVar3) >> 8) + param_1[5]
              )) * iVar4 - iVar6);
  if ((*(int *)(param_1[2] + 0x10) <= (int)local_18) && (param_7 != '\0')) {
    return;
  }
  local_10 = local_18 + iVar9;
  uVar11 = *(uint *)(iVar10 + 0x3c);
  if ((int)uVar11 < 0) {
    bVar8 = (byte)uVar11 & 0x1f;
    uVar7 = iVar5 << bVar8;
    uVar11 = 1 << bVar8;
  }
  else {
    uVar11 = uVar11 & 0x1ff;
    uVar7 = uVar11 * iVar5;
  }
  if (local_2c == uVar11) {
    local_2c = uVar7;
  }
  else if (local_2c != 0) {
    local_2c = local_2c * iVar5;
  }
  iVar10 = (((param_4 + ((int)((*(int *)(*param_1 + 0x10) - param_1[4]) * uVar3) >> 8) + param_1[4])
            - _DAT_00612828) * iVar4 + (DAT_00591c0c & 0xfffffffe) * 0x8000) - local_2c;
  local_c = uVar7 + iVar10;
  if ((0 < local_c) && (iVar10 < (int)(DAT_00591c0c * 0x10000))) {
    if ((uVar2 & 1) == 0) {
      local_14 = iVar10;
    }
    else {
      local_14 = local_c;
      local_c = iVar10;
    }
    local_24 = param_2;
    local_20 = param_1;
    iVar10 = thunk_FUN_0046c800();
    if ((*(char *)(local_20[3] + 0x3c) == '\x03') &&
       (*(char *)(*(int *)(*local_20 + 0xc) + 0x3c) == '\x03')) {
      *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 0x1000001;
    }
    if (local_24[5] != 0) {
      thunk_FUN_0046d8a0(&local_2c,local_24[5]);
      return;
    }
    thunk_FUN_0046daa0();
  }
  return;
}

