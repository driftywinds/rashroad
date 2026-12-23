
uint FUN_004dd0e5(short *param_1,uint param_2)

{
  undefined1 auVar1 [32];
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [32];
  uint uVar6;
  undefined1 auVar7 [16];
  
  psVar2 = param_1;
  if (DAT_005d55e0 < 5) {
    if (DAT_005d55e0 < 1) {
      for (; *psVar2 != 0; psVar2 = psVar2 + 1) {
      }
      return (int)psVar2 - (int)param_1 >> 1;
    }
    if (((uint)param_1 & 1) == 0) {
      uVar6 = (-(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf)) >> 1;
      if (param_2 < uVar6) {
        uVar6 = param_2;
      }
      for (psVar2 = param_1; (psVar2 != param_1 + uVar6 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
      }
      uVar4 = (int)psVar2 - (int)param_1 >> 1;
      if (uVar4 != uVar6) {
        return uVar4;
      }
      pauVar5 = (undefined1 (*) [32])(param_1 + uVar4);
      while( true ) {
        auVar7._0_2_ = -(ushort)(*(short *)*pauVar5 == 0);
        auVar7._2_2_ = -(ushort)(*(short *)(*pauVar5 + 2) == 0);
        auVar7._4_2_ = -(ushort)(*(short *)(*pauVar5 + 4) == 0);
        auVar7._6_2_ = -(ushort)(*(short *)(*pauVar5 + 6) == 0);
        auVar7._8_2_ = -(ushort)(*(short *)(*pauVar5 + 8) == 0);
        auVar7._10_2_ = -(ushort)(*(short *)(*pauVar5 + 10) == 0);
        auVar7._12_2_ = -(ushort)(*(short *)(*pauVar5 + 0xc) == 0);
        auVar7._14_2_ = -(ushort)(*(short *)(*pauVar5 + 0xe) == 0);
        if ((((((((((((((((SUB161(auVar7 >> 7,0) & 1) != 0 || (SUB161(auVar7 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar7 >> 0x17,0) & 1) != 0) || (SUB161(auVar7 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar7 >> 0x27,0) & 1) != 0) || (SUB161(auVar7 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar7 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar7 >> 0x3f,0) & 1) != 0) || (SUB161(auVar7 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar7 >> 0x4f,0) & 1) != 0) || (SUB161(auVar7 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar7 >> 0x5f,0) & 1) != 0) || (SUB161(auVar7 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar7 >> 0x6f,0) & 1) != 0) || (auVar7._14_2_ >> 7 & 1) != 0) ||
            (auVar7._14_2_ & 0x8000) != 0) break;
        pauVar5 = (undefined1 (*) [32])(*pauVar5 + 0x10);
      }
      for (; *(short *)*pauVar5 != 0; pauVar5 = (undefined1 (*) [32])(*pauVar5 + 2)) {
      }
      goto LAB_004dd173;
    }
    for (; *psVar2 != 0; psVar2 = psVar2 + 1) {
    }
  }
  else {
    if (((uint)param_1 & 1) == 0) {
      uVar6 = (-(uint)(((uint)param_1 & 0x1f) != 0) & 0x20 - ((uint)param_1 & 0x1f)) >> 1;
      if (param_2 < uVar6) {
        uVar6 = param_2;
      }
      for (; (psVar2 != param_1 + uVar6 && (*psVar2 != 0)); psVar2 = psVar2 + 1) {
      }
      uVar4 = (int)psVar2 - (int)param_1 >> 1;
      if (uVar4 != uVar6) {
        return uVar4;
      }
      pauVar5 = (undefined1 (*) [32])(param_1 + uVar4);
      while (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar5),
            (((((((((((((((((((((((((((((((SUB321(auVar1 >> 7,0) & 1) == 0 &&
                                         (SUB321(auVar1 >> 0xf,0) & 1) == 0) &&
                                        (SUB321(auVar1 >> 0x17,0) & 1) == 0) &&
                                       (SUB321(auVar1 >> 0x1f,0) & 1) == 0) &&
                                      (SUB321(auVar1 >> 0x27,0) & 1) == 0) &&
                                     (SUB321(auVar1 >> 0x2f,0) & 1) == 0) &&
                                    (SUB321(auVar1 >> 0x37,0) & 1) == 0) &&
                                   (SUB321(auVar1 >> 0x3f,0) & 1) == 0) &&
                                  (SUB321(auVar1 >> 0x47,0) & 1) == 0) &&
                                 (SUB321(auVar1 >> 0x4f,0) & 1) == 0) &&
                                (SUB321(auVar1 >> 0x57,0) & 1) == 0) &&
                               (SUB321(auVar1 >> 0x5f,0) & 1) == 0) &&
                              (SUB321(auVar1 >> 0x67,0) & 1) == 0) &&
                             (SUB321(auVar1 >> 0x6f,0) & 1) == 0) &&
                            (SUB321(auVar1 >> 0x77,0) & 1) == 0) && SUB321(auVar1 >> 0x7f,0) == '\0'
                           ) && (SUB321(auVar1 >> 0x87,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x8f,0) & 1) == 0) && (SUB321(auVar1 >> 0x97,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xa7,0) & 1) == 0) && (SUB321(auVar1 >> 0xaf,0) & 1) == 0)
                    && (SUB321(auVar1 >> 0xb7,0) & 1) == 0) && SUB321(auVar1 >> 0xbf,0) == '\0') &&
                  (SUB321(auVar1 >> 199,0) & 1) == 0) && (SUB321(auVar1 >> 0xcf,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xd7,0) & 1) == 0) && (SUB321(auVar1 >> 0xdf,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xe7,0) & 1) == 0) && (SUB321(auVar1 >> 0xef,0) & 1) == 0) &&
            (SUB321(auVar1 >> 0xf7,0) & 1) == 0) && -1 < auVar1[0x1f]) {
        pauVar5 = pauVar5 + 1;
      }
      for (; *(short *)*pauVar5 != 0; pauVar5 = (undefined1 (*) [32])(*pauVar5 + 2)) {
      }
LAB_004dd173:
      iVar3 = (int)pauVar5 - (int)param_1;
      goto LAB_004dd176;
    }
    for (; *psVar2 != 0; psVar2 = psVar2 + 1) {
    }
  }
  iVar3 = (int)psVar2 - (int)param_1;
LAB_004dd176:
  return iVar3 >> 1;
}

