
uint FUN_004dd724(short *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  short *psVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  
  if (((uint)param_1 & 1) == 0) {
    uVar9 = (-(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf)) >> 1;
    if (param_2 < uVar9) {
      uVar9 = param_2;
    }
    for (psVar7 = param_1; (psVar7 != param_1 + uVar9 && (*psVar7 != 0)); psVar7 = psVar7 + 1) {
    }
    uVar8 = (int)psVar7 - (int)param_1 >> 1;
    if (uVar8 == uVar9) {
      psVar7 = param_1 + uVar8;
      while( true ) {
        sVar10 = -(ushort)(*psVar7 == 0);
        sVar11 = -(ushort)(psVar7[1] == 0);
        sVar12 = -(ushort)(psVar7[2] == 0);
        sVar13 = -(ushort)(psVar7[3] == 0);
        uVar14 = -(ushort)(psVar7[4] == 0);
        uVar15 = -(ushort)(psVar7[5] == 0);
        uVar16 = -(ushort)(psVar7[6] == 0);
        uVar17 = -(ushort)(psVar7[7] == 0);
        auVar1._2_2_ = sVar11;
        auVar1._0_2_ = sVar10;
        auVar1._4_2_ = sVar12;
        auVar1._6_2_ = sVar13;
        auVar1._8_2_ = uVar14;
        auVar1._10_2_ = uVar15;
        auVar1._12_2_ = uVar16;
        auVar1._14_2_ = uVar17;
        auVar2._2_2_ = sVar11;
        auVar2._0_2_ = sVar10;
        auVar2._4_2_ = sVar12;
        auVar2._6_2_ = sVar13;
        auVar2._8_2_ = uVar14;
        auVar2._10_2_ = uVar15;
        auVar2._12_2_ = uVar16;
        auVar2._14_2_ = uVar17;
        auVar3._2_2_ = sVar11;
        auVar3._0_2_ = sVar10;
        auVar3._4_2_ = sVar12;
        auVar3._6_2_ = sVar13;
        auVar3._8_2_ = uVar14;
        auVar3._10_2_ = uVar15;
        auVar3._12_2_ = uVar16;
        auVar3._14_2_ = uVar17;
        auVar4._2_2_ = sVar11;
        auVar4._0_2_ = sVar10;
        auVar4._4_2_ = sVar12;
        auVar4._6_2_ = sVar13;
        auVar4._8_2_ = uVar14;
        auVar4._10_2_ = uVar15;
        auVar4._12_2_ = uVar16;
        auVar4._14_2_ = uVar17;
        auVar5._2_2_ = sVar13;
        auVar5._0_2_ = sVar12;
        auVar5._4_2_ = uVar14;
        auVar5._6_2_ = uVar15;
        auVar5._8_2_ = uVar16;
        auVar5._10_2_ = uVar17;
        auVar6._2_2_ = sVar13;
        auVar6._0_2_ = sVar12;
        auVar6._4_2_ = uVar14;
        auVar6._6_2_ = uVar15;
        auVar6._8_2_ = uVar16;
        auVar6._10_2_ = uVar17;
        if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar3 >> 0x17,0) & 1) != 0) || (SUB161(auVar4 >> 0x1f,0) & 1) != 0)
                      || (SUB121(auVar5 >> 7,0) & 1) != 0) || (SUB121(auVar6 >> 0xf,0) & 1) != 0) ||
                    ((byte)(CONCAT28(uVar17,CONCAT26(uVar16,CONCAT24(uVar15,CONCAT22(uVar14,sVar13))
                                                    )) >> 7) & 1) != 0) ||
                   ((byte)(CONCAT28(uVar17,CONCAT26(uVar16,CONCAT24(uVar15,CONCAT22(uVar14,sVar13)))
                                   ) >> 0xf) & 1) != 0) || (uVar14 & 0x80) != 0) ||
                 (uVar14 & 0x8000) != 0) || (uVar15 & 0x80) != 0) || (uVar15 & 0x8000) != 0) ||
              (uVar16 & 0x80) != 0) || (short)uVar16 < 0) || (uVar17 >> 7 & 1) != 0) ||
            (uVar17 & 0x8000) != 0) break;
        psVar7 = psVar7 + 8;
      }
      for (; *psVar7 != 0; psVar7 = psVar7 + 1) {
      }
      uVar8 = (int)psVar7 - (int)param_1 >> 1;
    }
  }
  else {
    for (psVar7 = param_1; *psVar7 != 0; psVar7 = psVar7 + 1) {
    }
    uVar8 = (int)psVar7 - (int)param_1 >> 1;
  }
  return uVar8;
}

