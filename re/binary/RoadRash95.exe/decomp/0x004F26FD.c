
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004f26fd(uint param_1,uint param_2,uint param_3,int param_4,uint *param_5,char *param_6,
                 int param_7)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  rsize_t rVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  char *pcVar15;
  char *pcVar16;
  bool bVar17;
  float10 fVar18;
  undefined8 uVar19;
  undefined1 local_b24 [460];
  undefined4 local_958;
  uint local_954 [115];
  uint *local_788;
  int local_784;
  uint *local_780;
  char *local_77c;
  uint local_778;
  uint *local_774;
  uint *local_770;
  uint *local_76c;
  undefined8 local_768;
  uint local_760;
  uint *local_75c;
  char local_755;
  uint *local_754;
  uint local_750;
  uint *local_74c;
  uint *local_748;
  uint local_744 [115];
  uint *local_578;
  uint local_574 [115];
  uint *local_3a8;
  uint local_3a4 [115];
  uint *local_1d8;
  uint local_1d4 [115];
  uint local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_1d4 + 0x74);
  local_768 = (ulonglong)(uint)local_768;
  local_788 = param_5;
  local_77c = param_6;
  local_784 = param_7;
  bVar17 = (param_2 >> 0x14 & 0x7ff) != 0;
  if (bVar17) {
    iVar7 = 0x100000;
  }
  else {
    local_768 = 0;
    local_768._4_4_ = (uint *)0x0;
    iVar7 = (int)local_768._4_4_;
  }
  uVar19 = CONCAT44(param_2,param_1);
  uVar8 = (param_2 & 0xfffff) + iVar7;
  puVar12 = (uint *)((param_2 >> 0x14 & 0x7ff) + (uint)!bVar17);
  local_75c = puVar12;
  thunk_FUN_004f8460();
  local_768 = uVar19;
  fVar18 = (float10)thunk_FUN_004f8800();
  local_760 = (uint)fVar18;
  if ((local_760 == 0x7fffffff) || (local_760 == 0x80000000)) {
    local_760 = 0;
  }
  local_1d4[0] = param_1;
  local_1d4[1] = uVar8;
  uVar9 = (uint)(uVar8 != 0);
  local_1d8 = (uint *)(uVar9 + 1);
  local_3a8 = (uint *)0x0;
  local_768._0_4_ = SUB84((double)fVar18,0);
  if (puVar12 < (uint *)0x433) {
    if (puVar12 == (uint *)0x35) {
LAB_004f2ccc:
      local_768._4_4_ = (uint *)0x0;
      iVar7 = 8;
      if (uVar8 == 0) {
        iVar7 = 4;
      }
      uVar8 = *(uint *)((int)local_3a4 + iVar7 + 0x1cc);
      iVar7 = 0x1f;
      if (uVar8 != 0) {
        for (; uVar8 >> iVar7 == 0; iVar7 = iVar7 + -1) {
        }
      }
      if (uVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      puVar14 = (uint *)((uint)(iVar7 == 0x20) + (int)local_1d8);
      if (puVar14 < (uint *)0x74) {
        if ((int)puVar14 - 1U != 0xffffffff) {
          uVar8 = (int)puVar14 - 2;
          puVar12 = local_1d8;
          uVar9 = (int)puVar14 - 1U;
          while( true ) {
            if (uVar9 < puVar12) {
              uVar3 = local_1d4[uVar9];
            }
            else {
              uVar3 = 0;
            }
            if (uVar8 < puVar12) {
              uVar4 = local_3a4[uVar9 + 0x73];
            }
            else {
              uVar4 = 0;
            }
            uVar8 = uVar8 - 1;
            local_1d4[uVar9] = uVar4 >> 0x1f | uVar3 * 2;
            if (uVar9 - 1 == 0xffffffff) break;
            puVar12 = local_1d8;
            uVar9 = uVar9 - 1;
          }
          puVar12 = local_75c;
        }
        local_1d8 = puVar14;
      }
      else {
        local_578 = (uint *)0x0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_574,0);
      }
      uVar8 = 0x434U - (int)puVar12 >> 5;
      _memset(local_574,0,uVar8 * 4);
      local_574[uVar8] = 1 << ((byte)(0x434U - (int)puVar12) & 0x1f);
    }
    else {
      local_574[0] = 0;
      local_574[1] = 0x100000;
      local_578 = (uint *)0x2;
      if (uVar8 == 0) goto LAB_004f2ccc;
      iVar7 = 0;
      do {
        if (*(int *)((int)local_574 + iVar7) != *(int *)((int)local_1d4 + iVar7)) goto LAB_004f2ccc;
        iVar7 = iVar7 + 4;
      } while (iVar7 != 8);
      local_768._4_4_ = (uint *)0x0;
      iVar7 = 0x1f;
      if (uVar8 != 0) {
        for (; uVar8 >> iVar7 == 0; iVar7 = iVar7 + -1) {
        }
      }
      if (uVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      puVar14 = (uint *)((uint)(0x20U - iVar7 < 2) + (int)local_1d8);
      if (puVar14 < (uint *)0x74) {
        if ((int)puVar14 - 1U != 0xffffffff) {
          uVar8 = (int)puVar14 - 2;
          uVar9 = (int)puVar14 - 1U;
          puVar12 = local_1d8;
          while( true ) {
            if (uVar9 < puVar12) {
              uVar3 = local_1d4[uVar9];
            }
            else {
              uVar3 = 0;
            }
            if (uVar8 < puVar12) {
              uVar4 = local_3a4[uVar9 + 0x73];
            }
            else {
              uVar4 = 0;
            }
            uVar8 = uVar8 - 1;
            local_1d4[uVar9] = uVar4 >> 0x1e | uVar3 << 2;
            if (uVar9 - 1 == 0xffffffff) break;
            uVar9 = uVar9 - 1;
            puVar12 = local_1d8;
          }
          puVar12 = local_75c;
        }
        local_1d8 = puVar14;
      }
      else {
        local_578 = (uint *)0x0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_574,0);
      }
      uVar8 = 0x435U - (int)puVar12 >> 5;
      _memset(local_574,0,uVar8 * 4);
      local_574[uVar8] = 1 << ((byte)(0x435U - (int)puVar12) & 0x1f);
    }
    local_578 = (uint *)(uVar8 + 1);
    local_3a8 = local_578;
    _memcpy_s(local_3a4,0x1cc,local_574,(int)local_578 * 4);
  }
  else {
    local_574[0] = 0;
    local_574[1] = 0x100000;
    local_578 = (uint *)0x2;
    if (uVar8 == 0) {
LAB_004f2a01:
      local_754 = (uint *)((int)puVar12 - 0x432U & 0x1f);
      local_780 = (uint *)(0x20 - (int)local_754);
      local_76c = (uint *)((int)puVar12 - 0x432U >> 5);
      uVar8 = 1 << ((uint)local_780 & 0x1f);
      uVar3 = 0;
      if ((uint *)0x1f < local_780) {
        uVar3 = uVar8;
      }
      local_778 = 0;
      local_768._4_4_ = (uint *)((uVar8 ^ uVar3) - 1);
      local_774 = (uint *)~(uint)local_768._4_4_;
      uVar8 = local_3a4[uVar9 + 0x74];
      iVar7 = 0x1f;
      if (uVar8 != 0) {
        for (; uVar8 >> iVar7 == 0; iVar7 = iVar7 + -1) {
        }
      }
      if (uVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      if (((uint)((int)local_1d8 + (int)local_76c) < 0x74) &&
         (local_770 = (uint *)((uint)((uint *)(0x20 - iVar7) < local_754) + (int)local_1d8 +
                              (int)local_76c), local_770 < (uint *)0x74)) {
        local_778 = (int)local_76c - 1;
        local_750 = (int)local_770 - 1;
        if (local_750 != local_778) {
          uVar8 = local_750 - (int)local_76c;
          local_74c = local_3a4 + uVar8 + 0x73;
          puVar12 = local_1d8;
          while( true ) {
            if (uVar8 < puVar12) {
              local_75c = (uint *)local_74c[1];
            }
            else {
              local_75c = (uint *)0x0;
            }
            if (uVar8 - 1 < puVar12) {
              uVar9 = *local_74c;
            }
            else {
              uVar9 = 0;
            }
            local_1d4[local_750] =
                 (uVar9 & (uint)local_774) >> ((byte)local_780 & 0x1f) |
                 ((uint)local_75c & (uint)local_768._4_4_) << (sbyte)local_754;
            local_750 = local_750 - 1;
            uVar8 = uVar8 - 1;
            local_74c = local_74c + -1;
            if (local_750 == local_778) break;
            puVar12 = local_1d8;
          }
        }
        if (local_76c != (uint *)0x0) {
          puVar14 = local_1d4;
          for (puVar12 = local_76c; puVar12 != (uint *)0x0; puVar12 = (uint *)((int)puVar12 + -1)) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
        }
        local_1d8 = local_770;
      }
      else {
        local_578 = (uint *)0x0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_574,0);
      }
      local_574[0] = 2;
    }
    else {
      iVar7 = 0;
      do {
        if (*(int *)((int)local_574 + iVar7) != *(int *)((int)local_1d4 + iVar7)) goto LAB_004f2a01;
        iVar7 = iVar7 + 4;
      } while (iVar7 != 8);
      local_750 = (int)puVar12 - 0x431U & 0x1f;
      local_76c = (uint *)(0x20 - local_750);
      local_768._4_4_ = (uint *)((int)puVar12 - 0x431U >> 5);
      uVar8 = 1 << ((uint)local_76c & 0x1f);
      uVar3 = 0;
      if ((uint *)0x1f < local_76c) {
        uVar3 = uVar8;
      }
      local_774 = (uint *)0x0;
      local_778 = (uVar8 ^ uVar3) - 1;
      local_770 = (uint *)~local_778;
      uVar8 = local_3a4[uVar9 + 0x74];
      iVar7 = 0x1f;
      if (uVar8 != 0) {
        for (; uVar8 >> iVar7 == 0; iVar7 = iVar7 + -1) {
        }
      }
      if (uVar8 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      if (((uint)((int)local_1d8 + (int)local_768._4_4_) < 0x74) &&
         (local_774 = (uint *)((uint)(0x20U - iVar7 < local_750) + (int)local_1d8 +
                              (int)local_768._4_4_), local_774 < (uint *)0x74)) {
        local_780 = (uint *)((int)local_768._4_4_ + -1);
        local_75c = (uint *)((int)local_774 + -1);
        if (local_75c != local_780) {
          uVar8 = (int)local_75c - (int)local_768._4_4_;
          local_74c = local_3a4 + uVar8 + 0x73;
          puVar12 = local_1d8;
          while( true ) {
            if (uVar8 < puVar12) {
              local_754 = (uint *)local_74c[1];
            }
            else {
              local_754 = (uint *)0x0;
            }
            if (uVar8 - 1 < puVar12) {
              uVar9 = *local_74c;
            }
            else {
              uVar9 = 0;
            }
            local_1d4[(int)local_75c] =
                 (uVar9 & (uint)local_770) >> ((byte)local_76c & 0x1f) |
                 ((uint)local_754 & local_778) << (sbyte)local_750;
            local_75c = (uint *)((int)local_75c + -1);
            uVar8 = uVar8 - 1;
            local_74c = local_74c + -1;
            if (local_75c == local_780) break;
            puVar12 = local_1d8;
          }
        }
        if (local_768._4_4_ != (uint *)0x0) {
          puVar14 = local_1d4;
          for (puVar12 = local_768._4_4_; puVar12 != (uint *)0x0;
              puVar12 = (uint *)((int)puVar12 + -1)) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
        }
        local_1d8 = local_774;
      }
      else {
        local_578 = (uint *)0x0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_574,0);
      }
      local_574[0] = 4;
    }
    local_3a8 = (uint *)0x1;
    local_574[1] = 0;
    local_578 = (uint *)0x1;
    _memcpy_s(local_3a4,0x1cc,local_574,4);
  }
  local_778 = 10;
  if ((int)local_760 < 0) {
    local_780 = (uint *)-local_760;
    local_75c = (uint *)((uint)local_780 / 10);
    if (local_75c != (uint *)0x0) {
      do {
        local_76c = local_75c;
        if ((uint *)0x26 < local_75c) {
          local_76c = (uint *)0x26;
        }
        bVar1 = (&DAT_0058255f)[(int)local_76c * 4];
        uVar8 = (uint)(byte)(&DAT_0058255e)[(int)local_76c * 4];
        local_578 = (uint *)(uVar8 + bVar1);
        _memset(local_574,0,uVar8 * 4);
        thunk_FUN_0048a7a0(local_574 + uVar8,
                           &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_76c * 4) * 4
                           ,(uint)bVar1 << 2);
        uVar8 = local_1d4[0];
        if ((uint *)0x1 < local_578) {
          if (local_1d8 < (uint *)0x2) {
            local_1d8 = local_578;
            _memcpy_s(local_1d4,0x1cc,local_574,(int)local_578 << 2);
            if (uVar8 != 0) {
              if ((uVar8 != 1) && (local_1d8 != (uint *)0x0)) {
                uVar9 = 0;
                puVar12 = (uint *)0x0;
                do {
                  lVar2 = (ulonglong)uVar8 * (ulonglong)local_1d4[(int)puVar12] + (ulonglong)uVar9;
                  local_1d4[(int)puVar12] = (uint)lVar2;
                  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
                  puVar12 = (uint *)((int)puVar12 + 1);
                } while (puVar12 != local_1d8);
                goto LAB_004f3349;
              }
              goto LAB_004f35cf;
            }
LAB_004f32e9:
            local_958 = 0;
            local_1d8 = (uint *)0x0;
            rVar6 = 0;
            puVar12 = local_954;
          }
          else {
            local_754 = local_1d4;
            local_768._4_4_ = local_574;
            local_770 = local_578;
            local_774 = local_1d8;
            if (local_578 < local_1d8) {
              local_770 = local_1d8;
              local_774 = local_578;
              local_768._4_4_ = local_754;
              local_754 = local_574;
            }
            local_1d8 = (uint *)0x0;
            puVar12 = (uint *)0x0;
            local_748 = (uint *)0x0;
            if (local_774 != (uint *)0x0) {
              do {
                if (local_754[(int)puVar12] == 0) {
                  if (puVar12 == local_1d8) {
                    local_744[(int)puVar12] = 0;
                    local_1d8 = (uint *)((int)puVar12 + 1);
                    local_748 = local_1d8;
                  }
                }
                else {
                  local_750 = 0;
                  local_74c = (uint *)0x0;
                  puVar14 = puVar12;
                  if (local_770 != (uint *)0x0) {
                    do {
                      if (puVar14 == (uint *)0x73) break;
                      if (puVar14 == local_1d8) {
                        local_744[(int)puVar14] = 0;
                        local_748 = (uint *)((int)local_74c + 1 + (int)puVar12);
                      }
                      uVar9 = local_768._4_4_[(int)local_74c];
                      uVar3 = local_754[(int)puVar12];
                      uVar4 = (uint)((ulonglong)uVar9 * (ulonglong)uVar3);
                      uVar5 = uVar4 + local_750;
                      puVar11 = local_744 + (int)puVar14;
                      uVar8 = *puVar11;
                      *puVar11 = *puVar11 + uVar5;
                      local_750 = (int)((ulonglong)uVar9 * (ulonglong)uVar3 >> 0x20) +
                                  (uint)CARRY4(uVar4,local_750) + (uint)CARRY4(uVar8,uVar5);
                      local_74c = (uint *)((int)local_74c + 1);
                      puVar14 = (uint *)((int)puVar14 + 1);
                      local_1d8 = local_748;
                    } while (local_74c != local_770);
                    if (local_750 != 0) {
                      puVar11 = puVar14;
                      local_74c = local_744 + (int)puVar14;
                      while( true ) {
                        if (puVar11 == (uint *)0x73) goto LAB_004f3670;
                        puVar14 = (uint *)((int)puVar11 + 1);
                        if (puVar11 == local_1d8) {
                          *local_74c = 0;
                          local_748 = puVar14;
                        }
                        uVar8 = *local_74c;
                        puVar11 = local_74c + 1;
                        *local_74c = uVar8 + local_750;
                        local_750 = (uint)CARRY4(uVar8,local_750);
                        local_1d8 = local_748;
                        local_74c = puVar11;
                        if (local_750 == 0) break;
                        puVar11 = puVar14;
                      }
                    }
                  }
                  if (puVar14 == (uint *)0x73) {
LAB_004f3670:
                    local_1d8 = (uint *)0x0;
                    _memcpy_s(local_1d4,0x1cc,local_b24,0);
                    goto LAB_004f3696;
                  }
                }
                puVar12 = (uint *)((int)puVar12 + 1);
              } while (puVar12 != local_774);
            }
            rVar6 = (int)local_1d8 << 2;
            puVar12 = local_744;
          }
          _memcpy_s(local_1d4,0x1cc,puVar12,rVar6);
          goto LAB_004f35cf;
        }
        if (local_574[0] == 0) goto LAB_004f32e9;
        if ((local_574[0] == 1) || (local_1d8 == (uint *)0x0)) {
LAB_004f35cf:
          bVar17 = true;
        }
        else {
          uVar9 = 0;
          puVar12 = (uint *)0x0;
          do {
            lVar2 = (ulonglong)local_574[0] * (ulonglong)local_1d4[(int)puVar12] + (ulonglong)uVar9;
            local_1d4[(int)puVar12] = (uint)lVar2;
            uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
            puVar12 = (uint *)((int)puVar12 + 1);
          } while (puVar12 != local_1d8);
LAB_004f3349:
          local_768._4_4_ = local_1d8;
          if (uVar9 == 0) goto LAB_004f35cf;
          if (local_1d8 < (uint *)0x73) {
            local_1d4[(int)local_1d8] = uVar9;
            local_1d8 = (uint *)((int)local_1d8 + 1);
            goto LAB_004f35cf;
          }
          local_958 = 0;
          local_1d8 = (uint *)0x0;
          _memcpy_s(local_1d4,0x1cc,local_954,0);
          bVar17 = false;
        }
        if (!bVar17) goto LAB_004f3696;
        local_75c = (uint *)((int)local_75c - (int)local_76c);
      } while (local_75c != (uint *)0x0);
    }
    if ((uint)local_780 % 10 != 0) {
      local_768._4_4_ = *(uint **)(&DAT_00582614 + ((uint)local_780 % 10) * 4);
      if (local_768._4_4_ == (uint *)0x0) {
LAB_004f3696:
        local_1d8 = (uint *)0x0;
        puVar12 = local_1d4;
        goto LAB_004f36b3;
      }
      if ((local_768._4_4_ != (uint *)0x1) && (local_1d8 != (uint *)0x0)) {
        uVar8 = 0;
        puVar12 = (uint *)0x0;
        do {
          lVar2 = ZEXT48(local_768._4_4_) * (ulonglong)local_1d4[(int)puVar12] + (ulonglong)uVar8;
          local_1d4[(int)puVar12] = (uint)lVar2;
          uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
          puVar12 = (uint *)((int)puVar12 + 1);
        } while (puVar12 != local_1d8);
        if (uVar8 != 0) {
          if ((uint *)0x72 < local_1d8) goto LAB_004f3696;
          local_1d4[(int)local_1d8] = uVar8;
          local_1d8 = (uint *)((int)local_1d8 + 1);
        }
      }
    }
  }
  else {
    local_770 = (uint *)(local_760 / 10);
    puVar12 = local_3a8;
    if (local_770 != (uint *)0x0) {
      do {
        local_76c = local_770;
        if ((uint *)0x26 < local_770) {
          local_76c = (uint *)0x26;
        }
        bVar1 = (&DAT_0058255f)[(int)local_76c * 4];
        uVar8 = (uint)(byte)(&DAT_0058255e)[(int)local_76c * 4];
        local_578 = (uint *)(uVar8 + bVar1);
        _memset(local_574,0,uVar8 * 4);
        thunk_FUN_0048a7a0(local_574 + uVar8,
                           &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_76c * 4) * 4
                           ,(uint)bVar1 << 2);
        uVar8 = local_3a4[0];
        if (local_578 < (uint *)0x2) {
          if (local_574[0] == 0) goto LAB_004f2e91;
          if ((local_574[0] == 1) || (puVar12 == (uint *)0x0)) goto LAB_004f3153;
          uVar9 = 0;
          puVar14 = (uint *)0x0;
          do {
            lVar2 = (ulonglong)local_574[0] * (ulonglong)local_3a4[(int)puVar14] + (ulonglong)uVar9;
            local_3a4[(int)puVar14] = (uint)lVar2;
            uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
            puVar14 = (uint *)((int)puVar14 + 1);
          } while (puVar14 != puVar12);
LAB_004f2edc:
          if (uVar9 == 0) goto LAB_004f314d;
          if (local_3a8 < (uint *)0x73) {
            local_3a4[(int)local_3a8] = uVar9;
            local_3a8 = (uint *)((int)local_3a8 + 1);
            puVar12 = local_3a8;
            goto LAB_004f3153;
          }
          local_578 = (uint *)0x0;
          local_3a8 = (uint *)0x0;
          _memcpy_s(local_3a4,0x1cc,local_574,0);
          bVar17 = false;
          puVar12 = local_3a8;
        }
        else {
          if (puVar12 < (uint *)0x2) {
            local_3a8 = local_578;
            _memcpy_s(local_3a4,0x1cc,local_574,(int)local_578 << 2);
            if (uVar8 != 0) {
              puVar12 = local_3a8;
              if ((uVar8 != 1) && (local_3a8 != (uint *)0x0)) {
                uVar9 = 0;
                puVar12 = (uint *)0x0;
                do {
                  lVar2 = (ulonglong)uVar8 * (ulonglong)local_3a4[(int)puVar12] + (ulonglong)uVar9;
                  local_3a4[(int)puVar12] = (uint)lVar2;
                  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
                  puVar12 = (uint *)((int)puVar12 + 1);
                } while (puVar12 != local_3a8);
                goto LAB_004f2edc;
              }
              goto LAB_004f3153;
            }
LAB_004f2e91:
            local_578 = (uint *)0x0;
            local_3a8 = (uint *)0x0;
            rVar6 = 0;
            puVar12 = local_574;
          }
          else {
            local_74c = local_574;
            if (local_578 < puVar12) {
              local_754 = puVar12;
              local_774 = local_578;
              local_768._4_4_ = local_3a4;
            }
            else {
              local_754 = local_578;
              local_774 = puVar12;
              local_768._4_4_ = local_574;
              local_74c = local_3a4;
            }
            local_3a8 = (uint *)0x0;
            puVar12 = (uint *)0x0;
            local_748 = (uint *)0x0;
            if (local_774 != (uint *)0x0) {
              do {
                if (local_74c[(int)puVar12] == 0) {
                  if (puVar12 == local_3a8) {
                    local_744[(int)puVar12] = 0;
                    local_3a8 = (uint *)((int)puVar12 + 1);
                    local_748 = local_3a8;
                  }
                }
                else {
                  local_750 = 0;
                  local_75c = (uint *)0x0;
                  puVar14 = puVar12;
                  if (local_754 != (uint *)0x0) {
                    do {
                      if (puVar14 == (uint *)0x73) break;
                      if (puVar14 == local_3a8) {
                        local_744[(int)puVar14] = 0;
                        local_748 = (uint *)((int)puVar12 + 1 + (int)local_75c);
                      }
                      uVar8 = local_768._4_4_[(int)local_75c];
                      uVar9 = local_74c[(int)puVar12];
                      uVar4 = (uint)((ulonglong)uVar8 * (ulonglong)uVar9);
                      uVar3 = local_744[(int)puVar14];
                      uVar5 = uVar4 + local_744[(int)puVar14];
                      local_744[(int)puVar14] = uVar5 + local_750;
                      local_750 = (int)((ulonglong)uVar8 * (ulonglong)uVar9 >> 0x20) +
                                  (uint)CARRY4(uVar4,uVar3) + (uint)CARRY4(uVar5,local_750);
                      local_75c = (uint *)((int)local_75c + 1);
                      puVar14 = (uint *)((int)puVar14 + 1);
                      local_3a8 = local_748;
                    } while (local_75c != local_754);
                    if (local_750 != 0) {
                      puVar11 = local_744 + (int)puVar14;
                      puVar13 = puVar14;
                      do {
                        if (puVar13 == (uint *)0x73) goto LAB_004f31a2;
                        puVar14 = (uint *)((int)puVar13 + 1);
                        if (puVar13 == local_3a8) {
                          *puVar11 = 0;
                          local_748 = puVar14;
                        }
                        uVar8 = *puVar11;
                        *puVar11 = uVar8 + local_750;
                        local_750 = (uint)CARRY4(uVar8,local_750);
                        local_3a8 = local_748;
                        puVar11 = puVar11 + 1;
                        puVar13 = puVar14;
                      } while (local_750 != 0);
                    }
                  }
                  if (puVar14 == (uint *)0x73) {
LAB_004f31a2:
                    local_3a8 = (uint *)0x0;
                    _memcpy_s(local_3a4,0x1cc,local_b24,0);
                    goto LAB_004f31dd;
                  }
                }
                puVar12 = (uint *)((int)puVar12 + 1);
              } while (puVar12 != local_774);
            }
            rVar6 = (int)local_3a8 << 2;
            puVar12 = local_744;
          }
          _memcpy_s(local_3a4,0x1cc,puVar12,rVar6);
LAB_004f314d:
          puVar12 = local_3a8;
LAB_004f3153:
          bVar17 = true;
        }
        if (!bVar17) goto LAB_004f31dd;
        local_770 = (uint *)((int)local_770 - (int)local_76c);
      } while (local_770 != (uint *)0x0);
    }
    if (local_760 % 10 != 0) {
      uVar8 = *(uint *)(&DAT_00582614 + (local_760 % 10) * 4);
      if (uVar8 == 0) {
LAB_004f31dd:
        local_3a8 = (uint *)0x0;
        puVar12 = local_3a4;
LAB_004f36b3:
        local_958 = 0;
        _memcpy_s(puVar12,0x1cc,local_954,0);
      }
      else if ((uVar8 != 1) && (puVar12 != (uint *)0x0)) {
        uVar9 = 0;
        puVar14 = (uint *)0x0;
        do {
          lVar2 = (ulonglong)uVar8 * (ulonglong)local_3a4[(int)puVar14] + (ulonglong)uVar9;
          local_3a4[(int)puVar14] = (uint)lVar2;
          uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
          puVar14 = (uint *)((int)puVar14 + 1);
        } while (puVar14 != puVar12);
        if (uVar9 != 0) {
          if ((uint *)0x72 < local_3a8) goto LAB_004f31dd;
          local_3a4[(int)local_3a8] = uVar9;
          local_3a8 = (uint *)((int)local_3a8 + 1);
        }
      }
    }
  }
  pcVar16 = local_77c;
  local_754 = (uint *)local_77c;
  if (local_1d8 != (uint *)0x0) {
    uVar8 = 0;
    puVar12 = (uint *)0x0;
    do {
      lVar2 = (ulonglong)local_1d4[(int)puVar12] * 10 + (ulonglong)uVar8;
      local_1d4[(int)puVar12] = (uint)lVar2;
      uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
      puVar12 = (uint *)((int)puVar12 + 1);
    } while (puVar12 != local_1d8);
    if (uVar8 != 0) {
      if (local_1d8 < (uint *)0x73) {
        local_1d4[(int)local_1d8] = uVar8;
        local_1d8 = (uint *)((int)local_1d8 + 1);
      }
      else {
        local_958 = 0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_954,0);
      }
    }
  }
  iVar7 = thunk_FUN_004cc280();
  if (iVar7 == 10) {
    local_760 = local_760 + 1;
    local_754 = (uint *)(pcVar16 + 1);
    *pcVar16 = '1';
    if (local_3a8 != (uint *)0x0) {
      uVar8 = 0;
      puVar12 = (uint *)0x0;
      do {
        local_754 = (uint *)(pcVar16 + 1);
        lVar2 = (ulonglong)local_3a4[(int)puVar12] * 10 + (ulonglong)uVar8;
        local_3a4[(int)puVar12] = (uint)lVar2;
        uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
        puVar12 = (uint *)((int)puVar12 + 1);
      } while (puVar12 != local_3a8);
      if (uVar8 != 0) {
        if (local_3a8 < (uint *)0x73) {
          local_3a4[(int)local_3a8] = uVar8;
          local_3a8 = (uint *)((int)local_3a8 + 1);
        }
        else {
          local_958 = 0;
          local_3a8 = (uint *)0x0;
          _memcpy_s(local_3a4,0x1cc,local_954,0);
        }
      }
    }
  }
  else {
    if (iVar7 == 0) {
      uVar8 = local_760 - 1;
      goto LAB_004f3812;
    }
    *pcVar16 = (char)iVar7 + '0';
  }
  pcVar16 = pcVar16 + 1;
  uVar8 = local_760;
LAB_004f3812:
  *local_788 = uVar8;
  if (((-1 < (int)uVar8) && (param_3 < 0x80000000)) && (param_4 == 0)) {
    param_3 = param_3 + uVar8;
  }
  if (local_784 - 1U < param_3) {
    param_3 = local_784 - 1U;
  }
  pcVar15 = local_77c + param_3;
  local_755 = '\0';
  while ((pcVar16 != pcVar15 && (local_1d8 != (uint *)0x0))) {
    uVar8 = 0;
    puVar12 = (uint *)0x0;
    do {
      lVar2 = (ulonglong)local_1d4[(int)puVar12] * 1000000000 + (ulonglong)uVar8;
      local_1d4[(int)puVar12] = (uint)lVar2;
      uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
      puVar12 = (uint *)((int)puVar12 + 1);
    } while (puVar12 != local_1d8);
    if (uVar8 != 0) {
      if (local_1d8 < (uint *)0x73) {
        local_1d4[(int)local_1d8] = uVar8;
        local_1d8 = (uint *)((int)local_1d8 + 1);
      }
      else {
        local_958 = 0;
        local_1d8 = (uint *)0x0;
        _memcpy_s(local_1d4,0x1cc,local_954,0);
      }
    }
    uVar8 = thunk_FUN_004cc280();
    uVar9 = 8;
    do {
      cVar10 = (char)(uVar8 % local_778) + '0';
      if (uVar9 < (uint)((int)pcVar15 - (int)pcVar16)) {
        pcVar16[uVar9] = cVar10;
      }
      else if (cVar10 != '0') {
        local_755 = '\x01';
      }
      uVar9 = uVar9 - 1;
      uVar8 = uVar8 / local_778;
    } while (uVar9 != 0xffffffff);
    uVar8 = (int)pcVar15 - (int)pcVar16;
    if (9 < (uint)((int)pcVar15 - (int)pcVar16)) {
      uVar8 = 9;
    }
    pcVar16 = pcVar16 + uVar8;
  }
  *pcVar16 = '\0';
  return local_1d8 == (uint *)0x0 && local_755 == '\0';
}

