
uint FUN_004dd966(char *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
  undefined1 auVar4 [12];
  undefined1 auVar5 [13];
  undefined1 auVar6 [14];
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  char cVar23;
  char cVar24;
  
  uVar9 = -(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf);
  if (param_2 < uVar9) {
    uVar9 = param_2;
  }
  for (pcVar8 = param_1; (pcVar8 != param_1 + uVar9 && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
  }
  uVar7 = (int)pcVar8 - (int)param_1;
  if (uVar7 == uVar9) {
    pcVar10 = pcVar8 + ((param_2 - uVar9) - (param_2 - uVar9 & 0xf));
    for (; pcVar8 != pcVar10; pcVar8 = pcVar8 + 0x10) {
      cVar11 = -(pcVar8[2] == '\0');
      cVar12 = -(pcVar8[3] == '\0');
      cVar13 = -(pcVar8[4] == '\0');
      cVar14 = -(pcVar8[5] == '\0');
      cVar15 = -(pcVar8[6] == '\0');
      cVar16 = -(pcVar8[7] == '\0');
      bVar17 = -(pcVar8[8] == '\0');
      bVar18 = -(pcVar8[9] == '\0');
      bVar19 = -(pcVar8[10] == '\0');
      bVar20 = -(pcVar8[0xb] == '\0');
      bVar21 = -(pcVar8[0xc] == '\0');
      bVar22 = -(pcVar8[0xd] == '\0');
      cVar23 = -(pcVar8[0xe] == '\0');
      cVar24 = -(pcVar8[0xf] == '\0');
      auVar1[1] = -(pcVar8[1] == '\0');
      auVar1[0] = -(*pcVar8 == '\0');
      auVar1[2] = cVar11;
      auVar1[3] = cVar12;
      auVar1[4] = cVar13;
      auVar1[5] = cVar14;
      auVar1[6] = cVar15;
      auVar1[7] = cVar16;
      auVar1[8] = bVar17;
      auVar1[9] = bVar18;
      auVar1[10] = bVar19;
      auVar1[0xb] = bVar20;
      auVar1[0xc] = bVar21;
      auVar1[0xd] = bVar22;
      auVar1[0xe] = cVar23;
      auVar1[0xf] = cVar24;
      auVar2[1] = -(pcVar8[1] == '\0');
      auVar2[0] = -(*pcVar8 == '\0');
      auVar2[2] = cVar11;
      auVar2[3] = cVar12;
      auVar2[4] = cVar13;
      auVar2[5] = cVar14;
      auVar2[6] = cVar15;
      auVar2[7] = cVar16;
      auVar2[8] = bVar17;
      auVar2[9] = bVar18;
      auVar2[10] = bVar19;
      auVar2[0xb] = bVar20;
      auVar2[0xc] = bVar21;
      auVar2[0xd] = bVar22;
      auVar2[0xe] = cVar23;
      auVar2[0xf] = cVar24;
      auVar6[1] = cVar12;
      auVar6[0] = cVar11;
      auVar6[2] = cVar13;
      auVar6[3] = cVar14;
      auVar6[4] = cVar15;
      auVar6[5] = cVar16;
      auVar6[6] = bVar17;
      auVar6[7] = bVar18;
      auVar6[8] = bVar19;
      auVar6[9] = bVar20;
      auVar6[10] = bVar21;
      auVar6[0xb] = bVar22;
      auVar6[0xc] = cVar23;
      auVar6[0xd] = cVar24;
      auVar5[1] = cVar13;
      auVar5[0] = cVar12;
      auVar5[2] = cVar14;
      auVar5[3] = cVar15;
      auVar5[4] = cVar16;
      auVar5[5] = bVar17;
      auVar5[6] = bVar18;
      auVar5[7] = bVar19;
      auVar5[8] = bVar20;
      auVar5[9] = bVar21;
      auVar5[10] = bVar22;
      auVar5[0xb] = cVar23;
      auVar5[0xc] = cVar24;
      auVar4[1] = cVar14;
      auVar4[0] = cVar13;
      auVar4[2] = cVar15;
      auVar4[3] = cVar16;
      auVar4[4] = bVar17;
      auVar4[5] = bVar18;
      auVar4[6] = bVar19;
      auVar4[7] = bVar20;
      auVar4[8] = bVar21;
      auVar4[9] = bVar22;
      auVar4[10] = cVar23;
      auVar4[0xb] = cVar24;
      auVar3[1] = cVar15;
      auVar3[0] = cVar14;
      auVar3[2] = cVar16;
      auVar3[3] = bVar17;
      auVar3[4] = bVar18;
      auVar3[5] = bVar19;
      auVar3[6] = bVar20;
      auVar3[7] = bVar21;
      auVar3[8] = bVar22;
      auVar3[9] = cVar23;
      auVar3[10] = cVar24;
      if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                      (SUB141(auVar6 >> 7,0) & 1) != 0) || (SUB131(auVar5 >> 7,0) & 1) != 0) ||
                    (SUB121(auVar4 >> 7,0) & 1) != 0) || (SUB111(auVar3 >> 7,0) & 1) != 0) ||
                  ((byte)(CONCAT19(cVar24,CONCAT18(cVar23,CONCAT17(bVar22,CONCAT16(bVar21,CONCAT15(
                                                  bVar20,CONCAT14(bVar19,CONCAT13(bVar18,CONCAT12(
                                                  bVar17,CONCAT11(cVar16,cVar15))))))))) >> 7) & 1)
                  != 0) || ((byte)(CONCAT18(cVar24,CONCAT17(cVar23,CONCAT16(bVar22,CONCAT15(bVar21,
                                                  CONCAT14(bVar20,CONCAT13(bVar19,CONCAT12(bVar18,
                                                  CONCAT11(bVar17,cVar16)))))))) >> 7) & 1) != 0) ||
                (bVar17 & 0x80) != 0) || (bVar18 & 0x80) != 0) || (bVar19 & 0x80) != 0) ||
             (bVar20 & 0x80) != 0) || (bVar21 & 0x80) != 0) || (bVar22 & 0x80) != 0) ||
          cVar23 < '\0') || cVar24 < '\0') break;
    }
    for (; (pcVar8 != param_1 + param_2 && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
    }
    uVar7 = (int)pcVar8 - (int)param_1;
  }
  return uVar7;
}

