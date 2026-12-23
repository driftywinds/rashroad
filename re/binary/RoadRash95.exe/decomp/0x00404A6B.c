
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __fastcall thunk_FUN_0041bfc0(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int aiStack_220 [111];
  char cStack_2c;
  char cStack_28;
  char cStack_21;
  int aiStack_20 [3];
  char acStack_14 [4];
  char cStack_10;
  char cStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (uint)(acStack_14 + 0x10);
  uVar10 = (int)*param_2 >> 0x1f;
  cStack_21 = '\0';
  iVar14 = (*param_2 ^ uVar10) - uVar10;
  iVar12 = *param_1;
  iVar6 = *(int *)(iVar12 + 4) + iVar12;
  iVar8 = iVar6 + *(int *)(iVar6 + 4);
  iVar8 = *(int *)(iVar8 + 4) + iVar8;
  iVar16 = 0;
  iVar15 = *(int *)(iVar8 + 4);
  iVar1 = *(int *)(iVar12 + 8);
  iVar11 = iVar1;
  while( true ) {
    if (iVar11 == 1) {
      iVar11 = *(int *)(iVar12 + 0x2c);
    }
    else {
      iVar11 = *(int *)(iVar12 + 0xc);
    }
    piVar7 = (int *)(iVar16 * 0x10 + iVar8 + iVar15 + 0xc);
    iVar2 = *piVar7;
    for (; (iVar2 != iVar14 && (iVar16 < iVar11)); iVar16 = iVar16 + 1) {
      piVar7 = piVar7 + 4;
      iVar2 = *piVar7;
    }
    if (iVar11 <= iVar16) {
      iVar16 = -1;
    }
    uVar10 = CONCAT31(0xffffff,cStack_21);
    aiStack_20[cStack_21] = iVar16;
    if (iVar16 < 0) break;
    iVar11 = *param_1;
    if (iVar1 != 1) {
      iVar11 = iVar6;
    }
    piVar7 = (int *)(iVar11 + 0xc + *(int *)(iVar11 + 4));
    for (iVar11 = iVar16; iVar11 != 0; iVar11 = iVar11 + -1) {
      piVar7 = piVar7 + *piVar7 + 1;
    }
    uVar3 = piVar7[1];
    uVar17 = (iVar16 + 1) * 0x10;
    do {
      uVar10 = uVar17;
      iVar16 = iVar16 + 1;
      uVar17 = uVar10 + 0x10;
      *(int *)(acStack_14 + cStack_21 * 4) = iVar16;
      if (*(int *)(uVar10 + 0xc + *(int *)(iVar8 + 4) + iVar8) != iVar14) break;
      iVar11 = *param_1;
      if (iVar1 != 1) {
        iVar11 = iVar6;
      }
      piVar7 = (int *)(*(int *)(iVar11 + 4) + 0xc + iVar11);
      for (iVar11 = iVar16; iVar11 != 0; iVar11 = iVar11 + -1) {
        piVar7 = piVar7 + *piVar7 + 1;
      }
      uVar10 = piVar7[1] & 6;
    } while ((uVar3 & 6) == uVar10);
    cStack_21 = cStack_21 + '\x01';
    if ('\x02' < cStack_21) break;
    iVar11 = *(int *)(iVar12 + 8);
  }
  cStack_28 = cStack_10;
  if (aiStack_20[0] < 0) {
    return uVar10 & 0xffffff00;
  }
  if (aiStack_20[1] < 0) {
    iVar15 = aiStack_20[0];
    iVar11 = -1;
    aiStack_20[2] = -1;
    cStack_28 = acStack_14[0];
  }
  else if (aiStack_20[2] < 0) {
    iVar16 = iVar6;
    if (*(int *)(iVar12 + 8) == 1) {
      iVar16 = iVar12;
    }
    piVar9 = (int *)(iVar16 + 0xc + *(int *)(iVar16 + 4));
    piVar7 = piVar9;
    for (iVar16 = aiStack_20[1]; iVar16 != 0; iVar16 = iVar16 + -1) {
      piVar7 = piVar7 + *piVar7 + 1;
    }
    iVar16 = aiStack_20[1];
    if ((*(byte *)(piVar7 + 1) & 6) == 0) {
      iVar15 = aiStack_20[1];
      iVar11 = aiStack_20[0];
    }
    else {
      for (; iVar16 != 0; iVar16 = iVar16 + -1) {
        piVar9 = piVar9 + *piVar9 + 1;
      }
      if ((*(byte *)(piVar9 + 1) & 2) == 0) {
        iVar11 = -1;
        iVar15 = aiStack_20[0];
        aiStack_20[2] = aiStack_20[1];
        cStack_28 = acStack_14[0];
      }
      else {
        iVar15 = aiStack_20[0];
        iVar11 = aiStack_20[1];
        cStack_28 = acStack_14[0];
      }
    }
  }
  else {
    iVar16 = iVar6;
    if (*(int *)(iVar12 + 8) == 1) {
      iVar16 = iVar12;
    }
    piVar9 = (int *)(iVar16 + 0xc + *(int *)(iVar16 + 4));
    piVar7 = piVar9;
    for (iVar16 = aiStack_20[0]; iVar16 != 0; iVar16 = iVar16 + -1) {
      piVar7 = piVar7 + *piVar7 + 1;
    }
    iVar16 = aiStack_20[1];
    cStack_28 = cStack_10;
    piVar4 = piVar9;
    iVar15 = aiStack_20[1];
    if ((*(byte *)(piVar7 + 1) & 2) == 0) {
      for (; iVar15 != 0; iVar15 = iVar15 + -1) {
        piVar4 = piVar4 + *piVar4 + 1;
      }
      cStack_2c = acStack_14[0];
      iVar15 = aiStack_20[0];
      iVar11 = aiStack_20[2];
      if ((*(byte *)(piVar4 + 1) & 2) != 0) {
        iVar16 = aiStack_20[0];
        aiStack_20[0] = aiStack_20[1];
        cStack_28 = acStack_14[0];
        goto LAB_0041c275;
      }
    }
    else {
LAB_0041c275:
      cStack_2c = cStack_c;
      aiStack_20[1] = iVar16;
      iVar15 = aiStack_20[2];
      iVar11 = aiStack_20[0];
    }
    for (; aiStack_20[1] != 0; aiStack_20[1] = aiStack_20[1] + -1) {
      piVar9 = piVar9 + *piVar9 + 1;
    }
    if ((*(byte *)(piVar9 + 1) & 4) == 0) goto LAB_0041c2a5;
    aiStack_20[2] = iVar16;
    cStack_28 = cStack_2c;
  }
  iVar16 = iVar15;
  iVar15 = aiStack_20[2];
LAB_0041c2a5:
  iVar8 = FUN_0041c700();
  if (iVar1 == 1) {
    iVar6 = iVar12;
  }
  piVar7 = (int *)(*(int *)(iVar6 + 4) + 0xc + iVar6);
  for (iVar12 = iVar16; iVar12 != 0; iVar12 = iVar12 + -1) {
    piVar7 = piVar7 + *piVar7 + 1;
  }
  uVar10 = piVar7[1];
  *param_3 = iVar16;
  *(char *)(param_3 + 1) = (char)param_2[1];
  cVar13 = (char)iVar16;
  if ((uVar10 & 0xf800) == 0) {
    *(undefined1 *)((int)param_3 + 9) = 0;
    *(undefined1 *)((int)param_3 + 5) = 0;
    cStack_28 = *(char *)(iVar8 + 4);
  }
  else {
    *(undefined1 *)((int)param_3 + 9) = 1;
    *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)(iVar8 + 4);
    cStack_28 = cStack_28 - cVar13;
  }
  *(char *)((int)param_3 + 6) = cStack_28;
  *(char *)((int)param_3 + 7) =
       (char)((-(uint)((uVar10 & 0x1000) != 0) & 0x55555) +
              (-(uint)((uVar10 & 0x2000) != 0) & 0xaaaaa) +
              (-(uint)((uVar10 & 0x800) != 0) & 0x2aaaa) +
              (-(uint)((uVar10 & 0x4000) != 0) & 0x155555) + (uVar10 & 0x8000) * 0x40 >> 0x10) *
       '\x02';
  *(char *)(param_3 + 2) =
       (char)((-(uint)((uVar10 & 0x100) != 0) & 0x155555) +
              (-(uint)((uVar10 & 0x40) != 0) & 0x55555) +
              (-(uint)((uVar10 & 0x200) != 0) & 0x2aaaaa) +
              (-(uint)((uVar10 & 0x80) != 0) & 0xaaaaa) + (-(uint)((uVar10 & 0x20) != 0) & 0x2aaaa)
              + (uVar10 & 0x400) * 0x1000 >> 0x10) * '\x02';
  cVar5 = '\0';
  if (-1 < iVar11) {
    cVar5 = (char)iVar11 - cVar13;
  }
  *(char *)((int)param_3 + 10) = cVar5;
  cVar5 = '\0';
  if (-1 < iVar15) {
    cVar5 = (char)iVar15 - cVar13;
  }
  *(char *)((int)param_3 + 0xb) = cVar5;
  *(char *)(param_3 + 3) = (char)(*(int *)(iVar8 + 8) / 0x14);
  *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_2 + 5);
  iVar12 = *param_1;
  if (*(int *)(iVar12 + 8) != 1) {
    iVar12 = iVar12 + *(int *)(iVar12 + 4);
  }
  iVar15 = *(int *)(iVar12 + 4);
  piVar7 = (int *)(iVar12 + 0xc + iVar15);
  for (; iVar16 != 0; iVar16 = iVar16 + -1) {
    iVar15 = *piVar7;
    piVar7 = piVar7 + iVar15 + 1;
  }
  param_3[4] = (int)piVar7;
  return CONCAT31((int3)((uint)iVar15 >> 8),1);
}

