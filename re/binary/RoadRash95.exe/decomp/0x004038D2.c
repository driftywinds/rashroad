
uint thunk_FUN_004dde21(short *param_1,uint param_2)

{
  undefined1 auVar1 [32];
  uint uVar2;
  short *psVar4;
  int iVar3;
  uint uVar5;
  undefined1 (*pauVar6) [32];
  undefined1 auVar7 [16];
  
  psVar4 = param_1;
  if (DAT_005d55e0 < 5) {
    if (DAT_005d55e0 < 1) {
      for (; (psVar4 != param_1 + param_2 && (*psVar4 != 0)); psVar4 = psVar4 + 1) {
      }
    }
    else {
      if (((uint)param_1 & 1) == 0) {
        uVar5 = (-(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf)) >> 1;
        if (param_2 < uVar5) {
          uVar5 = param_2;
        }
        for (; (psVar4 != param_1 + uVar5 && (*psVar4 != 0)); psVar4 = psVar4 + 1) {
        }
        uVar2 = (int)psVar4 - (int)param_1 >> 1;
        if (uVar2 != uVar5) {
          return uVar2;
        }
        for (pauVar6 = (undefined1 (*) [32])(param_1 + uVar2);
            pauVar6 !=
            (undefined1 (*) [32])(param_1 + ((param_2 - uVar5) - (param_2 - uVar5 & 0xf)) + uVar2);
            pauVar6 = (undefined1 (*) [32])(*pauVar6 + 0x10)) {
          auVar7._0_2_ = -(ushort)(*(short *)*pauVar6 == 0);
          auVar7._2_2_ = -(ushort)(*(short *)(*pauVar6 + 2) == 0);
          auVar7._4_2_ = -(ushort)(*(short *)(*pauVar6 + 4) == 0);
          auVar7._6_2_ = -(ushort)(*(short *)(*pauVar6 + 6) == 0);
          auVar7._8_2_ = -(ushort)(*(short *)(*pauVar6 + 8) == 0);
          auVar7._10_2_ = -(ushort)(*(short *)(*pauVar6 + 10) == 0);
          auVar7._12_2_ = -(ushort)(*(short *)(*pauVar6 + 0xc) == 0);
          auVar7._14_2_ = -(ushort)(*(short *)(*pauVar6 + 0xe) == 0);
          if ((((((((((((((((SUB161(auVar7 >> 7,0) & 1) != 0 || (SUB161(auVar7 >> 0xf,0) & 1) != 0)
                          || (SUB161(auVar7 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar7 >> 0x1f,0) & 1) != 0) || (SUB161(auVar7 >> 0x27,0) & 1) != 0
                        ) || (SUB161(auVar7 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar7 >> 0x37,0) & 1) != 0) || (SUB161(auVar7 >> 0x3f,0) & 1) != 0)
                    || (SUB161(auVar7 >> 0x47,0) & 1) != 0) || (SUB161(auVar7 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar7 >> 0x57,0) & 1) != 0) || (SUB161(auVar7 >> 0x5f,0) & 1) != 0) ||
                (SUB161(auVar7 >> 0x67,0) & 1) != 0) || (SUB161(auVar7 >> 0x6f,0) & 1) != 0) ||
              (auVar7._14_2_ >> 7 & 1) != 0) || (auVar7._14_2_ & 0x8000) != 0) break;
        }
        for (; (pauVar6 != (undefined1 (*) [32])(param_1 + param_2) && (*(short *)*pauVar6 != 0));
            pauVar6 = (undefined1 (*) [32])(*pauVar6 + 2)) {
        }
        goto LAB_004ddeec;
      }
      for (; (psVar4 != param_1 + param_2 && (*psVar4 != 0)); psVar4 = psVar4 + 1) {
      }
    }
  }
  else {
    if (((uint)param_1 & 1) == 0) {
      uVar5 = (-(uint)(((uint)param_1 & 0x1f) != 0) & 0x20 - ((uint)param_1 & 0x1f)) >> 1;
      if (param_2 < uVar5) {
        uVar5 = param_2;
      }
      for (; (psVar4 != param_1 + uVar5 && (*psVar4 != 0)); psVar4 = psVar4 + 1) {
      }
      uVar2 = (int)psVar4 - (int)param_1 >> 1;
      if (uVar2 != uVar5) {
        return uVar2;
      }
      pauVar6 = (undefined1 (*) [32])(param_1 + uVar2);
      while ((pauVar6 !=
              (undefined1 (*) [32])
              (param_1 + ((param_2 - uVar5) - (param_2 - uVar5 & 0x1f)) + uVar2) &&
             (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar6),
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
                             (SUB321(auVar1 >> 0x77,0) & 1) == 0) &&
                            SUB321(auVar1 >> 0x7f,0) == '\0') && (SUB321(auVar1 >> 0x87,0) & 1) == 0
                           ) && (SUB321(auVar1 >> 0x8f,0) & 1) == 0) &&
                         (SUB321(auVar1 >> 0x97,0) & 1) == 0) && (SUB321(auVar1 >> 0x9f,0) & 1) == 0
                        ) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0) &&
                      (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                    && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
                  (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
                (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
              (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
             -1 < auVar1[0x1f]))) {
        pauVar6 = pauVar6 + 1;
      }
      for (; (pauVar6 != (undefined1 (*) [32])(param_1 + param_2) && (*(short *)*pauVar6 != 0));
          pauVar6 = (undefined1 (*) [32])(*pauVar6 + 2)) {
      }
LAB_004ddeec:
      iVar3 = (int)pauVar6 - (int)param_1;
      goto LAB_004ddfcf;
    }
    for (; (psVar4 != param_1 + param_2 && (*psVar4 != 0)); psVar4 = psVar4 + 1) {
    }
  }
  iVar3 = (int)psVar4 - (int)param_1;
LAB_004ddfcf:
  return iVar3 >> 1;
}

