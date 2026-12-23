
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0047fc70(int *param_1)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char cVar10;
  char cVar9;
  char cVar8;
  char cVar7;
  undefined1 auVar11 [16];
  undefined6 uVar12;
  undefined8 uVar13;
  unkbyte10 Var14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [14];
  short sVar17;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [14];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined1 auVar24 [14];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined1 auVar27 [14];
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined1 uVar41;
  void *_Dst;
  int iVar42;
  int iVar43;
  uint *puVar44;
  int iVar45;
  int extraout_EDX;
  undefined4 *puVar46;
  undefined4 *puVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  int *local_28;
  int local_1c;
  
  iVar2 = param_1[0x5f];
  thunk_FUN_0047f940();
  _Dst = (void *)(**(code **)param_1[1])(0x580);
  iVar45 = (int)_Dst + 0x100;
  param_1[0x47] = iVar45;
  _memset(_Dst,0,0x100);
  uVar40 = _DAT_0056f680;
  uVar39 = _UNK_0056f66c;
  uVar38 = _UNK_0056f668;
  uVar37 = _UNK_0056f664;
  uVar36 = _DAT_0056f660;
  iVar35 = _UNK_0056f64c;
  iVar34 = _UNK_0056f648;
  iVar33 = _UNK_0056f644;
  iVar32 = _DAT_0056f640;
  iVar42 = -4 - iVar45;
  iVar43 = 4 - iVar45;
  iVar45 = -8 - iVar45;
  local_1c = 8;
  puVar44 = (uint *)((int)_Dst + 0x108);
  do {
    uVar28 = (int)puVar44 + iVar32 + iVar45 & uVar36;
    uVar29 = (int)puVar44 + iVar33 + iVar45 & uVar37;
    cVar48 = (char)(uVar29 >> 0x10);
    uVar30 = (int)puVar44 + iVar34 + iVar45 & uVar38;
    cVar49 = (char)(uVar30 >> 0x10);
    uVar31 = (int)puVar44 + iVar35 + iVar45 & uVar39;
    cVar50 = (char)(uVar31 >> 0x10);
    uVar12 = CONCAT15((char)(uVar29 >> 8),CONCAT14((char)uVar29,uVar28));
    uVar13 = CONCAT17((char)(uVar29 >> 0x18),CONCAT16(cVar48,uVar12));
    Var14 = CONCAT19((char)(uVar30 >> 8),CONCAT18((char)uVar30,uVar13));
    auVar15[10] = cVar49;
    auVar15._0_10_ = Var14;
    auVar15[0xb] = (char)(uVar30 >> 0x18);
    auVar16[0xc] = (char)uVar31;
    auVar16._0_12_ = auVar15;
    auVar16[0xd] = (char)(uVar31 >> 8);
    auVar11[0xe] = cVar50;
    auVar11._0_14_ = auVar16;
    auVar11[0xf] = (char)(uVar31 >> 0x18);
    sVar3 = (short)uVar28;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar28 - (0xff < sVar3);
    sVar3 = (short)(uVar28 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    cVar8 = (0 < sVar4) * (sVar4 < 0x100) * (char)uVar29 - (0xff < sVar4);
    sVar4 = (short)((ulonglong)uVar13 >> 0x30);
    sVar5 = (short)((unkuint10)Var14 >> 0x40);
    cVar9 = (0 < sVar5) * (sVar5 < 0x100) * (char)uVar30 - (0xff < sVar5);
    sVar5 = auVar15._10_2_;
    sVar6 = auVar16._12_2_;
    cVar10 = (0 < sVar6) * (sVar6 < 0x100) * (char)uVar31 - (0xff < sVar6);
    sVar6 = auVar11._14_2_;
    sVar17 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar28 >> 0x10) - (0xff < sVar3),cVar7)
    ;
    uVar18 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar48 - (0xff < sVar4),CONCAT12(cVar8,sVar17)
                     );
    uVar12 = CONCAT15((0 < sVar5) * (sVar5 < 0x100) * cVar49 - (0xff < sVar5),CONCAT14(cVar9,uVar18)
                     );
    sVar3 = (short)((uint)uVar18 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar6) * (sVar6 < 0x100) * cVar50 - (0xff < sVar6),
                             CONCAT16(cVar10,uVar12)) >> 0x30);
    puVar44[-2] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar10 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar9 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar8 - (0xff < sVar3),
                                             (0 < sVar17) * (sVar17 < 0x100) * cVar7 -
                                             (0xff < sVar17)))) & uVar40;
    uVar28 = (int)puVar44 + iVar32 + iVar42 & uVar36;
    uVar29 = (int)puVar44 + iVar33 + iVar42 & uVar37;
    cVar48 = (char)(uVar29 >> 0x10);
    uVar30 = (int)puVar44 + iVar34 + iVar42 & uVar38;
    cVar49 = (char)(uVar30 >> 0x10);
    uVar31 = (int)puVar44 + iVar35 + iVar42 & uVar39;
    cVar50 = (char)(uVar31 >> 0x10);
    uVar12 = CONCAT15((char)(uVar29 >> 8),CONCAT14((char)uVar29,uVar28));
    uVar13 = CONCAT17((char)(uVar29 >> 0x18),CONCAT16(cVar48,uVar12));
    Var14 = CONCAT19((char)(uVar30 >> 8),CONCAT18((char)uVar30,uVar13));
    auVar20[10] = cVar49;
    auVar20._0_10_ = Var14;
    auVar20[0xb] = (char)(uVar30 >> 0x18);
    auVar21[0xc] = (char)uVar31;
    auVar21._0_12_ = auVar20;
    auVar21[0xd] = (char)(uVar31 >> 8);
    auVar19[0xe] = cVar50;
    auVar19._0_14_ = auVar21;
    auVar19[0xf] = (char)(uVar31 >> 0x18);
    sVar3 = (short)uVar28;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar28 - (0xff < sVar3);
    sVar3 = (short)(uVar28 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    cVar8 = (0 < sVar4) * (sVar4 < 0x100) * (char)uVar29 - (0xff < sVar4);
    sVar4 = (short)((ulonglong)uVar13 >> 0x30);
    sVar5 = (short)((unkuint10)Var14 >> 0x40);
    cVar9 = (0 < sVar5) * (sVar5 < 0x100) * (char)uVar30 - (0xff < sVar5);
    sVar5 = auVar20._10_2_;
    sVar6 = auVar21._12_2_;
    cVar10 = (0 < sVar6) * (sVar6 < 0x100) * (char)uVar31 - (0xff < sVar6);
    sVar6 = auVar19._14_2_;
    sVar17 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar28 >> 0x10) - (0xff < sVar3),cVar7)
    ;
    uVar18 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar48 - (0xff < sVar4),CONCAT12(cVar8,sVar17)
                     );
    uVar12 = CONCAT15((0 < sVar5) * (sVar5 < 0x100) * cVar49 - (0xff < sVar5),CONCAT14(cVar9,uVar18)
                     );
    sVar3 = (short)((uint)uVar18 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar6) * (sVar6 < 0x100) * cVar50 - (0xff < sVar6),
                             CONCAT16(cVar10,uVar12)) >> 0x30);
    puVar44[-1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar10 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar9 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar8 - (0xff < sVar3),
                                             (0 < sVar17) * (sVar17 < 0x100) * cVar7 -
                                             (0xff < sVar17)))) & uVar40;
    uVar28 = local_1c + iVar32;
    uVar29 = local_1c + iVar33;
    uVar30 = local_1c + iVar34;
    uVar31 = local_1c + iVar35;
    local_1c = local_1c + 0x10;
    uVar28 = uVar28 & uVar36;
    uVar29 = uVar29 & uVar37;
    cVar48 = (char)(uVar29 >> 0x10);
    uVar30 = uVar30 & uVar38;
    cVar49 = (char)(uVar30 >> 0x10);
    uVar31 = uVar31 & uVar39;
    cVar50 = (char)(uVar31 >> 0x10);
    uVar12 = CONCAT15((char)(uVar29 >> 8),CONCAT14((char)uVar29,uVar28));
    uVar13 = CONCAT17((char)(uVar29 >> 0x18),CONCAT16(cVar48,uVar12));
    Var14 = CONCAT19((char)(uVar30 >> 8),CONCAT18((char)uVar30,uVar13));
    auVar23[10] = cVar49;
    auVar23._0_10_ = Var14;
    auVar23[0xb] = (char)(uVar30 >> 0x18);
    auVar24[0xc] = (char)uVar31;
    auVar24._0_12_ = auVar23;
    auVar24[0xd] = (char)(uVar31 >> 8);
    auVar22[0xe] = cVar50;
    auVar22._0_14_ = auVar24;
    auVar22[0xf] = (char)(uVar31 >> 0x18);
    sVar3 = (short)uVar28;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar28 - (0xff < sVar3);
    sVar3 = (short)(uVar28 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    cVar8 = (0 < sVar4) * (sVar4 < 0x100) * (char)uVar29 - (0xff < sVar4);
    sVar4 = (short)((ulonglong)uVar13 >> 0x30);
    sVar5 = (short)((unkuint10)Var14 >> 0x40);
    cVar9 = (0 < sVar5) * (sVar5 < 0x100) * (char)uVar30 - (0xff < sVar5);
    sVar5 = auVar23._10_2_;
    sVar6 = auVar24._12_2_;
    cVar10 = (0 < sVar6) * (sVar6 < 0x100) * (char)uVar31 - (0xff < sVar6);
    sVar6 = auVar22._14_2_;
    sVar17 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar28 >> 0x10) - (0xff < sVar3),cVar7)
    ;
    uVar18 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar48 - (0xff < sVar4),CONCAT12(cVar8,sVar17)
                     );
    uVar12 = CONCAT15((0 < sVar5) * (sVar5 < 0x100) * cVar49 - (0xff < sVar5),CONCAT14(cVar9,uVar18)
                     );
    sVar3 = (short)((uint)uVar18 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar6) * (sVar6 < 0x100) * cVar50 - (0xff < sVar6),
                             CONCAT16(cVar10,uVar12)) >> 0x30);
    puVar1 = puVar44 + 4;
    *puVar44 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar10 - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar9 - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar8 - (0xff < sVar3),
                                          (0 < sVar17) * (sVar17 < 0x100) * cVar7 - (0xff < sVar17))
                                )) & uVar40;
    uVar28 = (int)puVar44 + iVar32 + iVar43 & uVar36;
    uVar29 = (int)puVar44 + iVar33 + iVar43 & uVar37;
    cVar48 = (char)(uVar29 >> 0x10);
    uVar30 = (int)puVar44 + iVar34 + iVar43 & uVar38;
    cVar49 = (char)(uVar30 >> 0x10);
    uVar31 = (int)puVar44 + iVar35 + iVar43 & uVar39;
    cVar50 = (char)(uVar31 >> 0x10);
    uVar12 = CONCAT15((char)(uVar29 >> 8),CONCAT14((char)uVar29,uVar28));
    uVar13 = CONCAT17((char)(uVar29 >> 0x18),CONCAT16(cVar48,uVar12));
    Var14 = CONCAT19((char)(uVar30 >> 8),CONCAT18((char)uVar30,uVar13));
    auVar26[10] = cVar49;
    auVar26._0_10_ = Var14;
    auVar26[0xb] = (char)(uVar30 >> 0x18);
    auVar27[0xc] = (char)uVar31;
    auVar27._0_12_ = auVar26;
    auVar27[0xd] = (char)(uVar31 >> 8);
    auVar25[0xe] = cVar50;
    auVar25._0_14_ = auVar27;
    auVar25[0xf] = (char)(uVar31 >> 0x18);
    sVar3 = (short)uVar28;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar28 - (0xff < sVar3);
    sVar3 = (short)(uVar28 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    cVar8 = (0 < sVar4) * (sVar4 < 0x100) * (char)uVar29 - (0xff < sVar4);
    sVar4 = (short)((ulonglong)uVar13 >> 0x30);
    sVar5 = (short)((unkuint10)Var14 >> 0x40);
    cVar9 = (0 < sVar5) * (sVar5 < 0x100) * (char)uVar30 - (0xff < sVar5);
    sVar5 = auVar26._10_2_;
    sVar6 = auVar27._12_2_;
    cVar10 = (0 < sVar6) * (sVar6 < 0x100) * (char)uVar31 - (0xff < sVar6);
    sVar6 = auVar25._14_2_;
    sVar17 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar28 >> 0x10) - (0xff < sVar3),cVar7)
    ;
    uVar18 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * cVar48 - (0xff < sVar4),CONCAT12(cVar8,sVar17)
                     );
    uVar12 = CONCAT15((0 < sVar5) * (sVar5 < 0x100) * cVar49 - (0xff < sVar5),CONCAT14(cVar9,uVar18)
                     );
    sVar3 = (short)((uint)uVar18 >> 0x10);
    sVar4 = (short)((uint6)uVar12 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar6) * (sVar6 < 0x100) * cVar50 - (0xff < sVar6),
                             CONCAT16(cVar10,uVar12)) >> 0x30);
    puVar44[1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar10 - (0xff < sVar5),
                          CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar9 - (0xff < sVar4),
                                   CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar8 - (0xff < sVar3),
                                            (0 < sVar17) * (sVar17 < 0x100) * cVar7 -
                                            (0xff < sVar17)))) & uVar40;
    puVar44 = puVar1;
  } while (iVar45 + (int)puVar1 < 0x100);
  _memset((void *)((int)_Dst + 0x200),0xf8,0x180);
  _memset((void *)((int)_Dst + 0x380),0,0x180);
  puVar46 = (undefined4 *)param_1[0x47];
  puVar47 = (undefined4 *)((int)_Dst + 0x500);
  for (iVar45 = 0x20; iVar45 != 0; iVar45 = iVar45 + -1) {
    *puVar47 = *puVar46;
    puVar46 = puVar46 + 1;
    puVar47 = puVar47 + 1;
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  uVar41 = FUN_00480240();
  *(undefined1 *)(extraout_EDX + 0x10) = uVar41;
  *(undefined4 *)(extraout_EDX + 0x14) = 0;
  *(undefined4 *)(extraout_EDX + 0x18) = 0;
  if ((*(char *)((int)param_1 + 0x4a) == '\0') || ((char)param_1[0x10] == '\0')) {
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
    iVar45 = extraout_EDX;
    if (*(char *)((int)param_1 + 0x4a) == '\0') goto LAB_0047ff19;
  }
  local_28 = (int *)((int)param_1 + 0x59);
  iVar45 = extraout_EDX;
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x2c;
    (**(code **)*param_1)();
    iVar45 = iVar2;
  }
  if (param_1[0x19] == 3) {
    if (param_1[0x1d] == 0) {
      local_28 = param_1 + 0x16;
      if ((char)param_1[0x14] != '\0') {
        local_28 = (int *)((int)param_1 + 0x5a);
      }
    }
    else {
    }
    *(undefined1 *)local_28 = 1;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x5a) = 0;
    param_1[0x1d] = 0;
    *(undefined1 *)(param_1 + 0x16) = 1;
    *(undefined1 *)local_28 = 0;
  }
  if ((char)param_1[0x16] != '\0') {
    thunk_FUN_00485ab0();
    *(int *)(iVar2 + 0x14) = param_1[0x69];
    iVar45 = iVar2;
  }
  if ((*(char *)((int)param_1 + 0x5a) != '\0') || (*(char *)((int)param_1 + 0x59) != '\0')) {
    thunk_FUN_00486950();
    *(int *)(iVar2 + 0x18) = param_1[0x69];
    iVar45 = iVar2;
  }
LAB_0047ff19:
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*(char *)(iVar45 + 0x10) == '\0') {
      thunk_FUN_0047ade0();
      thunk_FUN_00481300();
    }
    else {
      thunk_FUN_00480720();
    }
    thunk_FUN_004809f0();
  }
  thunk_FUN_0047b3e0();
  if (*(char *)((int)param_1 + 0xc9) == '\0') {
    if ((char)param_1[0x32] == '\0') {
      thunk_FUN_0047bfb0();
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x2d;
      (**(code **)*param_1)();
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)();
  }
  thunk_FUN_0047aad0();
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    thunk_FUN_0047ce50();
  }
  (**(code **)(param_1[1] + 0x18))();
  (**(code **)(param_1[99] + 8))();
  return;
}

