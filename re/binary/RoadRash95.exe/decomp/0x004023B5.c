
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0041cfc0(int param_1,int param_2)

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
  uint uStack_7c;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_64;
  int aiStack_58 [15];
  byte abStack_19 [17];
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(abStack_19 + 0x15);
  bVar3 = *(byte *)(*(int *)(param_1 + 0xc) + 0x148 + param_2);
  if ((bVar3 != 0xff) || (*(int *)(param_2 * 8 + 0x74 + param_1) != 0)) {
    uStack_74 = 0;
    uVar11 = bVar3 & 0x3f;
    cVar4 = (&DAT_005a2b20)[uVar11];
    uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x138 + param_2 * 4);
    uVar10 = (int)uVar5 >> 0x1f;
    iVar8 = (int)(((uVar5 ^ uVar10) - uVar10) + *(int *)(param_1 + 0x18)) >> 1;
    uStack_7c = 0xffffffff;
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
    iStack_70 = 0;
    iStack_6c = 0;
    uVar10 = uVar5;
    iStack_64 = iVar8;
    do {
      if (param_2 == 0) {
        bVar7 = 0 < iVar8;
      }
      else {
        bVar7 = iStack_64 - iVar9 < DAT_00591c0c * 0x10000;
      }
      if (!bVar7) break;
      if ((int)uStack_74 < 1) {
        uVar10 = thunk_FUN_00456320();
        uStack_74 = (uint)(byte)(&DAT_00590dd4)[uVar10 & 3];
        if (iStack_6c == 0) {
          if (uStack_74 < 4) {
            uStack_74 = 4;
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
          if ((uVar10 == uStack_7c) && (uVar10 = uVar10 - 1, (int)uVar10 < 0)) goto LAB_0041d164;
        }
        iStack_70 = thunk_FUN_004657c0();
        if (iStack_70 == 0) {
          return;
        }
        if (*(byte *)(iStack_70 + 0x16) < 2) {
          uVar1 = uVar10 - 1;
          uVar10 = uVar11;
          if (-1 < (int)uVar1) {
            uVar10 = uVar1;
          }
          iStack_70 = thunk_FUN_004657c0();
          if (iStack_70 == 0) {
            return;
          }
        }
      }
      uStack_74 = uStack_74 - 1;
      aiStack_58[iStack_6c] = iStack_70;
      iStack_64 = iStack_64 + iVar9;
      abStack_19[iStack_6c + 1] = (byte)uVar10;
      iStack_6c = iStack_6c + 1;
      uStack_7c = uVar10;
    } while (iStack_6c < (int)((uint)bVar6 * 8 + 8));
    iStack_64 = iStack_64 - iVar9;
    uVar10 = 0xffffffff;
    while (iVar8 = iStack_6c + -1, -1 < iVar8) {
      uVar11 = (uint)abStack_19[iStack_6c];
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
        bVar6 = 0 < iStack_64;
      }
      else {
        bVar6 = iStack_64 < DAT_00591c0c * 0x10000;
      }
      if (bVar6) {
        thunk_FUN_0046d280();
      }
      iStack_64 = iStack_64 - iVar9;
      uVar10 = uVar11;
      iStack_6c = iVar8;
      if (iVar12 != 0) {
        *(int *)(iVar12 + 0x10) = iStack_64;
        thunk_FUN_0046de10();
      }
    }
  }
  return;
}

