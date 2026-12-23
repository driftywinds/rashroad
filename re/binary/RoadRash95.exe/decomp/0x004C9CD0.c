
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_004c9cd0(uint *param_1,floating_point_value *param_2)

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
  undefined1 local_cf8 [460];
  undefined4 local_b2c;
  uint *****local_b28 [115];
  floating_point_value *local_95c;
  uint *******local_958;
  uint *local_954;
  uint *******local_950;
  uint local_94c;
  uint *******local_948;
  uint *******local_944;
  uint *******local_940;
  uint *******local_93c;
  uint *******local_938;
  uint *******local_934;
  uint *******local_930;
  uint *******local_92c;
  uint *******local_928;
  uint *******local_924;
  uint *******local_920;
  uint *******local_91c;
  uint *******local_918;
  uint ******local_914 [115];
  uint *******local_748;
  uint ******local_744 [115];
  uint *******local_578;
  uint ******local_574 [115];
  uint *******local_3a8;
  uint ******local_3a4 [115];
  uint *******local_1d8 [116];
  uint ******local_8;
  
  local_8 = (uint ******)(DAT_005a58c0 ^ (uint)(local_1d8 + 0x75));
  local_958 = (uint *******)0x19;
  if (param_2[4] != (floating_point_value)0x0) {
    local_958 = (uint *******)0x36;
  }
  local_95c = param_2;
  uVar13 = *param_1;
  uVar11 = param_1[1];
  local_954 = param_1;
  if ((int)uVar13 < 0) {
    uVar13 = 0;
  }
  uVar19 = uVar13;
  if (uVar11 <= uVar13) {
    uVar19 = uVar11;
  }
  local_944 = (uint *******)(uVar13 - uVar19);
  local_920 = (uint *******)0x0;
  pppppppuVar20 = (uint *******)((int)param_1 + uVar19 + 8);
  local_938 = (uint *******)((int)param_1 + uVar11 + 8);
  local_924 = (uint *******)(param_1 + 2);
  pppppppuVar8 = (uint *******)0x0;
  local_94c = (int)local_938 - (int)pppppppuVar20;
  local_91c = (uint *******)0x0;
  pppppppuVar14 = (uint *******)0x0;
  local_1d8[0] = (uint *******)0x0;
  local_930 = pppppppuVar20;
  if (local_924 == pppppppuVar20) {
LAB_004ca44b:
    local_91c = local_1d8[0];
  }
  else {
    do {
      pppppppuVar17 = local_920;
      pppppppuVar10 = local_924;
      if (pppppppuVar14 == (uint *******)0x9) {
        if (pppppppuVar8 != (uint *******)0x0) {
          ppppppuVar18 = (uint ******)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(local_1d8[(int)((int)pppppppuVar20 + 1)]) * 1000000000 +
                     ZEXT48(ppppppuVar18);
            local_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          if (ppppppuVar18 != (uint ******)0x0) {
            if (local_1d8[0] < (uint *******)0x73) {
              local_1d8[(int)((int)local_1d8[0] + 1)] = (uint *******)ppppppuVar18;
              local_1d8[0] = (uint *******)((int)local_1d8[0] + 1);
            }
            else {
              local_918 = (uint *******)0x0;
              local_1d8[0] = (uint *******)0x0;
              _memcpy_s(local_1d8 + 1,0x1cc,local_914,0);
            }
          }
          pppppppuVar8 = local_1d8[0];
          pppppppuVar20 = local_930;
        }
        pppppppuVar10 = local_924;
        if (pppppppuVar17 != (uint *******)0x0) {
          pppppppuVar15 = (uint *******)0x0;
          pppppppuVar14 = (uint *******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            do {
              pppppppuVar8 = (uint *******)(local_1d8 + (int)((int)pppppppuVar15 + 1));
              ppppppuVar18 = *pppppppuVar8;
              *pppppppuVar8 = (uint ******)((int)*pppppppuVar8 + (int)pppppppuVar17);
              pppppppuVar17 = (uint *******)(uint)CARRY4((uint)ppppppuVar18,(uint)pppppppuVar17);
              pppppppuVar15 = (uint *******)((int)pppppppuVar15 + 1);
            } while (pppppppuVar15 != local_1d8[0]);
            pppppppuVar8 = local_1d8[0];
            pppppppuVar14 = local_1d8[0];
            if (pppppppuVar17 == (uint *******)0x0) goto LAB_004c9e7e;
          }
          if (pppppppuVar14 < (uint *******)0x73) {
            local_1d8[(int)((int)pppppppuVar14 + 1)] = pppppppuVar17;
            local_1d8[0] = (uint *******)((int)local_1d8[0] + 1);
            pppppppuVar8 = local_1d8[0];
          }
          else {
            local_918 = (uint *******)0x0;
            local_1d8[0] = (uint *******)0x0;
            _memcpy_s(local_1d8 + 1,0x1cc,local_914,0);
            pppppppuVar8 = local_1d8[0];
          }
        }
LAB_004c9e7e:
        local_920 = (uint *******)0x0;
        pppppppuVar14 = (uint *******)0x0;
      }
      pppppppuVar17 = (uint *******)((int)local_920 * 10 + (uint)*(byte *)pppppppuVar10);
      pppppppuVar14 = (uint *******)((int)pppppppuVar14 + 1);
      local_924 = (uint *******)((int)pppppppuVar10 + 1);
      local_920 = pppppppuVar17;
    } while (local_924 != pppppppuVar20);
    local_92c = pppppppuVar14;
    local_91c = pppppppuVar8;
    if (pppppppuVar14 != (uint *******)0x0) {
      local_934 = (uint *******)((uint)pppppppuVar14 / 10);
      if (local_934 != (uint *******)0x0) {
        do {
          local_93c = local_934;
          if ((uint *******)0x26 < local_934) {
            local_93c = (uint *******)0x26;
          }
          bVar1 = (&DAT_0058255f)[(int)local_93c * 4];
          uVar13 = (uint)(byte)(&DAT_0058255e)[(int)local_93c * 4];
          local_918 = (uint *******)(uVar13 + bVar1);
          _memset(local_914,0,uVar13 * 4);
          thunk_FUN_0048a7a0(local_914 + uVar13,
                             &DAT_00581a88 +
                             (uint)*(ushort *)(&DAT_0058255c + (int)local_93c * 4) * 4,
                             (uint)bVar1 << 2);
          pppppppuVar8 = local_1d8[1];
          bVar21 = true;
          if (local_918 < (uint *******)0x2) {
            if (local_914[0] == (uint ******)0x0) {
LAB_004c9f51:
              local_918 = (uint *******)0x0;
              local_1d8[0] = (uint *******)0x0;
              rVar24 = 0;
              ppppppuVar18 = (uint ******)local_914;
              goto LAB_004ca241;
            }
            if ((local_914[0] == (uint ******)0x1) || (local_91c == (uint *******)0x0))
            goto LAB_004ca267;
            ppppppuVar18 = (uint ******)0x0;
            pppppppuVar8 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(local_914[0]) * ZEXT48(local_1d8[(int)((int)pppppppuVar8 + 1)]) +
                       ZEXT48(ppppppuVar18);
              local_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
              ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != local_91c);
LAB_004c9fa7:
            if (ppppppuVar18 != (uint ******)0x0) {
              if ((uint *******)0x72 < local_1d8[0]) {
                local_918 = (uint *******)0x0;
                local_1d8[0] = (uint *******)0x0;
                _memcpy_s(local_1d8 + 1,0x1cc,local_914,0);
                bVar21 = false;
                goto LAB_004ca261;
              }
              local_1d8[(int)((int)local_1d8[0] + 1)] = (uint *******)ppppppuVar18;
              local_1d8[0] = (uint *******)((int)local_1d8[0] + 1);
            }
            bVar21 = true;
LAB_004ca261:
            local_91c = local_1d8[0];
          }
          else {
            if ((uint *******)0x1 < local_91c) {
              local_928 = (uint *******)(local_1d8 + 1);
              local_950 = local_914;
              local_924 = local_918;
              local_948 = local_91c;
              if (local_918 < local_91c) {
                local_924 = local_91c;
                local_948 = local_918;
                local_950 = local_928;
                local_928 = local_914;
              }
              local_1d8[0] = (uint *******)0x0;
              pppppppuVar8 = (uint *******)0x0;
              local_748 = (uint *******)0x0;
              if (local_948 != (uint *******)0x0) {
                do {
                  if (local_928[(int)pppppppuVar8] == (uint ******)0x0) {
                    if (pppppppuVar8 == local_1d8[0]) {
                      local_744[(int)pppppppuVar8] = (uint ******)0x0;
                      local_1d8[0] = (uint *******)((int)pppppppuVar8 + 1);
                      local_748 = local_1d8[0];
                    }
                  }
                  else {
                    local_91c = (uint *******)0x0;
                    local_940 = (uint *******)0x0;
                    pppppppuVar20 = pppppppuVar8;
                    if (local_924 != (uint *******)0x0) {
                      do {
                        if (pppppppuVar20 == (uint *******)0x73) break;
                        if (pppppppuVar20 == local_1d8[0]) {
                          local_744[(int)pppppppuVar20] = (uint ******)0x0;
                          local_748 = (uint *******)
                                      ((byte *)((int)pppppppuVar8 + 1) + (int)local_940);
                        }
                        ppppppuVar18 = local_950[(int)local_940];
                        ppppppuVar2 = local_928[(int)pppppppuVar8];
                        uVar13 = (uint)(ZEXT48(ppppppuVar18) * ZEXT48(ppppppuVar2));
                        pppppuVar9 = (uint *****)local_744[(int)pppppppuVar20];
                        uVar11 = uVar13 + (int)local_744[(int)pppppppuVar20];
                        local_744[(int)pppppppuVar20] = (uint ******)(uVar11 + (int)local_91c);
                        local_91c = (uint *******)
                                    ((int)(ZEXT48(ppppppuVar18) * ZEXT48(ppppppuVar2) >> 0x20) +
                                     (uint)CARRY4(uVar13,(uint)pppppuVar9) +
                                    (uint)CARRY4(uVar11,(uint)local_91c));
                        local_940 = (uint *******)((int)local_940 + 1);
                        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                        local_1d8[0] = local_748;
                      } while (local_940 != local_924);
                      if (local_91c != (uint *******)0x0) {
                        pppppppuVar14 = pppppppuVar20;
                        local_940 = local_744 + (int)pppppppuVar20;
                        while( true ) {
                          if (pppppppuVar14 == (uint *******)0x73) goto LAB_004ca341;
                          pppppppuVar20 = (uint *******)((int)pppppppuVar14 + 1);
                          if (pppppppuVar14 == local_1d8[0]) {
                            *local_940 = (uint ******)0x0;
                            local_748 = pppppppuVar20;
                          }
                          ppppppuVar18 = *local_940;
                          pppppppuVar14 = local_940 + 1;
                          *local_940 = (uint ******)((int)ppppppuVar18 + (int)local_91c);
                          local_91c = (uint *******)(uint)CARRY4((uint)ppppppuVar18,(uint)local_91c)
                          ;
                          local_1d8[0] = local_748;
                          local_940 = pppppppuVar14;
                          if (local_91c == (uint *******)0x0) break;
                          pppppppuVar14 = pppppppuVar20;
                        }
                      }
                    }
                    if (pppppppuVar20 == (uint *******)0x73) {
LAB_004ca341:
                      local_1d8[0] = (uint *******)0x0;
                      _memcpy_s(local_1d8 + 1,0x1cc,local_cf8,0);
                      goto LAB_004ca36b;
                    }
                  }
                  pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
                } while (pppppppuVar8 != local_948);
              }
              rVar24 = (int)local_1d8[0] << 2;
              ppppppuVar18 = (uint ******)local_744;
LAB_004ca241:
              _memcpy_s(local_1d8 + 1,0x1cc,ppppppuVar18,rVar24);
              bVar21 = true;
              goto LAB_004ca261;
            }
            local_928 = local_1d8[1];
            local_1d8[0] = local_918;
            _memcpy_s(local_1d8 + 1,0x1cc,local_914,(int)local_918 << 2);
            if (pppppppuVar8 == (uint *******)0x0) goto LAB_004c9f51;
            bVar21 = true;
            local_91c = local_1d8[0];
            if ((pppppppuVar8 != (uint *******)0x1) && (local_1d8[0] != (uint *******)0x0)) {
              ppppppuVar18 = (uint ******)0x0;
              pppppppuVar8 = (uint *******)0x0;
              do {
                lVar22 = ZEXT48(local_928) * ZEXT48(local_1d8[(int)((int)pppppppuVar8 + 1)]) +
                         ZEXT48(ppppppuVar18);
                local_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
                ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != local_1d8[0]);
              pppppppuVar17 = local_920;
              goto LAB_004c9fa7;
            }
          }
LAB_004ca267:
          if (!bVar21) {
LAB_004ca36b:
            local_b2c = 0;
            local_1d8[0] = (uint *******)0x0;
            _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
            local_91c = local_1d8[0];
            goto LAB_004ca2e3;
          }
          local_934 = (uint *******)((int)local_934 - (int)local_93c);
        } while (local_934 != (uint *******)0x0);
      }
      if ((uint)local_92c % 10 != 0) {
        uVar13 = *(uint *)(&DAT_00582614 + ((uint)local_92c % 10) * 4);
        if (uVar13 == 0) {
LAB_004ca2a9:
          local_b2c = 0;
          local_1d8[0] = (uint *******)0x0;
          _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
LAB_004ca2d7:
          local_91c = local_1d8[0];
        }
        else if ((uVar13 != 1) && (local_91c != (uint *******)0x0)) {
          ppppppuVar18 = (uint ******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          do {
            lVar22 = (ulonglong)uVar13 * ZEXT48(local_1d8[(int)((int)pppppppuVar8 + 1)]) +
                     ZEXT48(ppppppuVar18);
            local_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != local_91c);
          if (ppppppuVar18 != (uint ******)0x0) {
            if ((uint *******)0x72 < local_1d8[0]) goto LAB_004ca2a9;
            local_1d8[(int)((int)local_1d8[0] + 1)] = (uint *******)ppppppuVar18;
            local_1d8[0] = (uint *******)((int)local_1d8[0] + 1);
          }
          goto LAB_004ca2d7;
        }
        pppppppuVar17 = local_920;
      }
LAB_004ca2e3:
      if (pppppppuVar17 != (uint *******)0x0) {
        pppppppuVar8 = (uint *******)0x0;
        if (local_91c != (uint *******)0x0) {
          do {
            pppppppuVar20 = (uint *******)(local_1d8 + (int)((int)pppppppuVar8 + 1));
            ppppppuVar18 = *pppppppuVar20;
            *pppppppuVar20 = (uint ******)((int)*pppppppuVar20 + (int)pppppppuVar17);
            pppppppuVar17 = (uint *******)(uint)CARRY4((uint)ppppppuVar18,(uint)pppppppuVar17);
            local_91c = local_1d8[0];
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != local_1d8[0]);
          if (pppppppuVar17 == (uint *******)0x0) goto LAB_004ca44b;
        }
        if (local_91c < (uint *******)0x73) {
          local_1d8[(int)((int)local_91c + 1)] = pppppppuVar17;
          local_91c = (uint *******)((int)local_1d8[0] + 1);
          local_1d8[0] = local_91c;
        }
        else {
          local_b2c = 0;
          local_1d8[0] = (uint *******)0x0;
          _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
          local_91c = local_1d8[0];
        }
      }
    }
  }
  if (local_944 != (uint *******)0x0) {
    pppppppuVar8 = local_91c;
    for (local_920 = (uint *******)((uint)local_944 / 10); local_920 != (uint *******)0x0;
        local_920 = (uint *******)((int)local_920 - (int)local_924)) {
      local_924 = local_920;
      if ((uint *******)0x26 < local_920) {
        local_924 = (uint *******)0x26;
      }
      bVar1 = (&DAT_0058255f)[(int)local_924 * 4];
      uVar13 = (uint)(byte)(&DAT_0058255e)[(int)local_924 * 4];
      local_918 = (uint *******)(uVar13 + bVar1);
      _memset(local_914,0,uVar13 * 4);
      thunk_FUN_0048a7a0(local_914 + uVar13,
                         &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_924 * 4) * 4,
                         (uint)bVar1 << 2);
      pppppppuVar20 = local_1d8[1];
      if (local_918 < (uint *******)0x2) {
        if (local_914[0] == (uint ******)0x0) {
LAB_004ca4f5:
          local_b2c = 0;
          local_1d8[0] = (uint *******)0x0;
          rVar24 = 0;
          ppppppuVar18 = local_b28;
          goto LAB_004ca792;
        }
        if (local_914[0] != (uint ******)0x1) {
          ppppppuVar18 = (uint ******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            pppppppuVar20 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(local_914[0]) * ZEXT48(local_1d8[(int)((int)pppppppuVar20 + 1)]) +
                       ZEXT48(ppppppuVar18);
              local_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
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
          local_1d8[0] = local_918;
          _memcpy_s(local_1d8 + 1,0x1cc,local_914,(int)local_918 << 2);
          if (pppppppuVar20 == (uint *******)0x0) goto LAB_004ca4f5;
          local_91c = local_1d8[0];
          pppppppuVar8 = local_1d8[0];
          if ((pppppppuVar20 == (uint *******)0x1) ||
             (ppppppuVar18 = (uint ******)0x0, local_1d8[0] == (uint *******)0x0))
          goto LAB_004ca515;
          pppppppuVar8 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(pppppppuVar20) * ZEXT48(local_1d8[(int)((int)pppppppuVar8 + 1)]) +
                     ZEXT48(ppppppuVar18);
            local_1d8[(int)((int)pppppppuVar8 + 1)] = (uint *******)(uint ******)lVar22;
            ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
          } while (pppppppuVar8 != local_1d8[0]);
LAB_004ca541:
          if (ppppppuVar18 != (uint ******)0x0) {
            if ((uint *******)0x72 < local_1d8[0]) {
              local_b2c = 0;
              local_1d8[0] = (uint *******)0x0;
              _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
              bVar21 = false;
              goto LAB_004ca7b2;
            }
            local_1d8[(int)((int)local_1d8[0] + 1)] = (uint *******)ppppppuVar18;
            local_1d8[0] = (uint *******)((int)local_1d8[0] + 1);
          }
          bVar21 = true;
        }
        else {
          local_940 = local_914;
          if (local_918 < pppppppuVar8) {
            local_93c = pppppppuVar8;
            local_948 = local_918;
            local_92c = (uint *******)(local_1d8 + 1);
          }
          else {
            local_93c = local_918;
            local_948 = pppppppuVar8;
            local_92c = local_914;
            local_940 = (uint *******)(local_1d8 + 1);
          }
          local_1d8[0] = (uint *******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          local_748 = (uint *******)0x0;
          if (local_948 != (uint *******)0x0) {
            do {
              if (local_940[(int)pppppppuVar8] == (uint ******)0x0) {
                if (pppppppuVar8 == local_1d8[0]) {
                  local_744[(int)pppppppuVar8] = (uint ******)0x0;
                  local_1d8[0] = (uint *******)((int)pppppppuVar8 + 1);
                  local_748 = local_1d8[0];
                }
              }
              else {
                local_928 = (uint *******)0x0;
                local_934 = (uint *******)0x0;
                pppppppuVar20 = pppppppuVar8;
                if (local_93c != (uint *******)0x0) {
                  do {
                    if (pppppppuVar20 == (uint *******)0x73) break;
                    if (pppppppuVar20 == local_1d8[0]) {
                      local_744[(int)pppppppuVar20] = (uint ******)0x0;
                      local_748 = (uint *******)((byte *)((int)pppppppuVar8 + 1) + (int)local_934);
                    }
                    ppppppuVar2 = local_92c[(int)local_934];
                    ppppppuVar3 = local_940[(int)pppppppuVar8];
                    uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                    pbVar5 = (byte *)(uVar13 + (int)local_928);
                    ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                    pppppuVar9 = *ppppppuVar18;
                    *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                    local_928 = (uint *******)
                                ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                                 (uint)CARRY4(uVar13,(uint)local_928) +
                                (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                    local_934 = (uint *******)((int)local_934 + 1);
                    pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                    local_1d8[0] = local_748;
                  } while (local_934 != local_93c);
                  if (local_928 != (uint *******)0x0) {
                    ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                    pppppppuVar14 = local_928;
                    pppppppuVar17 = pppppppuVar20;
                    do {
                      if (pppppppuVar17 == (uint *******)0x73) goto LAB_004ca7d6;
                      pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                      if (pppppppuVar17 == local_1d8[0]) {
                        *ppppppuVar18 = (uint *****)0x0;
                        local_748 = pppppppuVar20;
                      }
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                      pppppppuVar14 =
                           (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                      local_1d8[0] = local_748;
                      ppppppuVar18 = ppppppuVar18 + 1;
                      pppppppuVar17 = pppppppuVar20;
                    } while (pppppppuVar14 != (uint *******)0x0);
                  }
                }
                if (pppppppuVar20 == (uint *******)0x73) {
LAB_004ca7d6:
                  local_1d8[0] = (uint *******)0x0;
                  _memcpy_s(local_1d8 + 1,0x1cc,local_cf8,0);
                  goto LAB_004ca8de;
                }
              }
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != local_948);
          }
          rVar24 = (int)local_1d8[0] << 2;
          ppppppuVar18 = (uint ******)local_744;
LAB_004ca792:
          _memcpy_s(local_1d8 + 1,0x1cc,ppppppuVar18,rVar24);
          bVar21 = true;
        }
LAB_004ca7b2:
        pppppppuVar8 = local_1d8[0];
        local_91c = local_1d8[0];
      }
      if (!bVar21) goto LAB_004ca8de;
    }
    if ((uint)local_944 % 10 != 0) {
      uVar13 = *(uint *)(&DAT_00582614 + ((uint)local_944 % 10) * 4);
      if (uVar13 == 0) {
        local_b2c = 0;
        local_1d8[0] = (uint *******)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
LAB_004ca863:
        local_91c = local_1d8[0];
      }
      else if ((uVar13 != 1) && (pppppppuVar8 != (uint *******)0x0)) {
        ppppppuVar18 = (uint ******)0x0;
        pppppppuVar20 = (uint *******)0x0;
        do {
          lVar22 = (ulonglong)uVar13 * ZEXT48(local_1d8[(int)((int)pppppppuVar20 + 1)]) +
                   ZEXT48(ppppppuVar18);
          local_1d8[(int)((int)pppppppuVar20 + 1)] = (uint *******)(uint ******)lVar22;
          ppppppuVar18 = (uint ******)((ulonglong)lVar22 >> 0x20);
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
        } while (pppppppuVar20 != pppppppuVar8);
        if (ppppppuVar18 == (uint ******)0x0) goto LAB_004ca863;
        if ((uint *******)0x72 < local_1d8[0]) {
LAB_004ca8de:
          local_1d8[0] = (uint *******)0x0;
          local_b2c = 0;
          _memcpy_s(local_1d8 + 1,0x1cc,local_b28,0);
          __crt_strtox::assemble_floating_point_infinity(SUB41(local_954[0xc2],0),local_95c);
          return 3;
        }
        local_1d8[(int)((int)local_1d8[0] + 1)] = (uint *******)ppppppuVar18;
        local_91c = (uint *******)((int)local_1d8[0] + 1);
        local_1d8[0] = local_91c;
      }
    }
  }
  local_940 = (uint *******)0x0;
  if (local_91c != (uint *******)0x0) {
    ppppppuVar18 = (uint ******)local_1d8[(int)local_91c];
    local_92c = (uint *******)0x0;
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
    local_940 = (uint *******)((int)((int)local_91c + -1) * 0x20 + iVar4);
  }
  if ((local_958 <= local_940) || (local_94c == 0)) {
    bVar21 = local_94c != 0;
    goto LAB_004cb99b;
  }
  pppppppuVar8 = (uint *******)0x0;
  local_3a8 = (uint *******)0x0;
  pppppppuVar20 = (uint *******)0x0;
  local_924 = (uint *******)0x0;
  if (local_930 != local_938) {
    do {
      pppppppuVar14 = local_924;
      pppppppuVar17 = local_930;
      if (pppppppuVar20 == (uint *******)0x9) {
        if (pppppppuVar8 != (uint *******)0x0) {
          pppppuVar9 = (uint *****)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = ZEXT48(local_3a4[(int)pppppppuVar20]) * 1000000000 + ZEXT48(pppppuVar9);
            local_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
            pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          pppppppuVar8 = local_3a8;
          if (pppppuVar9 != (uint *****)0x0) {
            if (local_3a8 < (uint *******)0x73) {
              local_3a4[(int)local_3a8] = (uint ******)pppppuVar9;
              local_3a8 = (uint *******)((int)local_3a8 + 1);
              pppppppuVar8 = local_3a8;
            }
            else {
              local_b2c = 0;
              local_3a8 = (uint *******)0x0;
              _memcpy_s(local_3a4,0x1cc,local_b28,0);
              pppppppuVar8 = local_3a8;
            }
          }
        }
        pppppppuVar17 = local_930;
        if (pppppppuVar14 != (uint *******)0x0) {
          pppppppuVar10 = (uint *******)0x0;
          pppppppuVar20 = (uint *******)0x0;
          if (pppppppuVar8 != (uint *******)0x0) {
            do {
              ppppppuVar18 = (uint ******)(local_3a4 + (int)pppppppuVar10);
              pppppuVar9 = *ppppppuVar18;
              *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
              pppppppuVar14 = (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
              pppppppuVar10 = (uint *******)((int)pppppppuVar10 + 1);
            } while (pppppppuVar10 != local_3a8);
            pppppppuVar8 = local_3a8;
            pppppppuVar20 = local_3a8;
            if (pppppppuVar14 == (uint *******)0x0) goto LAB_004caa93;
          }
          if (pppppppuVar20 < (uint *******)0x73) {
            local_3a4[(int)pppppppuVar20] = (uint ******)pppppppuVar14;
            local_3a8 = (uint *******)((int)local_3a8 + 1);
            pppppppuVar8 = local_3a8;
          }
          else {
            local_b2c = 0;
            local_3a8 = (uint *******)0x0;
            _memcpy_s(local_3a4,0x1cc,local_b28,0);
            pppppppuVar8 = local_3a8;
          }
        }
LAB_004caa93:
        local_924 = (uint *******)0x0;
        pppppppuVar20 = (uint *******)0x0;
      }
      local_924 = (uint *******)((int)local_924 * 10 + (uint)*(byte *)pppppppuVar17);
      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
      local_930 = (uint *******)((int)pppppppuVar17 + 1);
    } while (local_930 != local_938);
    local_930 = pppppppuVar20;
    if (pppppppuVar20 != (uint *******)0x0) {
      local_93c = (uint *******)((uint)pppppppuVar20 / 10);
      if (local_93c != (uint *******)0x0) {
        do {
          local_934 = local_93c;
          if ((uint *******)0x26 < local_93c) {
            local_934 = (uint *******)0x26;
          }
          bVar1 = (&DAT_0058255f)[(int)local_934 * 4];
          uVar13 = (uint)(byte)(&DAT_0058255e)[(int)local_934 * 4];
          local_918 = (uint *******)(uVar13 + bVar1);
          _memset(local_914,0,uVar13 * 4);
          thunk_FUN_0048a7a0(local_914 + uVar13,
                             &DAT_00581a88 +
                             (uint)*(ushort *)(&DAT_0058255c + (int)local_934 * 4) * 4,
                             (uint)bVar1 << 2);
          ppppppuVar18 = local_3a4[0];
          if (local_918 < (uint *******)0x2) {
            if (local_914[0] == (uint ******)0x0) {
LAB_004cab63:
              local_b2c = 0;
              local_3a8 = (uint *******)0x0;
              rVar24 = 0;
              ppppppuVar18 = local_b28;
              goto LAB_004cadf0;
            }
            if ((local_914[0] == (uint ******)0x1) || (pppppppuVar8 == (uint *******)0x0))
            goto LAB_004cab81;
            pppppuVar9 = (uint *****)0x0;
            pppppppuVar20 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(local_914[0]) * ZEXT48(local_3a4[(int)pppppppuVar20]) +
                       ZEXT48(pppppuVar9);
              local_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
              pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
              pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
            } while (pppppppuVar20 != pppppppuVar8);
LAB_004cabac:
            if (pppppuVar9 != (uint *****)0x0) {
              if ((uint *******)0x72 < local_3a8) {
                local_b2c = 0;
                local_3a8 = (uint *******)0x0;
                _memcpy_s(local_3a4,0x1cc,local_b28,0);
                bVar21 = false;
                goto LAB_004cae08;
              }
              local_3a4[(int)local_3a8] = (uint ******)pppppuVar9;
              local_3a8 = (uint *******)((int)local_3a8 + 1);
            }
            bVar21 = true;
            pppppppuVar8 = local_3a8;
          }
          else if (pppppppuVar8 < (uint *******)0x2) {
            local_3a8 = local_918;
            _memcpy_s(local_3a4,0x1cc,local_914,(int)local_918 << 2);
            if (ppppppuVar18 == (uint ******)0x0) goto LAB_004cab63;
            pppppppuVar8 = local_3a8;
            if ((ppppppuVar18 != (uint ******)0x1) && (local_3a8 != (uint *******)0x0)) {
              pppppuVar9 = (uint *****)0x0;
              pppppppuVar8 = (uint *******)0x0;
              do {
                lVar22 = ZEXT48(ppppppuVar18) * ZEXT48(local_3a4[(int)pppppppuVar8]) +
                         ZEXT48(pppppuVar9);
                local_3a4[(int)pppppppuVar8] = (uint ******)(uint *****)lVar22;
                pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != local_3a8);
              goto LAB_004cabac;
            }
LAB_004cab81:
            bVar21 = true;
          }
          else {
            local_944 = local_914;
            if (local_918 < pppppppuVar8) {
              local_948 = pppppppuVar8;
              local_950 = local_918;
              local_92c = local_3a4;
            }
            else {
              local_948 = local_918;
              local_950 = pppppppuVar8;
              local_92c = local_914;
              local_944 = local_3a4;
            }
            local_3a8 = (uint *******)0x0;
            pppppppuVar8 = (uint *******)0x0;
            local_748 = (uint *******)0x0;
            if (local_950 != (uint *******)0x0) {
              do {
                if (local_944[(int)pppppppuVar8] == (uint ******)0x0) {
                  if (pppppppuVar8 == local_3a8) {
                    local_744[(int)pppppppuVar8] = (uint ******)0x0;
                    local_3a8 = (uint *******)((int)pppppppuVar8 + 1);
                    local_748 = local_3a8;
                  }
                }
                else {
                  local_928 = (uint *******)0x0;
                  local_938 = (uint *******)0x0;
                  pppppppuVar20 = pppppppuVar8;
                  if (local_948 != (uint *******)0x0) {
                    do {
                      if (pppppppuVar20 == (uint *******)0x73) break;
                      if (pppppppuVar20 == local_3a8) {
                        local_744[(int)pppppppuVar20] = (uint ******)0x0;
                        local_748 = (uint *******)((byte *)((int)pppppppuVar8 + 1) + (int)local_938)
                        ;
                      }
                      ppppppuVar2 = local_92c[(int)local_938];
                      ppppppuVar3 = local_944[(int)pppppppuVar8];
                      uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                      pbVar5 = (byte *)(uVar13 + (int)local_928);
                      ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                      local_928 = (uint *******)
                                  ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                                   (uint)CARRY4(uVar13,(uint)local_928) +
                                  (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                      local_938 = (uint *******)((int)local_938 + 1);
                      pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                      local_3a8 = local_748;
                    } while (local_938 != local_948);
                    if (local_928 != (uint *******)0x0) {
                      ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                      pppppppuVar14 = local_928;
                      pppppppuVar17 = pppppppuVar20;
                      do {
                        if (pppppppuVar17 == (uint *******)0x73) goto LAB_004caeb0;
                        pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                        if (pppppppuVar17 == local_3a8) {
                          *ppppppuVar18 = (uint *****)0x0;
                          local_748 = pppppppuVar20;
                        }
                        pppppuVar9 = *ppppppuVar18;
                        *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                        pppppppuVar14 =
                             (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                        local_3a8 = local_748;
                        ppppppuVar18 = ppppppuVar18 + 1;
                        pppppppuVar17 = pppppppuVar20;
                      } while (pppppppuVar14 != (uint *******)0x0);
                    }
                  }
                  if (pppppppuVar20 == (uint *******)0x73) {
LAB_004caeb0:
                    local_3a8 = (uint *******)0x0;
                    _memcpy_s(local_3a4,0x1cc,local_cf8,0);
                    goto LAB_004caefc;
                  }
                }
                pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
              } while (pppppppuVar8 != local_950);
            }
            rVar24 = (int)local_3a8 << 2;
            ppppppuVar18 = (uint ******)local_744;
LAB_004cadf0:
            _memcpy_s(local_3a4,0x1cc,ppppppuVar18,rVar24);
            bVar21 = true;
LAB_004cae08:
            pppppppuVar8 = local_3a8;
          }
          if (!bVar21) goto LAB_004caefc;
          local_93c = (uint *******)((int)local_93c - (int)local_934);
        } while (local_93c != (uint *******)0x0);
      }
      if ((uint)local_930 % 10 != 0) {
        uVar13 = *(uint *)(&DAT_00582614 + ((uint)local_930 % 10) * 4);
        if (uVar13 == 0) {
LAB_004caefc:
          local_3a8 = (uint *******)0x0;
          local_b2c = 0;
          _memcpy_s(local_3a4,0x1cc,local_b28,0);
LAB_004caf17:
          pppppppuVar8 = local_3a8;
        }
        else if ((uVar13 != 1) && (pppppppuVar8 != (uint *******)0x0)) {
          pppppuVar9 = (uint *****)0x0;
          pppppppuVar20 = (uint *******)0x0;
          do {
            lVar22 = (ulonglong)uVar13 * ZEXT48(local_3a4[(int)pppppppuVar20]) + ZEXT48(pppppuVar9);
            local_3a4[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
            pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
            pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
          } while (pppppppuVar20 != pppppppuVar8);
          if (pppppuVar9 == (uint *****)0x0) goto LAB_004caf17;
          if ((uint *******)0x72 < local_3a8) goto LAB_004caefc;
          local_3a4[(int)local_3a8] = (uint ******)pppppuVar9;
          local_3a8 = (uint *******)((int)local_3a8 + 1);
          pppppppuVar8 = local_3a8;
        }
      }
      if (local_924 != (uint *******)0x0) {
        pppppppuVar17 = (uint *******)0x0;
        pppppppuVar20 = local_924;
        pppppppuVar14 = (uint *******)0x0;
        if (pppppppuVar8 != (uint *******)0x0) {
          do {
            ppppppuVar18 = (uint ******)(local_3a4 + (int)pppppppuVar17);
            pppppuVar9 = *ppppppuVar18;
            *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar20);
            pppppppuVar20 = (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar20);
            pppppppuVar17 = (uint *******)((int)pppppppuVar17 + 1);
          } while (pppppppuVar17 != local_3a8);
          pppppppuVar8 = local_3a8;
          pppppppuVar14 = local_3a8;
          if (pppppppuVar20 == (uint *******)0x0) goto LAB_004caf9d;
        }
        if (pppppppuVar14 < (uint *******)0x73) {
          local_3a4[(int)pppppppuVar14] = (uint ******)pppppppuVar20;
          local_3a8 = (uint *******)((int)local_3a8 + 1);
          pppppppuVar8 = local_3a8;
        }
        else {
          local_b2c = 0;
          local_3a8 = (uint *******)0x0;
          _memcpy_s(local_3a4,0x1cc,local_b28,0);
          pppppppuVar8 = local_3a8;
        }
      }
    }
  }
LAB_004caf9d:
  if ((int)*local_954 < 0) {
    local_94c = local_94c - *local_954;
  }
  local_93c = (uint *******)(local_94c / 10);
  local_574[1] = (uint ******)0x0;
  local_574[0] = (uint ******)0x1;
  local_920 = (uint *******)0x1;
  local_578 = (uint *******)0x1;
  if (local_93c != (uint *******)0x0) {
    pppppppuVar8 = (uint *******)0x1;
    do {
      local_934 = local_93c;
      if ((uint *******)0x26 < local_93c) {
        local_934 = (uint *******)0x26;
      }
      bVar1 = (&DAT_0058255f)[(int)local_934 * 4];
      uVar13 = (uint)(byte)(&DAT_0058255e)[(int)local_934 * 4];
      local_918 = (uint *******)(uVar13 + bVar1);
      _memset(local_914,0,uVar13 * 4);
      thunk_FUN_0048a7a0(local_914 + uVar13,
                         &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_934 * 4) * 4,
                         (uint)bVar1 << 2);
      ppppppuVar18 = local_574[0];
      if (local_918 < (uint *******)0x2) {
        if (local_914[0] == (uint ******)0x0) {
          local_b2c = 0;
          local_578 = (uint *******)0x0;
          rVar24 = 0;
          ppppppuVar18 = local_b28;
          goto LAB_004cb32b;
        }
        if ((local_914[0] == (uint ******)0x1) || (pppppppuVar8 == (uint *******)0x0))
        goto LAB_004cb349;
        pppppuVar9 = (uint *****)0x0;
        pppppppuVar20 = (uint *******)0x0;
        do {
          lVar22 = ZEXT48(local_914[0]) * ZEXT48(local_574[(int)pppppppuVar20]) + ZEXT48(pppppuVar9)
          ;
          local_574[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
          pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
          pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
        } while (pppppppuVar20 != pppppppuVar8);
LAB_004cb0b7:
        if (pppppuVar9 == (uint *****)0x0) goto LAB_004cb340;
        if (local_578 < (uint *******)0x73) {
          local_574[(int)local_578] = (uint ******)pppppuVar9;
          local_578 = (uint *******)((int)local_578 + 1);
          goto LAB_004cb340;
        }
        local_b2c = 0;
        local_578 = (uint *******)0x0;
        _memcpy_s(local_574,0x1cc,local_b28,0);
        bVar21 = false;
        local_920 = local_578;
        pppppppuVar8 = local_578;
      }
      else {
        if (pppppppuVar8 < (uint *******)0x2) {
          local_578 = local_918;
          _memcpy_s(local_574,0x1cc,local_914,(int)local_918 << 2);
          if (ppppppuVar18 == (uint ******)0x0) {
            rVar24 = 0;
            local_b2c = 0;
            local_578 = (uint *******)0x0;
            ppppppuVar18 = local_b28;
            goto LAB_004cb32b;
          }
          local_920 = local_578;
          pppppppuVar8 = local_578;
          if ((ppppppuVar18 != (uint ******)0x1) && (local_578 != (uint *******)0x0)) {
            pppppuVar9 = (uint *****)0x0;
            pppppppuVar8 = (uint *******)0x0;
            do {
              lVar22 = ZEXT48(ppppppuVar18) * ZEXT48(local_574[(int)pppppppuVar8]) +
                       ZEXT48(pppppuVar9);
              local_574[(int)pppppppuVar8] = (uint ******)(uint *****)lVar22;
              pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != local_578);
            goto LAB_004cb0b7;
          }
        }
        else {
          local_944 = local_914;
          if (local_918 < pppppppuVar8) {
            local_948 = pppppppuVar8;
            local_950 = local_918;
            local_92c = local_574;
          }
          else {
            local_948 = local_918;
            local_950 = pppppppuVar8;
            local_92c = local_914;
            local_944 = local_574;
          }
          local_578 = (uint *******)0x0;
          pppppppuVar8 = (uint *******)0x0;
          local_748 = (uint *******)0x0;
          if (local_950 != (uint *******)0x0) {
            do {
              if (local_944[(int)pppppppuVar8] == (uint ******)0x0) {
                if (pppppppuVar8 == local_578) {
                  local_744[(int)pppppppuVar8] = (uint ******)0x0;
                  local_578 = (uint *******)((int)pppppppuVar8 + 1);
                  local_748 = local_578;
                }
              }
              else {
                local_924 = (uint *******)0x0;
                local_938 = (uint *******)0x0;
                pppppppuVar20 = pppppppuVar8;
                if (local_948 != (uint *******)0x0) {
                  do {
                    if (pppppppuVar20 == (uint *******)0x73) break;
                    if (pppppppuVar20 == local_578) {
                      local_744[(int)pppppppuVar20] = (uint ******)0x0;
                      local_748 = (uint *******)((byte *)((int)local_924 + 1) + (int)pppppppuVar8);
                    }
                    ppppppuVar2 = local_92c[(int)local_924];
                    ppppppuVar3 = local_944[(int)pppppppuVar8];
                    uVar13 = (uint)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3));
                    pbVar5 = (byte *)(uVar13 + (int)local_938);
                    ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                    pppppuVar9 = *ppppppuVar18;
                    *ppppppuVar18 = (uint *****)(pbVar5 + (int)*ppppppuVar18);
                    local_938 = (uint *******)
                                ((int)(ZEXT48(ppppppuVar2) * ZEXT48(ppppppuVar3) >> 0x20) +
                                 (uint)CARRY4(uVar13,(uint)local_938) +
                                (uint)CARRY4((uint)pppppuVar9,(uint)pbVar5));
                    local_924 = (uint *******)((int)local_924 + 1);
                    pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
                    local_578 = local_748;
                  } while (local_924 != local_948);
                  if (local_938 != (uint *******)0x0) {
                    pppppppuVar14 = local_938;
                    ppppppuVar18 = (uint ******)(local_744 + (int)pppppppuVar20);
                    pppppppuVar17 = pppppppuVar20;
                    do {
                      if (pppppppuVar17 == (uint *******)0x73) goto LAB_004cb3e6;
                      pppppppuVar20 = (uint *******)((int)pppppppuVar17 + 1);
                      if (pppppppuVar17 == local_578) {
                        *ppppppuVar18 = (uint *****)0x0;
                        local_748 = pppppppuVar20;
                      }
                      pppppuVar9 = *ppppppuVar18;
                      *ppppppuVar18 = (uint *****)((int)*ppppppuVar18 + (int)pppppppuVar14);
                      pppppppuVar14 =
                           (uint *******)(uint)CARRY4((uint)pppppuVar9,(uint)pppppppuVar14);
                      local_578 = local_748;
                      ppppppuVar18 = ppppppuVar18 + 1;
                      pppppppuVar17 = pppppppuVar20;
                    } while (pppppppuVar14 != (uint *******)0x0);
                  }
                }
                if (pppppppuVar20 == (uint *******)0x73) {
LAB_004cb3e6:
                  local_578 = (uint *******)0x0;
                  _memcpy_s(local_574,0x1cc,local_cf8,0);
                  goto LAB_004cb48a;
                }
              }
              pppppppuVar8 = (uint *******)((int)pppppppuVar8 + 1);
            } while (pppppppuVar8 != local_950);
          }
          rVar24 = (int)local_578 << 2;
          ppppppuVar18 = (uint ******)local_744;
LAB_004cb32b:
          _memcpy_s(local_574,0x1cc,ppppppuVar18,rVar24);
LAB_004cb340:
          pppppppuVar8 = local_578;
          local_920 = local_578;
        }
LAB_004cb349:
        bVar21 = true;
      }
      if (!bVar21) goto LAB_004cb48a;
      local_93c = (uint *******)((int)local_93c - (int)local_934);
    } while (local_93c != (uint *******)0x0);
    pppppppuVar8 = local_3a8;
  }
  if (local_94c % 10 != 0) {
    local_92c = *(uint ********)(&DAT_00582614 + (local_94c % 10) * 4);
    if (local_92c == (uint *******)0x0) {
      local_b2c = 0;
      local_578 = (uint *******)0x0;
      _memcpy_s(local_574,0x1cc,local_b28,0);
      pppppppuVar8 = local_3a8;
    }
    else {
      if ((local_92c == (uint *******)0x1) || (local_920 == (uint *******)0x0)) goto LAB_004cb3d7;
      pppppuVar9 = (uint *****)0x0;
      pppppppuVar20 = (uint *******)0x0;
      do {
        lVar22 = ZEXT48(local_92c) * ZEXT48(local_574[(int)pppppppuVar20]) + ZEXT48(pppppuVar9);
        local_574[(int)pppppppuVar20] = (uint ******)(uint *****)lVar22;
        pppppuVar9 = (uint *****)((ulonglong)lVar22 >> 0x20);
        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + 1);
      } while (pppppppuVar20 != local_920);
      if (pppppuVar9 != (uint *****)0x0) {
        if ((uint *******)0x72 < local_578) {
LAB_004cb48a:
          local_578 = (uint *******)0x0;
          local_b2c = 0;
          _memcpy_s(local_574,0x1cc,local_b28,0);
          __crt_strtox::assemble_floating_point_zero(SUB41(local_954[0xc2],0),local_95c);
          return 2;
        }
        local_574[(int)local_578] = (uint ******)pppppuVar9;
        local_578 = (uint *******)((int)local_578 + 1);
      }
    }
    local_920 = local_578;
  }
LAB_004cb3d7:
  if (pppppppuVar8 == (uint *******)0x0) {
    uVar13 = 0;
  }
  else {
    pppppuVar9 = (uint *****)local_574[(int)((int)pppppppuVar8 + 0x73)];
    local_92c = (uint *******)0x0;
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
  if (local_920 == (uint *******)0x0) {
    uVar11 = 0;
  }
  else {
    pppppuVar9 = (uint *****)local_744[(int)((int)local_920 + 0x73)];
    local_92c = (uint *******)0x0;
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
    uVar11 = (int)((int)local_920 + -1) * 0x20 + iVar4;
  }
  local_930 = (uint *******)(-(uint)(uVar13 < uVar11) & uVar11 - uVar13);
  pppppppuVar20 = local_920;
  if (local_930 != (uint *******)0x0) {
    local_944 = (uint *******)((uint)local_930 & 0x1f);
    local_924 = (uint *******)((uint)local_930 >> 5);
    local_950 = (uint *******)(0x20 - (int)local_944);
    uVar13 = 1 << ((uint)local_950 & 0x1f);
    uVar11 = 0;
    if ((uint *******)0x1f < local_950) {
      uVar11 = uVar13;
    }
    pppppuVar9 = (uint *****)local_574[(int)((int)pppppppuVar8 + 0x73)];
    local_92c = (uint *******)((uVar13 ^ uVar11) - 1);
    local_948 = (uint *******)~(uint)local_92c;
    iVar4 = 0x1f;
    if (pppppuVar9 != (uint *****)0x0) {
      for (; (uint)pppppuVar9 >> iVar4 == 0; iVar4 = iVar4 + -1) {
      }
    }
    local_938 = (uint *******)0x0;
    if (pppppuVar9 == (uint *****)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    if (((byte *)((int)local_924 + (int)pppppppuVar8) < (byte *)0x74) &&
       (local_928 = (uint *******)
                    ((byte *)((uint)((uint *******)(0x20 - iVar4) < local_944) + (int)local_924) +
                    (int)pppppppuVar8), local_928 < (uint *******)0x74)) {
      local_93c = (uint *******)((int)local_924 + -1);
      local_934 = (uint *******)((int)local_928 + -1);
      if (local_934 != local_93c) {
        pppppppuVar14 = (uint *******)((int)local_934 - (int)local_924);
        ppppppuVar18 = (uint ******)(local_574 + (int)((int)pppppppuVar14 + 0x73));
        while( true ) {
          if (pppppppuVar14 < pppppppuVar8) {
            local_938 = (uint *******)ppppppuVar18[1];
          }
          else {
            local_938 = (uint *******)0x0;
          }
          if ((uint *******)((int)pppppppuVar14 + -1) < pppppppuVar8) {
            pppppuVar9 = *ppppppuVar18;
          }
          else {
            pppppuVar9 = (uint *****)0x0;
          }
          ppppppuVar18 = ppppppuVar18 + -1;
          local_3a4[(int)local_934] =
               (uint ******)
               (((uint)pppppuVar9 & (uint)local_948) >> ((byte)local_950 & 0x1f) |
               ((uint)local_938 & (uint)local_92c) << (sbyte)local_944);
          local_934 = (uint *******)((int)local_934 + -1);
          pppppppuVar14 = (uint *******)((int)pppppppuVar14 + -1);
          if (local_934 == local_93c) break;
          pppppppuVar8 = local_3a8;
        }
      }
      if (local_924 != (uint *******)0x0) {
        ppppppuVar18 = (uint ******)local_3a4;
        for (pppppppuVar8 = local_924; pppppppuVar8 != (uint *******)0x0;
            pppppppuVar8 = (uint *******)((int)pppppppuVar8 + -1)) {
          *ppppppuVar18 = (uint *****)0x0;
          ppppppuVar18 = ppppppuVar18 + 1;
        }
      }
      local_3a8 = local_928;
    }
    else {
      local_3a8 = (uint *******)0x0;
      local_b2c = 0;
      _memcpy_s(local_3a4,0x1cc,local_b28,0);
      pppppppuVar20 = local_578;
    }
    pppppppuVar8 = local_3a8;
  }
  local_958 = (uint *******)((int)local_958 - (int)local_940);
  pppppppuVar14 = local_958;
  if (local_940 != (uint *******)0x0) {
    if (local_958 < local_930) {
      bVar21 = true;
LAB_004cb99b:
      uVar6 = thunk_FUN_004c9997(local_1d8,local_940,(char)local_954[0xc2],bVar21,local_95c);
      return uVar6;
    }
    pppppppuVar14 = (uint *******)((int)local_958 - (int)local_930);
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
      } while (local_574[(int)pppppppuVar17] == local_3a4[(int)pppppppuVar17]);
      cVar7 = '\x01' - (local_574[(int)pppppppuVar17] < local_3a4[(int)pppppppuVar17]);
    }
  }
  if (cVar7 != '\0') {
    local_930 = (uint *******)((int)local_930 + 1);
  }
  local_924 = (uint *******)((uint)pppppppuVar14 >> 5);
  local_934 = (uint *******)((uint)pppppppuVar14 & 0x1f);
  local_950 = (uint *******)(0x20 - (int)local_934);
  uVar13 = 1 << ((uint)local_950 & 0x1f);
  uVar11 = 0;
  if (0x1f < local_950) {
    uVar11 = uVar13;
  }
  local_938 = (uint *******)0x0;
  local_92c = (uint *******)((uVar13 ^ uVar11) - 1);
  local_948 = (uint *******)~(uint)local_92c;
  pppppuVar9 = (uint *****)local_574[(int)((int)pppppppuVar8 + 0x73)];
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
  if (((byte *)((int)local_924 + (int)pppppppuVar8) < (byte *)0x74) &&
     (local_928 = (uint *******)
                  ((uint)(0x20U - iVar4 < local_934) + (int)local_924 + (int)pppppppuVar8),
     local_928 < (uint *******)0x74)) {
    local_93c = (uint *******)((int)local_924 - 1);
    local_944 = (uint *******)((int)local_928 + -1);
    if (local_944 != local_93c) {
      pppppppuVar20 = (uint *******)((int)local_944 - (int)local_924);
      ppppppuVar18 = (uint ******)(local_574 + (int)((int)pppppppuVar20 + 0x73));
      while( true ) {
        if (pppppppuVar20 < pppppppuVar8) {
          local_938 = (uint *******)ppppppuVar18[1];
        }
        else {
          local_938 = (uint *******)0x0;
        }
        if ((uint *******)((int)pppppppuVar20 + -1) < pppppppuVar8) {
          pppppuVar9 = *ppppppuVar18;
        }
        else {
          pppppuVar9 = (uint *****)0x0;
        }
        ppppppuVar18 = ppppppuVar18 + -1;
        local_3a4[(int)local_944] =
             (uint ******)
             (((uint)pppppuVar9 & (uint)local_948) >> ((byte)local_950 & 0x1f) |
             ((uint)local_938 & (uint)local_92c) << (sbyte)local_934);
        local_944 = (uint *******)((int)local_944 + -1);
        pppppppuVar20 = (uint *******)((int)pppppppuVar20 + -1);
        if (local_944 == local_93c) break;
        pppppppuVar8 = local_3a8;
      }
    }
    if (local_924 != (uint *******)0x0) {
      ppppppuVar18 = (uint ******)local_3a4;
      for (uVar13 = (uint)local_924; uVar13 != 0; uVar13 = uVar13 - 1) {
        *ppppppuVar18 = (uint *****)0x0;
        ppppppuVar18 = ppppppuVar18 + 1;
      }
    }
    local_3a8 = local_928;
  }
  else {
    local_b2c = 0;
    local_3a8 = (uint *******)0x0;
    _memcpy_s(local_3a4,0x1cc,local_b28,0);
  }
  lVar22 = thunk_FUN_004cc280(&local_3a8,&local_578);
  uVar11 = (uint)((ulonglong)lVar22 >> 0x20);
  uVar13 = (uint)lVar22;
  local_928 = (uint *******)CONCAT31(local_928._1_3_,local_3a8 == (uint *******)0x0);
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
  if (pppppppuVar8 <= local_958) goto LAB_004cb91a;
  uVar19 = (int)pppppppuVar8 - (int)local_958;
  if (local_3a8 == (uint *******)0x0) {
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
    local_928 = (uint *******)CONCAT31(local_928._1_3_,1);
  }
  else {
LAB_004cb904:
    local_928 = (uint *******)((uint)local_928._1_3_ << 8);
  }
  lVar22 = __aullshr();
LAB_004cb91a:
  pbVar5 = (byte *)~(uint)local_930;
  if (local_940 != (uint *******)0x0) {
    pbVar5 = (byte *)((int)local_940 + -2);
  }
  lVar23 = __allshl(pbVar5,(char)local_954[0xc2],local_928,local_95c);
  uVar6 = thunk_FUN_004c9518(lVar22 + lVar23);
  return uVar6;
}

