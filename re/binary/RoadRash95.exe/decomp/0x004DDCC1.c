
uint FUN_004ddcc1(undefined1 (*param_1) [32])

{
  undefined1 auVar1 [32];
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [32];
  uint uVar5;
  undefined1 auVar6 [16];
  
  pauVar4 = param_1;
  if (DAT_005d55e0 < 5) {
    if (DAT_005d55e0 < 1) {
      for (; *(short *)*pauVar4 != 0; pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
      }
    }
    else {
      if (((uint)param_1 & 1) != 0) {
        for (; *(short *)*pauVar4 != 0; pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
        }
        goto LAB_004ddce7;
      }
      uVar5 = (-(uint)(((uint)param_1 & 0xf) != 0) & 0x10 - ((uint)param_1 & 0xf)) >> 1;
      for (; (pauVar4 != (undefined1 (*) [32])(*param_1 + uVar5 * 2) && (*(short *)*pauVar4 != 0));
          pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
      }
      uVar3 = (int)pauVar4 - (int)param_1 >> 1;
      if (uVar3 != uVar5) {
        return uVar3;
      }
      pauVar4 = (undefined1 (*) [32])(*param_1 + uVar3 * 2);
      while( true ) {
        auVar6._0_2_ = -(ushort)(*(short *)*pauVar4 == 0);
        auVar6._2_2_ = -(ushort)(*(short *)(*pauVar4 + 2) == 0);
        auVar6._4_2_ = -(ushort)(*(short *)(*pauVar4 + 4) == 0);
        auVar6._6_2_ = -(ushort)(*(short *)(*pauVar4 + 6) == 0);
        auVar6._8_2_ = -(ushort)(*(short *)(*pauVar4 + 8) == 0);
        auVar6._10_2_ = -(ushort)(*(short *)(*pauVar4 + 10) == 0);
        auVar6._12_2_ = -(ushort)(*(short *)(*pauVar4 + 0xc) == 0);
        auVar6._14_2_ = -(ushort)(*(short *)(*pauVar4 + 0xe) == 0);
        if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar6 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar6 >> 0x3f,0) & 1) != 0) || (SUB161(auVar6 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar6 >> 0x4f,0) & 1) != 0) || (SUB161(auVar6 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar6 >> 0x5f,0) & 1) != 0) || (SUB161(auVar6 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar6 >> 0x6f,0) & 1) != 0) || (auVar6._14_2_ >> 7 & 1) != 0) ||
            (auVar6._14_2_ & 0x8000) != 0) break;
        pauVar4 = (undefined1 (*) [32])(*pauVar4 + 0x10);
      }
      for (; *(short *)*pauVar4 != 0; pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
      }
    }
  }
  else {
    if (((uint)param_1 & 1) != 0) {
      for (; *(short *)*pauVar4 != 0; pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
      }
LAB_004ddce7:
      iVar2 = (int)pauVar4 - (int)param_1;
      goto LAB_004dddd3;
    }
    uVar5 = (-(uint)(((uint)param_1 & 0x1f) != 0) & 0x20 - ((uint)param_1 & 0x1f)) >> 1;
    for (; (pauVar4 != (undefined1 (*) [32])(*param_1 + uVar5 * 2) && (*(short *)*pauVar4 != 0));
        pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
    }
    uVar3 = (int)pauVar4 - (int)param_1 >> 1;
    if (uVar3 != uVar5) {
      return uVar3;
    }
    pauVar4 = (undefined1 (*) [32])(*param_1 + uVar3 * 2);
    while (auVar1 = vpcmpeqw_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar4),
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
                          (SUB321(auVar1 >> 0x77,0) & 1) == 0) && SUB321(auVar1 >> 0x7f,0) == '\0')
                        && (SUB321(auVar1 >> 0x87,0) & 1) == 0) &&
                       (SUB321(auVar1 >> 0x8f,0) & 1) == 0) && (SUB321(auVar1 >> 0x97,0) & 1) == 0)
                     && (SUB321(auVar1 >> 0x9f,0) & 1) == 0) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0)
                   && (SUB321(auVar1 >> 0xaf,0) & 1) == 0) && (SUB321(auVar1 >> 0xb7,0) & 1) == 0)
                 && SUB321(auVar1 >> 0xbf,0) == '\0') && (SUB321(auVar1 >> 199,0) & 1) == 0) &&
               (SUB321(auVar1 >> 0xcf,0) & 1) == 0) && (SUB321(auVar1 >> 0xd7,0) & 1) == 0) &&
             (SUB321(auVar1 >> 0xdf,0) & 1) == 0) && (SUB321(auVar1 >> 0xe7,0) & 1) == 0) &&
           (SUB321(auVar1 >> 0xef,0) & 1) == 0) && (SUB321(auVar1 >> 0xf7,0) & 1) == 0) &&
          -1 < auVar1[0x1f]) {
      pauVar4 = pauVar4 + 1;
    }
    for (; *(short *)*pauVar4 != 0; pauVar4 = (undefined1 (*) [32])(*pauVar4 + 2)) {
    }
  }
  iVar2 = (int)pauVar4 - (int)param_1;
LAB_004dddd3:
  return iVar2 >> 1;
}

