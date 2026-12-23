
uint FUN_004dd7cf(undefined1 (*param_1) [32],uint param_2)

{
  undefined1 auVar1 [32];
  uint uVar2;
  undefined1 (*pauVar3) [32];
  uint uVar4;
  undefined1 (*pauVar5) [32];
  
  uVar4 = -(uint)(((uint)param_1 & 0x1f) != 0) & 0x20 - ((uint)param_1 & 0x1f);
  if (param_2 < uVar4) {
    uVar4 = param_2;
  }
  for (pauVar3 = param_1;
      (pauVar3 != (undefined1 (*) [32])(*param_1 + uVar4) && ((*pauVar3)[0] != '\0'));
      pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1)) {
  }
  uVar2 = (int)pauVar3 - (int)param_1;
  if (uVar2 == uVar4) {
    pauVar5 = (undefined1 (*) [32])((int)pauVar3 + ((param_2 - uVar4) - (param_2 - uVar4 & 0x1f)));
    while ((pauVar3 != pauVar5 &&
           (auVar1 = vpcmpeqb_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),*pauVar3),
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
                      && (SUB321(auVar1 >> 0x9f,0) & 1) == 0) && (SUB321(auVar1 >> 0xa7,0) & 1) == 0
                     ) && (SUB321(auVar1 >> 0xaf,0) & 1) == 0) &&
                   (SUB321(auVar1 >> 0xb7,0) & 1) == 0) && SUB321(auVar1 >> 0xbf,0) == '\0') &&
                 (SUB321(auVar1 >> 199,0) & 1) == 0) && (SUB321(auVar1 >> 0xcf,0) & 1) == 0) &&
               (SUB321(auVar1 >> 0xd7,0) & 1) == 0) && (SUB321(auVar1 >> 0xdf,0) & 1) == 0) &&
             (SUB321(auVar1 >> 0xe7,0) & 1) == 0) && (SUB321(auVar1 >> 0xef,0) & 1) == 0) &&
           (SUB321(auVar1 >> 0xf7,0) & 1) == 0) && -1 < auVar1[0x1f]))) {
      pauVar3 = pauVar3 + 1;
    }
    for (; (pauVar3 != (undefined1 (*) [32])(*param_1 + param_2) && ((*pauVar3)[0] != '\0'));
        pauVar3 = (undefined1 (*) [32])(*pauVar3 + 1)) {
    }
    uVar2 = (int)pauVar3 - (int)param_1;
  }
  return uVar2;
}

