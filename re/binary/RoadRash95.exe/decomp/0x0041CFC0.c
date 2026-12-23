
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0041cfc0(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint local_7c;
  uint local_74;
  int local_70;
  int local_6c;
  int local_64;
  int aiStack_58 [15];
  byte abStack_19 [17];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(abStack_19 + 0x15);
  bVar3 = *(byte *)(*(int *)(param_1 + 0xc) + 0x148 + param_2);
  if ((bVar3 != 0xff) || (*(int *)(param_2 * 8 + 0x74 + param_1) != 0)) {
    local_74 = 0;
    uVar11 = bVar3 & 0x3f;
    cVar4 = (&DAT_005a2b20)[uVar11];
    uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x138 + param_2 * 4);
    uVar10 = (int)uVar5 >> 0x1f;
    iVar8 = (int)(((uVar5 ^ uVar10) - uVar10) + *(int *)(param_1 + 0x18)) >> 1;
    local_7c = 0xffffffff;
    iVar9 = 0x1bff;
    if (iVar8 < 0x1c00) {
      iVar9 = iVar8;
    }
    uVar5 = (&DAT_00597c90)[iVar9];
    iVar9 = uVar5 * -0x100;
    if (param_2 != 0) {
      iVar9 = uVar5 * 0x100;
    }
    bVar6 = *(int *)(*(int *)(param_1 + 8) + 8) <= DAT_00612848;
    iVar8 = *(int *)(param_1 + 0xa0 + param_2 * 8);
    iVar12 = 0;
    local_70 = 0;
    local_6c = 0;
    uVar10 = uVar5;
    local_64 = iVar8;
    do {
      if (param_2 == 0) {
        bVar7 = 0 < iVar8;
      }
      else {
        bVar7 = local_64 - iVar9 < DAT_00591c0c * 0x10000;
      }
      if (!bVar7) break;
      if ((int)local_74 < 1) {
        uVar10 = thunk_FUN_00456320();
        local_74 = (uint)(byte)(&DAT_00590dd4)[uVar10 & 3];
        if (local_6c == 0) {
          if (local_74 < 4) {
            local_74 = 4;
          }
LAB_0041d164:
          uVar10 = uVar11;
        }
        else {
          if ((bVar3 & 0x3f) == 0) goto LAB_0041d164;
          uVar10 = thunk_FUN_00456320();
          for (uVar10 = uVar10 & (1 << (cVar4 + 1U & 0x1f)) - 1U; (int)uVar11 < (int)uVar10;
              uVar10 = uVar10 - uVar11) {
          }
          if ((uVar10 == local_7c) && (uVar10 = uVar10 - 1, (int)uVar10 < 0)) goto LAB_0041d164;
        }
        local_70 = thunk_FUN_004657c0();
        if (local_70 == 0) {
          return;
        }
        if (*(byte *)(local_70 + 0x16) < 2) {
          uVar1 = uVar10 - 1;
          uVar10 = uVar11;
          if (-1 < (int)uVar1) {
            uVar10 = uVar1;
          }
          local_70 = thunk_FUN_004657c0();
          if (local_70 == 0) {
            return;
          }
        }
      }
      local_74 = local_74 - 1;
      aiStack_58[local_6c] = local_70;
      local_64 = local_64 + iVar9;
      abStack_19[local_6c + 1] = (byte)uVar10;
      local_6c = local_6c + 1;
      local_7c = uVar10;
    } while (local_6c < (int)((uint)bVar6 * 8 + 8));
    local_64 = local_64 - iVar9;
    uVar10 = 0xffffffff;
    while (iVar8 = local_6c + -1, -1 < iVar8) {
      uVar11 = (uint)abStack_19[local_6c];
      if ((uVar11 != uVar10) && (aiStack_58[iVar8] != 0)) {
        iVar12 = thunk_FUN_004655b0(*(byte *)(aiStack_58[iVar8] + 0x16) * uVar5 * 0x10);
        if (iVar12 == 0) {
          iVar12 = DAT_00602300;
        }
        *(undefined4 *)(iVar12 + 0x30) = 8;
        if (iVar12 != DAT_00602300) {
          thunk_FUN_00465aa0();
        }
        if (**(int **)(iVar12 + 8) == 0xbc614e) {
          puVar2 = (uint *)(*(int **)(iVar12 + 8) + 3);
          *puVar2 = *puVar2 | 0x40;
        }
        thunk_FUN_0046d790();
      }
      if (param_2 == 0) {
        bVar6 = 0 < local_64;
      }
      else {
        bVar6 = local_64 < DAT_00591c0c * 0x10000;
      }
      if (bVar6) {
        thunk_FUN_0046d280();
      }
      local_64 = local_64 - iVar9;
      uVar10 = uVar11;
      local_6c = iVar8;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 0x10) = local_64;
        thunk_FUN_0046de10();
      }
    }
  }
  return;
}

