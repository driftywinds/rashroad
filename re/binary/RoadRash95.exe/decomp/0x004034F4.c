
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 thunk_FUN_004c9cd0(uint *param_1,floating_point_value *param_2)

{
  byte bVar1;
  uint ******ppppppuVar2;
  uint ******ppppppuVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char cVar7;
  uint *******pppppppuVar8;
  uint *****pppppuVar9;
  uint *******pppppppuVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *******pppppppuVar14;
  uint *******pppppppuVar15;
  uint uVar16;
  uint *******pppppppuVar17;
  uint ******ppppppuVar18;
  uint uVar19;
  uint *******pppppppuVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  rsize_t rVar24;
  undefined1 auStack_cf8 [460];
  undefined4 uStack_b2c;
  uint *****apppppuStack_b28 [115];
  floating_point_value *pfStack_95c;
  uint *******pppppppuStack_958;
  uint *puStack_954;
  uint *******pppppppuStack_950;
  uint uStack_94c;
  uint *******pppppppuStack_948;
  uint *******pppppppuStack_944;
  uint *******pppppppuStack_940;
  uint *******pppppppuStack_93c;
  uint *******pppppppuStack_938;
  uint *******pppppppuStack_934;
  uint *******pppppppuStack_930;
  uint *******pppppppuStack_92c;
  uint *******pppppppuStack_928;
  uint *******pppppppuStack_924;
  uint *******pppppppuStack_920;
  uint *******pppppppuStack_91c;
  uint *******pppppppuStack_918;
  uint ******appppppuStack_914 [115];
  uint *******pppppppuStack_748;
  uint ******appppppuStack_744 [115];
  uint *******pppppppuStack_578;
  uint ******appppppuStack_574 [115];
  uint *******pppppppuStack_3a8;
  uint ******appppppuStack_3a4 [115];
  uint *******apppppppuStack_1d8 [116];
  uint ******ppppppuStack_8;
  
  ppppppuStack_8 = (uint ******)(DAT_005a58c0 ^ (uint)(apppppppuStack_1d8 + 0x75));
  pppppppuStack_958 = (uint *******)0x19;
  if (param_2[4] != (floating_point_value)0x0) {
    pppppppuStack_958 = (uint *******)0x36;
  }
  pfStack_95c = param_2;
  uVar13 = *param_1;
  uVar11 = param_1[1];
  puStack_954 = param_1;
  if ((int)uVar13 < 0) {
    uVar13 = 0;
  }
  uVar19 = uVar13;
  if (uVar11 <= uVar13) {
    uVar19 = uVar11;
  }
  pppppppuStack_944 = (uint *******)(uVar13 - uVar19);
  pppppppuStack_920 = (uint *******)0x0;
  pppppppuVar20 = (uint *******)((int)param_1 + uVar19 + 8);
  pppppppuStack_938 = (uint *******)((int)param_1 + uVar11 + 8);
  pppppppuStack_924 = (uint *******)(param_1 + 2);
  pppppppuVar8 = (uint *******)0x0;
  uStack_94c = (int)pppppppuStack_938 - (int)pppppppuVar20;
  pppppppuStack_91c = (uint *******)0x0;
  pppppppuVar14 = (uint *******)0x0;
  apppppppuStack_1d8[0] = (uint *******)0x0;
  pppppppuStack_930 = pppppppuVar20;
  if (pppppppuStack_924 == pppppppuVar20) {
LAB_004ca44b:
    pppppppuStack_91c = apppppppuStack_1d8[0];
  }
  else {
    do {
      pppppppuVar17 = pppppppuStack_920;
      pppppppuVar10 = pppppppuStack_924;
      if (pppppppuVar14 == (uint *******)0x9) {
        if (pppppppuVar8 != (uint *******)0x0) {
          ppppppuVar18 = (uint ******)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)]) * 1000000000 +
                     ZEXT48(ppppppuVar18);
            apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          if (ppppppuVar18 != (uint ******)0x0) {
            if (apppppppuStack_1d8[0] < (uint *******)0x73) {
              apppppppuStack_1d8[(int)((int)apppppppuStack_1d8[0] + 1)] = (uint *******)ppppppuVar18
              ;
              apppppppuStack_1d8[0] = (uint *******)((int)apppppppuStack_1d8[0] + 1);
            }
            else {
              pppppppuStack_918 = (uint *******)0x0;
              apppppppuStack_1d8[0] = (uint *******)0x0;
              _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,appppppuStack_914,0);
            }
          }
          pppppppuVar8 = apppppppuStack_1d8[0];
          pppppppuVar20 = pppppppuStack_930;
        }
        pppppppuVar10 = pppppppuStack_924;
        if (pppppppuVar17 != (uint *******)0x0) {
          pppppppuVar15 = (uint *******)0x0;
          pppppppuVar14 = (uint *******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            do {
              pppppppuVar8 = (uint *******)(apppppppuStack_1d8 + (int)((int)pppppppuVar15 + 1));
              ppppppuVar18 = *pppppppuVar8;
              *pppppppuVar8 = (uint ******)((int)*pppppppuVar8 + (int)pppppppuVar17);
              pppppppuVar17 = (uint *******)(uint)CARRY4((uint)ppppppuVar18,(uint)pppppppuVar17);
              pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
            } while (pppppppuVar15 != apppppppuStack_1d8[0]);
            pppppppuVar8 = apppppppuStack_1d8[0];
            pppppppuVar14 = apppppppuStack_1d8[0];
            if (pppppppuVar17 == (uint *******)0x0) goto LAB_004c9e7e;
          }
          if (pppppppuVar14 < (uint *******)0x73) {
            apppppppuStack_1d8[(int)((int)pppppppuVar14 + 1)] = pppppppuVar17;
            apppppppuStack_1d8[0] = (uint *******)((int)apppppppuStack_1d8[0] + 1);
            pppppppuVar8 = apppppppuStack_1d8[0];
          }
          else {
            pppppppuStack_918 = (uint *******)0x0;
            apppppppuStack_1d8[0] = (uint *******)0x0;
            _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,appppppuStack_914,0);
            pppppppuVar8 = apppppppuStack_1d8[0];
          }
        }
LAB_004c9e7e:
        pppppppuStack_920 = (uint *******)0x0;
        pppppppuVar14 = (uint *******)0x0;
      }
      pppppppuVar17 = (uint *******)((int)pppppppuStack_920 * 10 + (uint)*(byte *)pppppppuVar10);
      pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
      pppppppuStack_924 = (uint *******)((int)pppppppuVar10 + 1);
      pppppppuStack_920 = pppppppuVar17;
    } while (pppppppuStack_924 != pppppppuVar20);
    pppppppuStack_92c = pppppppuVar14;
    pppppppuStack_91c = pppppppuVar8;
    if (pppppppuVar14 != (uint *******)0x0) {
      pppppppuStack_934 = (uint *******)((uint)pppppppuVar14 / 10);
      if (pppppppuStack_934 != (uint *******)0x0) {
        do {
          pppppppuStack_93c = pppppppuStack_934;
          if ((uint *******)0x26 < pppppppuStack_934) {
            pppppppuStack_93c = (uint *******)0x26;
          }
          bVar1 = (&DAT_0058255f)[(int)pppppppuStack_93c * 4];
          uVar13 = (uint)(byte)(&DAT_0058255e)[(int)pppppppuStack_93c * 4];
          pppppppuStack_918 = (uint *******)(uVar13 + bVar1);
          _memset(appppppuStack_914,0,uVar13 * 4);
          thunk_FUN_0048a7a0(appppppuStack_914 + uVar13,
                             &DAT_00581a88 +
                             (uint)*(ushort *)(&DAT_0058255c + (int)pppppppuStack_93c * 4) * 4,
                             (uint)bVar1 << 2);
          pppppppuVar8 = apppppppuStack_1d8[1];
          bVar21 = true;
          if (pppppppuStack_918 < (uint *******)0x2) {
            if (appppppuStack_914[0] == (uint ******)0x0) {
LAB_004c9f51:
              pppppppuStack_918 = (uint *******)0x0;
              apppppppuStack_1d8[0] = (uint *******)0x0;
              rVar24 = 0;
              ppppppuVar18 = (uint ******)appppppuStack_914;
              goto LAB_004ca241;
            }
            if ((appppppuStack_914[0] == (uint ******)0x1) ||
               (pppppppuStack_91c == (uint *******)0x0)) goto LAB_004ca267;
            ppppppuVar18 = (uint ******)0x0;
            pppppppuVar8 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(appppppuStack_914[0]) *
                       ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)]) +
                       ZEXT48(ppppppuVar18);
              apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
              ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != pppppppuStack_91c);
LAB_004c9fa7:
            if (ppppppuVar18 != (uint ******)0x0) {
              if ((uint *******)0x72 < apppppppuStack_1d8[0]) {
                pppppppuStack_918 = (uint *******)0x0;
                apppppppuStack_1d8[0] = (uint *******)0x0;
                _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,appppppuStack_914,0);
                bVar21 = false;
                goto LAB_004ca261;
              }
              apppppppuStack_1d8[(int)((int)apppppppuStack_1d8[0] + 1)] = (uint *******)ppppppuVar18
              ;
              apppppppuStack_1d8[0] = (uint *******)((int)apppppppuStack_1d8[0] + 1);
            }
            bVar21 = true;
LAB_004ca261:
            pppppppuStack_91c = apppppppuStack_1d8[0];
          }
          else {
            if ((uint *******)0x1 < pppppppuStack_91c) {
              pppppppuStack_928 = (uint *******)(apppppppuStack_1d8 + 1);
              pppppppuStack_950 = appppppuStack_914;
              pppppppuStack_924 = pppppppuStack_918;
              pppppppuStack_948 = pppppppuStack_91c;
              if (pppppppuStack_918 < pppppppuStack_91c) {
                pppppppuStack_924 = pppppppuStack_91c;
                pppppppuStack_948 = pppppppuStack_918;
                pppppppuStack_950 = pppppppuStack_928;
                pppppppuStack_928 = appppppuStack_914;
              }
              apppppppuStack_1d8[0] = (uint *******)0x0;
              pppppppuVar8 = (uint *******)0x0;
              pppppppuStack_748 = (uint *******)0x0;
              if (pppppppuStack_948 != (uint *******)0x0) {
                do {
                  if (pppppppuStack_928[(int)pppppppuVar8] == (uint ******)0x0) {
                    if (pppppppuVar8 == apppppppuStack_1d8[0]) {
                      appppppuStack_744[(int)pppppppuVar8] = (uint ******)0x0;
                      apppppppuStack_1d8[0] = (uint *******)((int)pppppppuVar8 + 1);
                      pppppppuStack_748 = apppppppuStack_1d8[0];
                    }
                  }
                  else {
                    pppppppuStack_91c = (uint *******)0x0;
                    pppppppuStack_940 = (uint *******)0x0;
                    pppppppuVar20 = pppppppuVar8;
                    if (pppppppuStack_924 != (uint *******)0x0) {
                      do {
                        if (pppppppuVar20 == (uint *******)0x73) break;
                        if (pppppppuVar20 == apppppppuStack_1d8[0]) {
                          appppppuStack_744[(int)pppppppuVar20] = (uint ******)0x0;
                          pppppppuStack_748 =
                               (uint *******)
                               ((byte *)((int)pppppppuVar8 + 1) + (int)pppppppuStack_940);
                        }
                        ppppppuVar18 = pppppppuStack_950[(int)pppppppuStack_940];
                        ppppppuVar2 = pppppppuStack_928[(int)pppppppuVar8];
                        uVar13 = (uint)(ZEXT48(ppppppuVar18) * ZEXT48(ppppppuVar2));
                        pppppuVar9 = (uint *****)appppppuStack_744[(int)pppppppuVar20];
                        uVar11 = uVar13 + (int)appppppuStack_744[(int)pppppppuVar20];
                        appppppuStack_744[(int)pppppppuVar20] =
                             (uint ******)(uVar11 + (int)pppppppuStack_91c);
                        pppppppuStack_91c =
                             (uint *******)
                             ((int)(ZEXT48(ppppppuVar18) * ZEXT48(ppppppuVar2) >> 0x20) +
                              (uint)CARRY4(uVar13,(uint)pppppuVar9) +
                             (uint)CARRY4(uVar11,(uint)pppppppuStack_91c));
                        pppppppuStack_940 = (uint *******)((int)pppppppuStack_940 + 1);
                        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                        apppppppuStack_1d8[0] = pppppppuStack_748;
                      } while (pppppppuStack_940 != pppppppuStack_924);
                      if (pppppppuStack_91c != (uint *******)0x0) {
                        pppppppuVar14 = pppppppuVar20;
                        pppppppuStack_940 = appppppuStack_744 + (int)pppppppuVar20;
                        while( true ) {
                          if (pppppppuVar14 == (uint *******)0x73) goto LAB_004ca341;
                          pppppppuVar20 = (uint *******)((int)pppppppuVar14 + 1);
                          if (pppppppuVar14 == apppppppuStack_1d8[0]) {
                            *pppppppuStack_940 = (uint ******)0x0;
                            pppppppuStack_748 = pppppppuVar20;
                          }
                          ppppppuVar18 = *pppppppuStack_940;
                          pppppppuVar14 = pppppppuStack_940 + 1;
                          *pppppppuStack_940 =
                               (uint ******)((int)ppppppuVar18 + (int)pppppppuStack_91c);
                          pppppppuStack_91c =
                               (uint *******)
                               (uint)CARRY4((uint)ppppppuVar18,(uint)pppppppuStack_91c);
                          apppppppuStack_1d8[0] = pppppppuStack_748;
                          pppppppuStack_940 = pppppppuVar14;
                          if (pppppppuStack_91c == (uint *******)0x0) break;
                          pppppppuVar14 = pppppppuVar20;
                        }
                      }
                    }
                    if (pppppppuVar20 == (uint *******)0x73) {
LAB_004ca341:
                      apppppppuStack_1d8[0] = (uint *******)0x0;
                      _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,auStack_cf8,0);
                      goto LAB_004ca36b;
                    }
                  }
                  pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
                } while (pppppppuVar8 != pppppppuStack_948);
              }
              rVar24 = (int)apppppppuStack_1d8[0] << 2;
              ppppppuVar18 = (uint ******)appppppuStack_744;
LAB_004ca241:
              _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,ppppppuVar18,rVar24);
              bVar21 = true;
              goto LAB_004ca261;
            }
            pppppppuStack_928 = apppppppuStack_1d8[1];
            apppppppuStack_1d8[0] = pppppppuStack_918;
            _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,appppppuStack_914,(int)pppppppuStack_918 << 2);
            if (pppppppuVar8 == (uint *******)0x0) goto LAB_004c9f51;
            bVar21 = true;
            pppppppuStack_91c = apppppppuStack_1d8[0];
            if ((pppppppuVar8 != (uint *******)0x1) && (apppppppuStack_1d8[0] != (uint *******)0x0))
            {
              ppppppuVar18 = (uint ******)0x0;
              pppppppuVar8 = (uint *******)0x0;
              do {
                lVar22 = ZEXT48(pppppppuStack_928) *
                         ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)]) +
                         ZEXT48(ppppppuVar18);
                apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22
                ;
                ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != apppppppuStack_1d8[0]);
              pppppppuVar17 = pppppppuStack_920;
              goto LAB_004c9fa7;
            }
          }
LAB_004ca267:
          if (!bVar21) {
LAB_004ca36b:
            uStack_b2c = 0;
            apppppppuStack_1d8[0] = (uint *******)0x0;
            _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
            pppppppuStack_91c = apppppppuStack_1d8[0];
            goto LAB_004ca2e3;
          }
          pppppppuStack_934 = (uint *******)((int)pppppppuStack_934 - (int)pppppppuStack_93c);
        } while (pppppppuStack_934 != (uint *******)0x0);
      }
      if ((uint)pppppppuStack_92c % 10 != 0) {
        uVar13 = *(uint *)(&DAT_00582614 + ((uint)pppppppuStack_92c % 10) * 4);
        if (uVar13 == 0) {
LAB_004ca2a9:
          uStack_b2c = 0;
          apppppppuStack_1d8[0] = (uint *******)0x0;
          _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
LAB_004ca2d7:
          pppppppuStack_91c = apppppppuStack_1d8[0];
        }
        else if ((uVar13 != 1) && (pppppppuStack_91c != (uint *******)0x0)) {
          ppppppuVar18 = (uint ******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          do {
            lVar22 = (ulonglong)uVar13 * ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)]) +
                     ZEXT48(ppppppuVar18);
            apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != pppppppuStack_91c);
          if (ppppppuVar18 != (uint ******)0x0) {
            if ((uint *******)0x72 < apppppppuStack_1d8[0]) goto LAB_004ca2a9;
            apppppppuStack_1d8[(int)((int)apppppppuStack_1d8[0] + 1)] = (uint *******)ppppppuVar18;
            apppppppuStack_1d8[0] = (uint *******)((int)apppppppuStack_1d8[0] + 1);
          }
          goto LAB_004ca2d7;
        }
        pppppppuVar17 = pppppppuStack_920;
      }
LAB_004ca2e3:
      if (pppppppuVar17 != (uint *******)0x0) {
        pppppppuVar8 = (uint *******)0x0;
        if (pppppppuStack_91c != (uint *******)0x0) {
          do {
            pppppppuVar20 = (uint *******)(apppppppuStack_1d8 + (int)((int)pppppppuVar8 + 1));
            ppppppuVar18 = *pppppppuVar20;
            *pppppppuVar20 = (uint ******)((int)*pppppppuVar20 + (int)pppppppuVar17);
            pppppppuVar17 = (uint *******)(uint)CARRY4((uint)ppppppuVar18,(uint)pppppppuVar17);
            pppppppuStack_91c = apppppppuStack_1d8[0];
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != apppppppuStack_1d8[0]);
          if (pppppppuVar17 == (uint *******)0x0) goto LAB_004ca44b;
        }
        if (pppppppuStack_91c < (uint *******)0x73) {
          apppppppuStack_1d8[(int)((int)pppppppuStack_91c + 1)] = pppppppuVar17;
          pppppppuStack_91c = (uint *******)((int)apppppppuStack_1d8[0] + 1);
          apppppppuStack_1d8[0] = pppppppuStack_91c;
        }
        else {
          uStack_b2c = 0;
          apppppppuStack_1d8[0] = (uint *******)0x0;
          _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
          pppppppuStack_91c = apppppppuStack_1d8[0];
        }
      }
    }
  }
  if (pppppppuStack_944 != (uint *******)0x0) {
    pppppppuVar8 = pppppppuStack_91c;
    for (pppppppuStack_920 = (uint *******)((uint)pppppppuStack_944 / 10);
        pppppppuStack_920 != (uint *******)0x0;
        pppppppuStack_920 = (uint *******)((int)pppppppuStack_920 - (int)pppppppuStack_924)) {
      pppppppuStack_924 = pppppppuStack_920;
      if ((uint *******)0x26 < pppppppuStack_920) {
        pppppppuStack_924 = (uint *******)0x26;
      }
      bVar1 = (&DAT_0058255f)[(int)pppppppuStack_924 * 4];
      uVar13 = (uint)(byte)(&DAT_0058255e)[(int)pppppppuStack_924 * 4];
      pppppppuStack_918 = (uint *******)(uVar13 + bVar1);
      _memset(appppppuStack_914,0,uVar13 * 4);
      thunk_FUN_0048a7a0(appppppuStack_914 + uVar13,
                         &DAT_00581a88 +
                         (uint)*(ushort *)(&DAT_0058255c + (int)pppppppuStack_924 * 4) * 4,
                         (uint)bVar1 << 2);
      pppppppuVar20 = apppppppuStack_1d8[1];
      if (pppppppuStack_918 < (uint *******)0x2) {
        if (appppppuStack_914[0] == (uint ******)0x0) {
LAB_004ca4f5:
          uStack_b2c = 0;
          apppppppuStack_1d8[0] = (uint *******)0x0;
          rVar24 = 0;
          ppppppuVar18 = apppppuStack_b28;
          goto LAB_004ca792;
        }
        if (appppppuStack_914[0] != (uint ******)0x1) {
          ppppppuVar18 = (uint ******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            pppppppuVar20 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(appppppuStack_914[0]) *
                       ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)]) +
                       ZEXT48(ppppppuVar18);
              apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
              ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
              pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
            } while (pppppppuVar20 != pppppppuVar8);
            goto LAB_004ca541;
          }
        }
LAB_004ca515:
        bVar21 = true;
      }
      else {
        if (pppppppuVar8 < (uint *******)0x2) {
          apppppppuStack_1d8[0] = pppppppuStack_918;
          _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,appppppuStack_914,(int)pppppppuStack_918 << 2);
          if (pppppppuVar20 == (uint *******)0x0) goto LAB_004ca4f5;
          pppppppuStack_91c = apppppppuStack_1d8[0];
          pppppppuVar8 = apppppppuStack_1d8[0];
          if ((pppppppuVar20 == (uint *******)0x1) ||
             (ppppppuVar18 = (uint ******)0x0, apppppppuStack_1d8[0] == (uint *******)0x0))
          goto LAB_004ca515;
          pppppppuVar8 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(pppppppuVar20) *
                     ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)]) + ZEXT48(ppppppuVar18)
            ;
            apppppppuStack_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != apppppppuStack_1d8[0]);
LAB_004ca541:
          if (ppppppuVar18 != (uint ******)0x0) {
            if ((uint *******)0x72 < apppppppuStack_1d8[0]) {
              uStack_b2c = 0;
              apppppppuStack_1d8[0] = (uint *******)0x0;
              _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
              bVar21 = false;
              goto LAB_004ca7b2;
            }
            apppppppuStack_1d8[(int)((int)apppppppuStack_1d8[0] + 1)] = (uint *******)ppppppuVar18;
            apppppppuStack_1d8[0] = (uint *******)((int)apppppppuStack_1d8[0] + 1);
          }
          bVar21 = true;
        }
        else {
          pppppppuStack_940 = appppppuStack_914;
          if (pppppppuStack_918 < pppppppuVar8) {
            pppppppuStack_93c = pppppppuVar8;
            pppppppuStack_948 = pppppppuStack_918;
            pppppppuStack_92c = (uint *******)(apppppppuStack_1d8 + 1);
          }
          else {
            pppppppuStack_93c = pppppppuStack_918;
            pppppppuStack_948 = pppppppuVar8;
            pppppppuStack_92c = appppppuStack_914;
            pppppppuStack_940 = (uint *******)(apppppppuStack_1d8 + 1);
          }
          apppppppuStack_1d8[0] = (uint *******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          pppppppuStack_748 = (uint *******)0x0;
          if (pppppppuStack_948 != (uint *******)0x0) {
            do {
              if (pppppppuStack_940[(int)pppppppuVar8] == (uint ******)0x0) {
                if (pppppppuVar8 == apppppppuStack_1d8[0]) {
                  appppppuStack_744[(int)pppppppuVar8] = (uint ******)0x0;
                  apppppppuStack_1d8[0] = (uint *******)((int)pppppppuVar8 + 1);
                  pppppppuStack_748 = apppppppuStack_1d8[0];
                }
              }
              else {
                pppppppuStack_928 = (uint *******)0x0;
                pppppppuStack_934 = (uint *******)0x0;
                pppppppuVar20 = pppppppuVar8;
                if (pppppppuStack_93c != (uint *******)0x0) {
                  do {
                    if (pppppppuVar20 == (uint *******)0x73) break;
                    if (pppppppuVar20 == apppppppuStack_1d8[0]) {
                      appppppuStack_744[(int)pppppppuVar20] = (uint ******)0x0;
                      pppppppuStack_748 =
                           (uint *******)((byte *)((int)pppppppuVar8 + 1) + (int)pppppppuStack_934);
                    }
                    ppppppuVar2 = pppppppuStack_92c[(int)pppppppuStack_934];
                    ppppppuVar3 = pppppppuStack_940[(int)pppppppuVar8];
                    uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                    pbVar5 = (byte *)(uVar13 + (int)pppppppuStack_928);
                    ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                    pppppuVar9 = *ppppppuVar18;
                    *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                    pppppppuStack_928 =
                         (uint *******)
                         ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                          (uint)CARRY4(uVar13,(uint)pppppppuStack_928) +
                         (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                    pppppppuStack_934 = (uint *******)((int)pppppppuStack_934 + 1);
                    pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                    apppppppuStack_1d8[0] = pppppppuStack_748;
                  } while (pppppppuStack_934 != pppppppuStack_93c);
                  if (pppppppuStack_928 != (uint *******)0x0) {
                    ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                    pppppppuVar14 = pppppppuStack_928;
                    pppppppuVar17 = pppppppuVar20;
                    do {
                      if (pppppppuVar17 == (uint *******)0x73) goto LAB_004ca7d6;
                      pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                      if (pppppppuVar17 == apppppppuStack_1d8[0]) {
                        *ppppppuVar18 = (uint *****)0x0;
                        pppppppuStack_748 = pppppppuVar20;
                      }
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                      pppppppuVar14 =
                           (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                      apppppppuStack_1d8[0] = pppppppuStack_748;
                      ppppppuVar18 = ppppppuVar18 + 1;
                      pppppppuVar17 = pppppppuVar20;
                    } while (pppppppuVar14 != (uint *******)0x0);
                  }
                }
                if (pppppppuVar20 == (uint *******)0x73) {
LAB_004ca7d6:
                  apppppppuStack_1d8[0] = (uint *******)0x0;
                  _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,auStack_cf8,0);
                  goto LAB_004ca8de;
                }
              }
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != pppppppuStack_948);
          }
          rVar24 = (int)apppppppuStack_1d8[0] << 2;
          ppppppuVar18 = (uint ******)appppppuStack_744;
LAB_004ca792:
          _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,ppppppuVar18,rVar24);
          bVar21 = true;
        }
LAB_004ca7b2:
        pppppppuVar8 = apppppppuStack_1d8[0];
        pppppppuStack_91c = apppppppuStack_1d8[0];
      }
      if (!bVar21) goto LAB_004ca8de;
    }
    if ((uint)pppppppuStack_944 % 10 != 0) {
      uVar13 = *(uint *)(&DAT_00582614 + ((uint)pppppppuStack_944 % 10) * 4);
      if (uVar13 == 0) {
        uStack_b2c = 0;
        apppppppuStack_1d8[0] = (uint *******)0x0;
        _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
LAB_004ca863:
        pppppppuStack_91c = apppppppuStack_1d8[0];
      }
      else if ((uVar13 != 1) && (pppppppuVar8 != (uint *******)0x0)) {
        ppppppuVar18 = (uint ******)0x0;
        pppppppuVar20 = (uint *******)0x0;
        do {
          lVar22 = (ulonglong)uVar13 * ZEXT48(apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)]) +
                   ZEXT48(ppppppuVar18);
          apppppppuStack_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
          ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
        } while (pppppppuVar20 != pppppppuVar8);
        if (ppppppuVar18 == (uint ******)0x0) goto LAB_004ca863;
        if ((uint *******)0x72 < apppppppuStack_1d8[0]) {
LAB_004ca8de:
          apppppppuStack_1d8[0] = (uint *******)0x0;
          uStack_b2c = 0;
          _memcpy_s(apppppppuStack_1d8 + 1,0x1cc,apppppuStack_b28,0);
          __crt_strtox::assemble_floating_point_infinity(SUB41(puStack_954[0xc2],0),pfStack_95c);
          return 3;
        }
        apppppppuStack_1d8[(int)((int)apppppppuStack_1d8[0] + 1)] = (uint *******)ppppppuVar18;
        pppppppuStack_91c = (uint *******)((int)apppppppuStack_1d8[0] + 1);
        apppppppuStack_1d8[0] = pppppppuStack_91c;
      }
    }
  }
  pppppppuStack_940 = (uint *******)0x0;
  if (pppppppuStack_91c != (uint *******)0x0) {
    ppppppuVar18 = (uint ******)apppppppuStack_1d8[(int)pppppppuStack_91c];
    pppppppuStack_92c = (uint *******)0x0;
    iVar4 = 0x1f;
    if (ppppppuVar18 != (uint ******)0x0) {
      for (; (uint)ppppppuVar18 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    if (ppppppuVar18 == (uint ******)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    pppppppuStack_940 = (uint *******)((int)((int)pppppppuStack_91c + -1) * 0x20 + iVar4);
  }
  if ((pppppppuStack_958 <= pppppppuStack_940) || (uStack_94c == 0)) {
    bVar21 = uStack_94c != 0;
    goto LAB_004cb99b;
  }
  pppppppuVar8 = (uint *******)0x0;
  pppppppuStack_3a8 = (uint *******)0x0;
  pppppppuVar20 = (uint *******)0x0;
  pppppppuStack_924 = (uint *******)0x0;
  if (pppppppuStack_930 != pppppppuStack_938) {
    do {
      pppppppuVar14 = pppppppuStack_924;
      pppppppuVar17 = pppppppuStack_930;
      if (pppppppuVar20 == (uint *******)0x9) {
        if (pppppppuVar8 != (uint *******)0x0) {
          pppppuVar9 = (uint *****)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(appppppuStack_3a4[(int)pppppppuVar20]) * 1000000000 + ZEXT48(pppppuVar9)
            ;
            appppppuStack_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
            pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          pppppppuVar8 = pppppppuStack_3a8;
          if (pppppuVar9 != (uint *****)0x0) {
            if (pppppppuStack_3a8 < (uint *******)0x73) {
              appppppuStack_3a4[(int)pppppppuStack_3a8] = (uint ******)pppppuVar9;
              pppppppuStack_3a8 = (uint *******)((int)pppppppuStack_3a8 + 1);
              pppppppuVar8 = pppppppuStack_3a8;
            }
            else {
              uStack_b2c = 0;
              pppppppuStack_3a8 = (uint *******)0x0;
              _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
              pppppppuVar8 = pppppppuStack_3a8;
            }
          }
        }
        pppppppuVar17 = pppppppuStack_930;
        if (pppppppuVar14 != (uint *******)0x0) {
          pppppppuVar10 = (uint *******)0x0;
          pppppppuVar20 = (uint *******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            do {
              ppppppuVar18 = (uint ******)(appppppuStack_3a4 + (int)pppppppuVar10);
              pppppuVar9 = *ppppppuVar18;
              *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
              pppppppuVar14 = (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
              pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
            } while (pppppppuVar10 != pppppppuStack_3a8);
            pppppppuVar8 = pppppppuStack_3a8;
            pppppppuVar20 = pppppppuStack_3a8;
            if (pppppppuVar14 == (uint *******)0x0) goto LAB_004caa93;
          }
          if (pppppppuVar20 < (uint *******)0x73) {
            appppppuStack_3a4[(int)pppppppuVar20] = (uint ******)pppppppuVar14;
            pppppppuStack_3a8 = (uint *******)((int)pppppppuStack_3a8 + 1);
            pppppppuVar8 = pppppppuStack_3a8;
          }
          else {
            uStack_b2c = 0;
            pppppppuStack_3a8 = (uint *******)0x0;
            _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
            pppppppuVar8 = pppppppuStack_3a8;
          }
        }
LAB_004caa93:
        pppppppuStack_924 = (uint *******)0x0;
        pppppppuVar20 = (uint *******)0x0;
      }
      pppppppuStack_924 = (uint *******)((int)pppppppuStack_924 * 10 + (uint)*(byte *)pppppppuVar17)
      ;
      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
      pppppppuStack_930 = (uint *******)((int)pppppppuVar17 + 1);
    } while (pppppppuStack_930 != pppppppuStack_938);
    pppppppuStack_930 = pppppppuVar20;
    if (pppppppuVar20 != (uint *******)0x0) {
      pppppppuStack_93c = (uint *******)((uint)pppppppuVar20 / 10);
      if (pppppppuStack_93c != (uint *******)0x0) {
        do {
          pppppppuStack_934 = pppppppuStack_93c;
          if ((uint *******)0x26 < pppppppuStack_93c) {
            pppppppuStack_934 = (uint *******)0x26;
          }
          bVar1 = (&DAT_0058255f)[(int)pppppppuStack_934 * 4];
          uVar13 = (uint)(byte)(&DAT_0058255e)[(int)pppppppuStack_934 * 4];
          pppppppuStack_918 = (uint *******)(uVar13 + bVar1);
          _memset(appppppuStack_914,0,uVar13 * 4);
          thunk_FUN_0048a7a0(appppppuStack_914 + uVar13,
                             &DAT_00581a88 +
                             (uint)*(ushort *)(&DAT_0058255c + (int)pppppppuStack_934 * 4) * 4,
                             (uint)bVar1 << 2);
          ppppppuVar18 = appppppuStack_3a4[0];
          if (pppppppuStack_918 < (uint *******)0x2) {
            if (appppppuStack_914[0] == (uint ******)0x0) {
LAB_004cab63:
              uStack_b2c = 0;
              pppppppuStack_3a8 = (uint *******)0x0;
              rVar24 = 0;
              ppppppuVar18 = apppppuStack_b28;
              goto LAB_004cadf0;
            }
            if ((appppppuStack_914[0] == (uint ******)0x1) || (pppppppuVar8 == (uint *******)0x0))
            goto LAB_004cab81;
            pppppuVar9 = (uint *****)0x0;
            pppppppuVar20 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(appppppuStack_914[0]) * ZEXT48(appppppuStack_3a4[(int)pppppppuVar20])
                       + ZEXT48(pppppuVar9);
              appppppuStack_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
              pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
              pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
            } while (pppppppuVar20 != pppppppuVar8);
LAB_004cabac:
            if (pppppuVar9 != (uint *****)0x0) {
              if ((uint *******)0x72 < pppppppuStack_3a8) {
                uStack_b2c = 0;
                pppppppuStack_3a8 = (uint *******)0x0;
                _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
                bVar21 = false;
                goto LAB_004cae08;
              }
              appppppuStack_3a4[(int)pppppppuStack_3a8] = (uint ******)pppppuVar9;
              pppppppuStack_3a8 = (uint *******)((int)pppppppuStack_3a8 + 1);
            }
            bVar21 = true;
            pppppppuVar8 = pppppppuStack_3a8;
          }
          else if (pppppppuVar8 < (uint *******)0x2) {
            pppppppuStack_3a8 = pppppppuStack_918;
            _memcpy_s(appppppuStack_3a4,0x1cc,appppppuStack_914,(int)pppppppuStack_918 << 2);
            if (ppppppuVar18 == (uint ******)0x0) goto LAB_004cab63;
            pppppppuVar8 = pppppppuStack_3a8;
            if ((ppppppuVar18 != (uint ******)0x1) && (pppppppuStack_3a8 != (uint *******)0x0)) {
              pppppuVar9 = (uint *****)0x0;
              pppppppuVar8 = (uint *******)0x0;
              do {
                lVar22 = ZEXT48(ppppppuVar18) * ZEXT48(appppppuStack_3a4[(int)pppppppuVar8]) +
                         ZEXT48(pppppuVar9);
                appppppuStack_3a4[(int)pppppppuVar8] = (uint ******)(uint *****)lVar22;
                pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != pppppppuStack_3a8);
              goto LAB_004cabac;
            }
LAB_004cab81:
            bVar21 = true;
          }
          else {
            pppppppuStack_944 = appppppuStack_914;
            if (pppppppuStack_918 < pppppppuVar8) {
              pppppppuStack_948 = pppppppuVar8;
              pppppppuStack_950 = pppppppuStack_918;
              pppppppuStack_92c = appppppuStack_3a4;
            }
            else {
              pppppppuStack_948 = pppppppuStack_918;
              pppppppuStack_950 = pppppppuVar8;
              pppppppuStack_92c = appppppuStack_914;
              pppppppuStack_944 = appppppuStack_3a4;
            }
            pppppppuStack_3a8 = (uint *******)0x0;
            pppppppuVar8 = (uint *******)0x0;
            pppppppuStack_748 = (uint *******)0x0;
            if (pppppppuStack_950 != (uint *******)0x0) {
              do {
                if (pppppppuStack_944[(int)pppppppuVar8] == (uint ******)0x0) {
                  if (pppppppuVar8 == pppppppuStack_3a8) {
                    appppppuStack_744[(int)pppppppuVar8] = (uint ******)0x0;
                    pppppppuStack_3a8 = (uint *******)((int)pppppppuVar8 + 1);
                    pppppppuStack_748 = pppppppuStack_3a8;
                  }
                }
                else {
                  pppppppuStack_928 = (uint *******)0x0;
                  pppppppuStack_938 = (uint *******)0x0;
                  pppppppuVar20 = pppppppuVar8;
                  if (pppppppuStack_948 != (uint *******)0x0) {
                    do {
                      if (pppppppuVar20 == (uint *******)0x73) break;
                      if (pppppppuVar20 == pppppppuStack_3a8) {
                        appppppuStack_744[(int)pppppppuVar20] = (uint ******)0x0;
                        pppppppuStack_748 =
                             (uint *******)
                             ((byte *)((int)pppppppuVar8 + 1) + (int)pppppppuStack_938);
                      }
                      ppppppuVar2 = pppppppuStack_92c[(int)pppppppuStack_938];
                      ppppppuVar3 = pppppppuStack_944[(int)pppppppuVar8];
                      uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                      pbVar5 = (byte *)(uVar13 + (int)pppppppuStack_928);
                      ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                      pppppppuStack_928 =
                           (uint *******)
                           ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                            (uint)CARRY4(uVar13,(uint)pppppppuStack_928) +
                           (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                      pppppppuStack_938 = (uint *******)((int)pppppppuStack_938 + 1);
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                      pppppppuStack_3a8 = pppppppuStack_748;
                    } while (pppppppuStack_938 != pppppppuStack_948);
                    if (pppppppuStack_928 != (uint *******)0x0) {
                      ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                      pppppppuVar14 = pppppppuStack_928;
                      pppppppuVar17 = pppppppuVar20;
                      do {
                        if (pppppppuVar17 == (uint *******)0x73) goto LAB_004caeb0;
                        pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                        if (pppppppuVar17 == pppppppuStack_3a8) {
                          *ppppppuVar18 = (uint *****)0x0;
                          pppppppuStack_748 = pppppppuVar20;
                        }
                        pppppuVar9 = *ppppppuVar18;
                        *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                        pppppppuVar14 =
                             (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                        pppppppuStack_3a8 = pppppppuStack_748;
                        ppppppuVar18 = ppppppuVar18 + 1;
                        pppppppuVar17 = pppppppuVar20;
                      } while (pppppppuVar14 != (uint *******)0x0);
                    }
                  }
                  if (pppppppuVar20 == (uint *******)0x73) {
LAB_004caeb0:
                    pppppppuStack_3a8 = (uint *******)0x0;
                    _memcpy_s(appppppuStack_3a4,0x1cc,auStack_cf8,0);
                    goto LAB_004caefc;
                  }
                }
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != pppppppuStack_950);
            }
            rVar24 = (int)pppppppuStack_3a8 << 2;
            ppppppuVar18 = (uint ******)appppppuStack_744;
LAB_004cadf0:
            _memcpy_s(appppppuStack_3a4,0x1cc,ppppppuVar18,rVar24);
            bVar21 = true;
LAB_004cae08:
            pppppppuVar8 = pppppppuStack_3a8;
          }
          if (!bVar21) goto LAB_004caefc;
          pppppppuStack_93c = (uint *******)((int)pppppppuStack_93c - (int)pppppppuStack_934);
        } while (pppppppuStack_93c != (uint *******)0x0);
      }
      if ((uint)pppppppuStack_930 % 10 != 0) {
        uVar13 = *(uint *)(&DAT_00582614 + ((uint)pppppppuStack_930 % 10) * 4);
        if (uVar13 == 0) {
LAB_004caefc:
          pppppppuStack_3a8 = (uint *******)0x0;
          uStack_b2c = 0;
          _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
LAB_004caf17:
          pppppppuVar8 = pppppppuStack_3a8;
        }
        else if ((uVar13 != 1) && (pppppppuVar8 != (uint *******)0x0)) {
          pppppuVar9 = (uint *****)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = (ulonglong)uVar13 * ZEXT48(appppppuStack_3a4[(int)pppppppuVar20]) +
                     ZEXT48(pppppuVar9);
            appppppuStack_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
            pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          if (pppppuVar9 == (uint *****)0x0) goto LAB_004caf17;
          if ((uint *******)0x72 < pppppppuStack_3a8) goto LAB_004caefc;
          appppppuStack_3a4[(int)pppppppuStack_3a8] = (uint ******)pppppuVar9;
          pppppppuStack_3a8 = (uint *******)((int)pppppppuStack_3a8 + 1);
          pppppppuVar8 = pppppppuStack_3a8;
        }
      }
      if (pppppppuStack_924 != (uint *******)0x0) {
        pppppppuVar17 = (uint *******)0x0;
        pppppppuVar20 = pppppppuStack_924;
        pppppppuVar14 = (uint *******)0x0;
        if (pppppppuVar8 != (uint *******)0x0) {
          do {
            ppppppuVar18 = (uint ******)(appppppuStack_3a4 + (int)pppppppuVar17);
            pppppuVar9 = *ppppppuVar18;
            *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar20);
            pppppppuVar20 = (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar20);
            pppppppuVar17 = (uint *******)((int)pppppppuVar17 + 1);
          } while (pppppppuVar17 != pppppppuStack_3a8);
          pppppppuVar8 = pppppppuStack_3a8;
          pppppppuVar14 = pppppppuStack_3a8;
          if (pppppppuVar20 == (uint *******)0x0) goto LAB_004caf9d;
        }
        if (pppppppuVar14 < (uint *******)0x73) {
          appppppuStack_3a4[(int)pppppppuVar14] = (uint ******)pppppppuVar20;
          pppppppuStack_3a8 = (uint *******)((int)pppppppuStack_3a8 + 1);
          pppppppuVar8 = pppppppuStack_3a8;
        }
        else {
          uStack_b2c = 0;
          pppppppuStack_3a8 = (uint *******)0x0;
          _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
          pppppppuVar8 = pppppppuStack_3a8;
        }
      }
    }
  }
LAB_004caf9d:
  if ((int)*puStack_954 < 0) {
    uStack_94c = uStack_94c - *puStack_954;
  }
  pppppppuStack_93c = (uint *******)(uStack_94c / 10);
  appppppuStack_574[1] = (uint ******)0x0;
  appppppuStack_574[0] = (uint ******)0x1;
  pppppppuStack_920 = (uint *******)0x1;
  pppppppuStack_578 = (uint *******)0x1;
  if (pppppppuStack_93c != (uint *******)0x0) {
    pppppppuVar8 = (uint *******)0x1;
    do {
      pppppppuStack_934 = pppppppuStack_93c;
      if ((uint *******)0x26 < pppppppuStack_93c) {
        pppppppuStack_934 = (uint *******)0x26;
      }
      bVar1 = (&DAT_0058255f)[(int)pppppppuStack_934 * 4];
      uVar13 = (uint)(byte)(&DAT_0058255e)[(int)pppppppuStack_934 * 4];
      pppppppuStack_918 = (uint *******)(uVar13 + bVar1);
      _memset(appppppuStack_914,0,uVar13 * 4);
      thunk_FUN_0048a7a0(appppppuStack_914 + uVar13,
                         &DAT_00581a88 +
                         (uint)*(ushort *)(&DAT_0058255c + (int)pppppppuStack_934 * 4) * 4,
                         (uint)bVar1 << 2);
      ppppppuVar18 = appppppuStack_574[0];
      if (pppppppuStack_918 < (uint *******)0x2) {
        if (appppppuStack_914[0] == (uint ******)0x0) {
          uStack_b2c = 0;
          pppppppuStack_578 = (uint *******)0x0;
          rVar24 = 0;
          ppppppuVar18 = apppppuStack_b28;
          goto LAB_004cb32b;
        }
        if ((appppppuStack_914[0] == (uint ******)0x1) || (pppppppuVar8 == (uint *******)0x0))
        goto LAB_004cb349;
        pppppuVar9 = (uint *****)0x0;
        pppppppuVar20 = (uint *******)0x0;
        do {
          lVar22 = ZEXT48(appppppuStack_914[0]) * ZEXT48(appppppuStack_574[(int)pppppppuVar20]) +
                   ZEXT48(pppppuVar9);
          appppppuStack_574[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
          pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
        } while (pppppppuVar20 != pppppppuVar8);
LAB_004cb0b7:
        if (pppppuVar9 == (uint *****)0x0) goto LAB_004cb340;
        if (pppppppuStack_578 < (uint *******)0x73) {
          appppppuStack_574[(int)pppppppuStack_578] = (uint ******)pppppuVar9;
          pppppppuStack_578 = (uint *******)((int)pppppppuStack_578 + 1);
          goto LAB_004cb340;
        }
        uStack_b2c = 0;
        pppppppuStack_578 = (uint *******)0x0;
        _memcpy_s(appppppuStack_574,0x1cc,apppppuStack_b28,0);
        bVar21 = false;
        pppppppuStack_920 = pppppppuStack_578;
        pppppppuVar8 = pppppppuStack_578;
      }
      else {
        if (pppppppuVar8 < (uint *******)0x2) {
          pppppppuStack_578 = pppppppuStack_918;
          _memcpy_s(appppppuStack_574,0x1cc,appppppuStack_914,(int)pppppppuStack_918 << 2);
          if (ppppppuVar18 == (uint ******)0x0) {
            rVar24 = 0;
            uStack_b2c = 0;
            pppppppuStack_578 = (uint *******)0x0;
            ppppppuVar18 = apppppuStack_b28;
            goto LAB_004cb32b;
          }
          pppppppuStack_920 = pppppppuStack_578;
          pppppppuVar8 = pppppppuStack_578;
          if ((ppppppuVar18 != (uint ******)0x1) && (pppppppuStack_578 != (uint *******)0x0)) {
            pppppuVar9 = (uint *****)0x0;
            pppppppuVar8 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(ppppppuVar18) * ZEXT48(appppppuStack_574[(int)pppppppuVar8]) +
                       ZEXT48(pppppuVar9);
              appppppuStack_574[(int)pppppppuVar8] = (uint ******)(uint *****)lVar22;
              pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != pppppppuStack_578);
            goto LAB_004cb0b7;
          }
        }
        else {
          pppppppuStack_944 = appppppuStack_914;
          if (pppppppuStack_918 < pppppppuVar8) {
            pppppppuStack_948 = pppppppuVar8;
            pppppppuStack_950 = pppppppuStack_918;
            pppppppuStack_92c = appppppuStack_574;
          }
          else {
            pppppppuStack_948 = pppppppuStack_918;
            pppppppuStack_950 = pppppppuVar8;
            pppppppuStack_92c = appppppuStack_914;
            pppppppuStack_944 = appppppuStack_574;
          }
          pppppppuStack_578 = (uint *******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          pppppppuStack_748 = (uint *******)0x0;
          if (pppppppuStack_950 != (uint *******)0x0) {
            do {
              if (pppppppuStack_944[(int)pppppppuVar8] == (uint ******)0x0) {
                if (pppppppuVar8 == pppppppuStack_578) {
                  appppppuStack_744[(int)pppppppuVar8] = (uint ******)0x0;
                  pppppppuStack_578 = (uint *******)((int)pppppppuVar8 + 1);
                  pppppppuStack_748 = pppppppuStack_578;
                }
              }
              else {
                pppppppuStack_924 = (uint *******)0x0;
                pppppppuStack_938 = (uint *******)0x0;
                pppppppuVar20 = pppppppuVar8;
                if (pppppppuStack_948 != (uint *******)0x0) {
                  do {
                    if (pppppppuVar20 == (uint *******)0x73) break;
                    if (pppppppuVar20 == pppppppuStack_578) {
                      appppppuStack_744[(int)pppppppuVar20] = (uint ******)0x0;
                      pppppppuStack_748 =
                           (uint *******)((byte *)((int)pppppppuStack_924 + 1) + (int)pppppppuVar8);
                    }
                    ppppppuVar2 = pppppppuStack_92c[(int)pppppppuStack_924];
                    ppppppuVar3 = pppppppuStack_944[(int)pppppppuVar8];
                    uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                    pbVar5 = (byte *)(uVar13 + (int)pppppppuStack_938);
                    ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                    pppppuVar9 = *ppppppuVar18;
                    *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                    pppppppuStack_938 =
                         (uint *******)
                         ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                          (uint)CARRY4(uVar13,(uint)pppppppuStack_938) +
                         (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                    pppppppuStack_924 = (uint *******)((int)pppppppuStack_924 + 1);
                    pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                    pppppppuStack_578 = pppppppuStack_748;
                  } while (pppppppuStack_924 != pppppppuStack_948);
                  if (pppppppuStack_938 != (uint *******)0x0) {
                    pppppppuVar14 = pppppppuStack_938;
                    ppppppuVar18 = (uint ******)(appppppuStack_744 + (int)pppppppuVar20);
                    pppppppuVar17 = pppppppuVar20;
                    do {
                      if (pppppppuVar17 == (uint *******)0x73) goto LAB_004cb3e6;
                      pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                      if (pppppppuVar17 == pppppppuStack_578) {
                        *ppppppuVar18 = (uint *****)0x0;
                        pppppppuStack_748 = pppppppuVar20;
                      }
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                      pppppppuVar14 =
                           (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                      pppppppuStack_578 = pppppppuStack_748;
                      ppppppuVar18 = ppppppuVar18 + 1;
                      pppppppuVar17 = pppppppuVar20;
                    } while (pppppppuVar14 != (uint *******)0x0);
                  }
                }
                if (pppppppuVar20 == (uint *******)0x73) {
LAB_004cb3e6:
                  pppppppuStack_578 = (uint *******)0x0;
                  _memcpy_s(appppppuStack_574,0x1cc,auStack_cf8,0);
                  goto LAB_004cb48a;
                }
              }
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != pppppppuStack_950);
          }
          rVar24 = (int)pppppppuStack_578 << 2;
          ppppppuVar18 = (uint ******)appppppuStack_744;
LAB_004cb32b:
          _memcpy_s(appppppuStack_574,0x1cc,ppppppuVar18,rVar24);
LAB_004cb340:
          pppppppuVar8 = pppppppuStack_578;
          pppppppuStack_920 = pppppppuStack_578;
        }
LAB_004cb349:
        bVar21 = true;
      }
      if (!bVar21) goto LAB_004cb48a;
      pppppppuStack_93c = (uint *******)((int)pppppppuStack_93c - (int)pppppppuStack_934);
    } while (pppppppuStack_93c != (uint *******)0x0);
    pppppppuVar8 = pppppppuStack_3a8;
  }
  if (uStack_94c % 10 != 0) {
    pppppppuStack_92c = *(uint ********)(&DAT_00582614 + (uStack_94c % 10) * 4);
    if (pppppppuStack_92c == (uint *******)0x0) {
      uStack_b2c = 0;
      pppppppuStack_578 = (uint *******)0x0;
      _memcpy_s(appppppuStack_574,0x1cc,apppppuStack_b28,0);
      pppppppuVar8 = pppppppuStack_3a8;
    }
    else {
      if ((pppppppuStack_92c == (uint *******)0x1) || (pppppppuStack_920 == (uint *******)0x0))
      goto LAB_004cb3d7;
      pppppuVar9 = (uint *****)0x0;
      pppppppuVar20 = (uint *******)0x0;
      do {
        lVar22 = ZEXT48(pppppppuStack_92c) * ZEXT48(appppppuStack_574[(int)pppppppuVar20]) +
                 ZEXT48(pppppuVar9);
        appppppuStack_574[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
        pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
      } while (pppppppuVar20 != pppppppuStack_920);
      if (pppppuVar9 != (uint *****)0x0) {
        if ((uint *******)0x72 < pppppppuStack_578) {
LAB_004cb48a:
          pppppppuStack_578 = (uint *******)0x0;
          uStack_b2c = 0;
          _memcpy_s(appppppuStack_574,0x1cc,apppppuStack_b28,0);
          __crt_strtox::assemble_floating_point_zero(SUB41(puStack_954[0xc2],0),pfStack_95c);
          return 2;
        }
        appppppuStack_574[(int)pppppppuStack_578] = (uint ******)pppppuVar9;
        pppppppuStack_578 = (uint *******)((int)pppppppuStack_578 + 1);
      }
    }
    pppppppuStack_920 = pppppppuStack_578;
  }
LAB_004cb3d7:
  if (pppppppuVar8 == (uint *******)0x0) {
    uVar13 = 0;
  }
  else {
    pppppuVar9 = (uint *****)appppppuStack_574[(int)((int)pppppppuVar8 + 0x73)];
    pppppppuStack_92c = (uint *******)0x0;
    iVar4 = 0x1f;
    if (pppppuVar9 != (uint *****)0x0) {
      for (; (uint)pppppuVar9 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    if (pppppuVar9 == (uint *****)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    uVar13 = (int)((int)pppppppuVar8 + -1) * 0x20 + iVar4;
  }
  if (pppppppuStack_920 == (uint *******)0x0) {
    uVar11 = 0;
  }
  else {
    pppppuVar9 = (uint *****)appppppuStack_744[(int)((int)pppppppuStack_920 + 0x73)];
    pppppppuStack_92c = (uint *******)0x0;
    iVar4 = 0x1f;
    if (pppppuVar9 != (uint *****)0x0) {
      for (; (uint)pppppuVar9 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    if (pppppuVar9 == (uint *****)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    uVar11 = (int)((int)pppppppuStack_920 + -1) * 0x20 + iVar4;
  }
  pppppppuStack_930 = (uint *******)(-(uint)(uVar13 < uVar11) & uVar11 - uVar13);
  pppppppuVar20 = pppppppuStack_920;
  if (pppppppuStack_930 != (uint *******)0x0) {
    pppppppuStack_944 = (uint *******)((uint)pppppppuStack_930 & 0x1f);
    pppppppuStack_924 = (uint *******)((uint)pppppppuStack_930 >> 5);
    pppppppuStack_950 = (uint *******)(0x20 - (int)pppppppuStack_944);
    uVar13 = 1 << ((uint)pppppppuStack_950 & 0x1f);
    uVar11 = 0;
    if ((uint *******)0x1f < pppppppuStack_950) {
      uVar11 = uVar13;
    }
    pppppuVar9 = (uint *****)appppppuStack_574[(int)((int)pppppppuVar8 + 0x73)];
    pppppppuStack_92c = (uint *******)((uVar13 ^ uVar11) - 1);
    pppppppuStack_948 = (uint *******)~(uint)pppppppuStack_92c;
    iVar4 = 0x1f;
    if (pppppuVar9 != (uint *****)0x0) {
      for (; (uint)pppppuVar9 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    pppppppuStack_938 = (uint *******)0x0;
    if (pppppuVar9 == (uint *****)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    if (((byte *)((int)pppppppuStack_924 + (int)pppppppuVar8) < (byte *)0x74) &&
       (pppppppuStack_928 =
             (uint *******)
             ((byte *)((uint)((uint *******)(0x20 - iVar4) < pppppppuStack_944) +
                      (int)pppppppuStack_924) + (int)pppppppuVar8),
       pppppppuStack_928 < (uint *******)0x74)) {
      pppppppuStack_93c = (uint *******)((int)pppppppuStack_924 + -1);
      pppppppuStack_934 = (uint *******)((int)pppppppuStack_928 + -1);
      if (pppppppuStack_934 != pppppppuStack_93c) {
        pppppppuVar14 = (uint *******)((int)pppppppuStack_934 - (int)pppppppuStack_924);
        ppppppuVar18 = (uint ******)(appppppuStack_574 + (int)((int)pppppppuVar14 + 0x73));
        while( true ) {
          if (pppppppuVar14 < pppppppuVar8) {
            pppppppuStack_938 = (uint *******)ppppppuVar18[1];
          }
          else {
            pppppppuStack_938 = (uint *******)0x0;
          }
          if ((uint *******)((int)pppppppuVar14 + -1) < pppppppuVar8) {
            pppppuVar9 = *ppppppuVar18;
          }
          else {
            pppppuVar9 = (uint *****)0x0;
          }
          ppppppuVar18 = ppppppuVar18 + -1;
          appppppuStack_3a4[(int)pppppppuStack_934] =
               (uint ******)
               (((uint)pppppuVar9 & (uint)pppppppuStack_948) >> ((byte)pppppppuStack_950 & 0x1f) |
               ((uint)pppppppuStack_938 & (uint)pppppppuStack_92c) << (sbyte)pppppppuStack_944);
          pppppppuStack_934 = (uint *******)((int)pppppppuStack_934 + -1);
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + -1);
          if (pppppppuStack_934 == pppppppuStack_93c) break;
          pppppppuVar8 = pppppppuStack_3a8;
        }
      }
      if (pppppppuStack_924 != (uint *******)0x0) {
        ppppppuVar18 = (uint ******)appppppuStack_3a4;
        for (pppppppuVar8 = pppppppuStack_924; pppppppuVar8 != (uint *******)0x0;
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + -1)) {
          *ppppppuVar18 = (uint *****)0x0;
          ppppppuVar18 = ppppppuVar18 + 1;
        }
      }
      pppppppuStack_3a8 = pppppppuStack_928;
    }
    else {
      pppppppuStack_3a8 = (uint *******)0x0;
      uStack_b2c = 0;
      _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
      pppppppuVar20 = pppppppuStack_578;
    }
    pppppppuVar8 = pppppppuStack_3a8;
  }
  pppppppuStack_958 = (uint *******)((int)pppppppuStack_958 - (int)pppppppuStack_940);
  pppppppuVar14 = pppppppuStack_958;
  if (pppppppuStack_940 != (uint *******)0x0) {
    if (pppppppuStack_958 < pppppppuStack_930) {
      bVar21 = true;
LAB_004cb99b:
      uVar6 = thunk_FUN_004c9997(apppppppuStack_1d8,pppppppuStack_940,(char)puStack_954[0xc2],bVar21
                                 ,pfStack_95c);
      return uVar6;
    }
    pppppppuVar14 = (uint *******)((int)pppppppuStack_958 - (int)pppppppuStack_930);
  }
  if (pppppppuVar20 < pppppppuVar8) {
LAB_004cb704:
    cVar7 = '\0';
  }
  else {
    pppppppuVar17 = pppppppuVar8;
    if (pppppppuVar8 < pppppppuVar20) {
      cVar7 = '\x01';
    }
    else {
      do {
        pppppppuVar17 = (uint *******)((int)pppppppuVar17 + -1);
        if (pppppppuVar17 == (uint *******)0xffffffff) goto LAB_004cb704;
      } while (appppppuStack_574[(int)pppppppuVar17] == appppppuStack_3a4[(int)pppppppuVar17]);
      cVar7 = '\x01' - (appppppuStack_574[(int)pppppppuVar17] <
                       appppppuStack_3a4[(int)pppppppuVar17]);
    }
  }
  if (cVar7 != '\0') {
    pppppppuStack_930 = (uint *******)((int)pppppppuStack_930 + 1);
  }
  pppppppuStack_924 = (uint *******)((uint)pppppppuVar14 >> 5);
  pppppppuStack_934 = (uint *******)((uint)pppppppuVar14 & 0x1f);
  pppppppuStack_950 = (uint *******)(0x20 - (int)pppppppuStack_934);
  uVar13 = 1 << ((uint)pppppppuStack_950 & 0x1f);
  uVar11 = 0;
  if (0x1f < pppppppuStack_950) {
    uVar11 = uVar13;
  }
  pppppppuStack_938 = (uint *******)0x0;
  pppppppuStack_92c = (uint *******)((uVar13 ^ uVar11) - 1);
  pppppppuStack_948 = (uint *******)~(uint)pppppppuStack_92c;
  pppppuVar9 = (uint *****)appppppuStack_574[(int)((int)pppppppuVar8 + 0x73)];
  iVar4 = 0x1f;
  if (pppppuVar9 != (uint *****)0x0) {
    for (; (uint)pppppuVar9 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  if (pppppuVar9 == (uint *****)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  if (((byte *)((int)pppppppuStack_924 + (int)pppppppuVar8) < (byte *)0x74) &&
     (pppppppuStack_928 =
           (uint *******)
           ((uint)(0x20U - iVar4 < pppppppuStack_934) + (int)pppppppuStack_924 + (int)pppppppuVar8),
     pppppppuStack_928 < (uint *******)0x74)) {
    pppppppuStack_93c = (uint *******)((int)pppppppuStack_924 - 1);
    pppppppuStack_944 = (uint *******)((int)pppppppuStack_928 + -1);
    if (pppppppuStack_944 != pppppppuStack_93c) {
      pppppppuVar20 = (uint *******)((int)pppppppuStack_944 - (int)pppppppuStack_924);
      ppppppuVar18 = (uint ******)(appppppuStack_574 + (int)((int)pppppppuVar20 + 0x73));
      while( true ) {
        if (pppppppuVar20 < pppppppuVar8) {
          pppppppuStack_938 = (uint *******)ppppppuVar18[1];
        }
        else {
          pppppppuStack_938 = (uint *******)0x0;
        }
        if ((uint *******)((int)pppppppuVar20 + -1) < pppppppuVar8) {
          pppppuVar9 = *ppppppuVar18;
        }
        else {
          pppppuVar9 = (uint *****)0x0;
        }
        ppppppuVar18 = ppppppuVar18 + -1;
        appppppuStack_3a4[(int)pppppppuStack_944] =
             (uint ******)
             (((uint)pppppuVar9 & (uint)pppppppuStack_948) >> ((byte)pppppppuStack_950 & 0x1f) |
             ((uint)pppppppuStack_938 & (uint)pppppppuStack_92c) << (sbyte)pppppppuStack_934);
        pppppppuStack_944 = (uint *******)((int)pppppppuStack_944 + -1);
        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
        if (pppppppuStack_944 == pppppppuStack_93c) break;
        pppppppuVar8 = pppppppuStack_3a8;
      }
    }
    if (pppppppuStack_924 != (uint *******)0x0) {
      ppppppuVar18 = (uint ******)appppppuStack_3a4;
      for (uVar13 = (uint)pppppppuStack_924; uVar13 != 0; uVar13 = uVar13 - 1) {
        *ppppppuVar18 = (uint *****)0x0;
        ppppppuVar18 = ppppppuVar18 + 1;
      }
    }
    pppppppuStack_3a8 = pppppppuStack_928;
  }
  else {
    uStack_b2c = 0;
    pppppppuStack_3a8 = (uint *******)0x0;
    _memcpy_s(appppppuStack_3a4,0x1cc,apppppuStack_b28,0);
  }
  lVar22 = thunk_FUN_004cc280(&pppppppuStack_3a8,&pppppppuStack_578);
  uVar11 = (uint)((ulonglong)lVar22 >> 0x20);
  uVar13 = (uint)lVar22;
  pppppppuStack_928 =
       (uint *******)CONCAT31(pppppppuStack_928._1_3_,pppppppuStack_3a8 == (uint *******)0x0);
  if (uVar11 == 0) {
    iVar4 = 0x1f;
    if (uVar13 != 0) {
      for (; uVar13 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    if (uVar13 == 0) {
      pppppppuVar8 = (uint *******)0x0;
    }
    else {
      pppppppuVar8 = (uint *******)(iVar4 + 1);
    }
  }
  else {
    iVar4 = 0x1f;
    if (uVar11 != 0) {
      for (; uVar11 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    if (uVar11 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    pppppppuVar8 = (uint *******)(iVar4 + 0x20);
  }
  if (pppppppuVar8 <= pppppppuStack_958) goto LAB_004cb91a;
  uVar19 = (int)pppppppuVar8 - (int)pppppppuStack_958;
  if (pppppppuStack_3a8 == (uint *******)0x0) {
    uVar16 = 1 << (uVar19 & 0x1f);
    uVar12 = 0;
    if (0x1f < uVar19) {
      uVar12 = uVar16;
    }
    uVar16 = uVar16 ^ uVar12;
    if (0x3f < uVar19) {
      uVar12 = uVar16;
    }
    if ((uVar16 - 1 & uVar13) != 0 || ((uVar12 - 1) + (uint)(uVar16 != 0) & uVar11) != 0)
    goto LAB_004cb904;
    pppppppuStack_928 = (uint *******)CONCAT31(pppppppuStack_928._1_3_,1);
  }
  else {
LAB_004cb904:
    pppppppuStack_928 = (uint *******)((uint)pppppppuStack_928._1_3_ << 8);
  }
  lVar22 = __aullshr();
LAB_004cb91a:
  pbVar5 = (byte *)~(uint)pppppppuStack_930;
  if (pppppppuStack_940 != (uint *******)0x0) {
    pbVar5 = (byte *)((int)pppppppuStack_940 + -2);
  }
  lVar23 = __allshl(pbVar5,(char)puStack_954[0xc2],pppppppuStack_928,pfStack_95c);
  uVar6 = thunk_FUN_004c9518(lVar22 + lVar23);
  return uVar6;
}

