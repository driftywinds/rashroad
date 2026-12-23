
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_004f3faf(uint *****param_1,uint param_2,int param_3,int param_4,undefined4 *param_5,
            char *param_6,int param_7)

{
  double dVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  __acrt_fp_class _Var5;
  int iVar6;
  uint ****ppppuVar7;
  uint ****ppppuVar8;
  uint *****pppppuVar9;
  rsize_t rVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  uint ****ppppuVar14;
  undefined4 uVar15;
  uint *****pppppuVar16;
  uint *****pppppuVar17;
  uint ***pppuVar18;
  uint *****pppppuVar19;
  char *pcVar20;
  uint *****pppppuVar21;
  uint ****ppppuVar22;
  bool bVar23;
  float10 fVar24;
  undefined1 local_b44 [460];
  undefined4 local_978;
  uint ***local_974 [115];
  uint local_7a8;
  byte local_7a4 [8];
  char local_79c;
  undefined4 local_798;
  undefined4 local_794;
  undefined4 *local_790;
  char *local_78c;
  uint *****local_788;
  uint *****local_784;
  uint *****local_780;
  undefined8 local_77c;
  undefined8 local_774;
  uint *****local_76c;
  char *local_768;
  uint local_764;
  uint *****local_760;
  uint *****local_75c;
  uint *****local_758;
  char local_751;
  uint *****local_750;
  uint *****local_74c;
  uint *****local_748;
  uint ****local_744 [115];
  uint *****local_578;
  uint ****local_574 [115];
  uint *****local_3a8;
  uint ****local_3a4;
  uint ***local_3a0 [114];
  uint *****local_1d8 [2];
  uint ****local_1d0 [114];
  uint ***local_8;
  
  local_8 = (uint ***)(DAT_005a58c0 ^ (uint)(local_1d0 + 0x73));
  local_790 = param_5;
  local_768 = param_6;
  fegetenv(local_7a4);
  uVar15 = 1;
  local_79c = (local_7a4[0] & 0x1f) != 0x1f;
  if ((bool)local_79c) {
    thunk_FUN_004f83e0(local_7a4);
  }
  uVar11 = param_2;
  uVar4 = 0x20;
  if (((int)param_2 < 1) && ((int)param_2 < 0)) {
    uVar4 = 0x2d;
  }
  *local_790 = uVar4;
  local_790[2] = local_768;
  thunk_FUN_004d8190(&local_7a8,0);
  if (((uVar11 & 0x7ff00000) == 0) &&
     ((param_1 == (uint *****)0x0 && (uVar11 & 0xfffff) == 0 || ((local_7a8 & 0x1000000) != 0)))) {
    local_790[1] = 0;
LAB_004f40c7:
    iVar6 = thunk_FUN_004db352(local_768,param_7);
    if (iVar6 != 0) {
LAB_004f5470:
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_004f5449;
  }
  _Var5 = __acrt_fp_classify((double *)&param_1);
  if (_Var5 != 0) {
    local_790[1] = 1;
    if (_Var5 == 1) {
      iVar6 = thunk_FUN_004db352(local_768,param_7);
      if (iVar6 != 0) goto LAB_004f5470;
      uVar15 = 0;
      goto LAB_004f5449;
    }
    if (((_Var5 == 2) || (_Var5 == 3)) || (_Var5 == 4)) goto LAB_004f40c7;
  }
  param_2 = uVar11 & 0x7fffffff;
  local_794 = 0x8001f;
  thunk_FUN_004d8190(&local_798,0,0);
  thunk_FUN_004d8190((int)&local_774 + 4,0x8001f,local_794);
  local_77c = CONCAT44(param_2,param_1);
  local_78c = (char *)(param_3 + 1);
  local_774 = (ulonglong)(uint)local_774;
  bVar23 = (param_2 >> 0x14 & 0x7ff) != 0;
  if (bVar23) {
    iVar6 = 0x100000;
  }
  else {
    local_774 = 0;
    local_774._4_4_ = 0;
    iVar6 = local_774._4_4_;
  }
  local_758 = (uint *****)0x0;
  local_780 = param_1;
  pppuVar18 = (uint ***)((param_2 & 0xfffff) + iVar6);
  local_74c = (uint *****)((uint)!bVar23 + (param_2 >> 0x14 & 0x7ff));
  pppppuVar19 = param_1;
  uVar11 = param_2;
  thunk_FUN_004f8460();
  local_774 = CONCAT44(uVar11,pppppuVar19);
  fVar24 = (float10)thunk_FUN_004f8800();
  dVar1 = (double)fVar24;
  local_764 = (uint)fVar24;
  if ((local_764 == 0x7fffffff) || (local_764 == 0x80000000)) {
    local_764 = 0;
  }
  local_1d8[1] = local_780;
  local_1d0[0] = (uint ****)pppuVar18;
  local_3a8 = (uint *****)0x0;
  local_1d8[0] = (uint *****)((pppuVar18 != (uint ***)0x0) + 1);
  if (local_74c < (uint *****)0x433) {
    if (local_74c == (uint *****)0x35) {
LAB_004f4742:
      iVar6 = 8;
      if (pppuVar18 == (uint ***)0x0) {
        iVar6 = 4;
      }
      local_774 = (ulonglong)dVar1 & 0xffffffff;
      uVar11 = *(uint *)((int)local_1d8 + iVar6);
      iVar6 = 0x1f;
      if (uVar11 != 0) {
        for (; uVar11 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      if (uVar11 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      pppppuVar19 = (uint *****)((uint)(iVar6 == 0x20) + (int)local_1d8[0]);
      if (pppppuVar19 < (uint *****)0x74) {
        if ((uint ****)((int)pppppuVar19 - 1U) != (uint ****)0xffffffff) {
          ppppuVar22 = (uint ****)((int)pppppuVar19 - 2);
          ppppuVar7 = (uint ****)((int)pppppuVar19 - 1U);
          pppppuVar21 = local_1d8[0];
          while( true ) {
            if (ppppuVar7 < pppppuVar21) {
              ppppuVar8 = (uint ****)local_1d8[(int)ppppuVar7 + 1];
            }
            else {
              ppppuVar8 = (uint ****)0x0;
            }
            if (ppppuVar22 < pppppuVar21) {
              ppppuVar14 = (uint ****)local_1d8[(int)ppppuVar7];
            }
            else {
              ppppuVar14 = (uint ****)0x0;
            }
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            local_1d8[(int)ppppuVar7 + 1] =
                 (uint *****)((uint)ppppuVar14 >> 0x1f | (int)ppppuVar8 * 2);
            if ((uint ****)((int)ppppuVar7 - 1U) == (uint ****)0xffffffff) break;
            ppppuVar7 = (uint ****)((int)ppppuVar7 - 1U);
            pppppuVar21 = local_1d8[0];
          }
        }
        local_1d8[0] = pppppuVar19;
      }
      else {
        local_578 = (uint *****)0x0;
        local_1d8[0] = (uint *****)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_574,0);
      }
      uVar11 = 0x434 - (int)local_74c;
      uVar12 = uVar11 >> 5;
      _memset(local_574,0,uVar12 * 4);
      local_574[uVar12] = (uint ****)(1 << ((byte)uVar11 & 0x1f));
    }
    else {
      local_574[0] = (uint ****)0x0;
      local_574[1] = (uint ****)0x100000;
      local_578 = (uint *****)0x2;
      if (pppuVar18 == (uint ***)0x0) goto LAB_004f4742;
      iVar6 = 0;
      do {
        if (*(int *)((int)local_574 + iVar6) != *(int *)((int)local_1d8 + iVar6 + 4))
        goto LAB_004f4742;
        iVar6 = iVar6 + 4;
      } while (iVar6 != 8);
      iVar6 = 0x1f;
      if (pppuVar18 != (uint ***)0x0) {
        for (; (uint)pppuVar18 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      local_774 = (ulonglong)dVar1 & 0xffffffff;
      if (pppuVar18 == (uint ***)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      pppppuVar19 = (uint *****)((uint)(0x20U - iVar6 < 2) + (int)local_1d8[0]);
      if (pppppuVar19 < (uint *****)0x74) {
        if ((uint ****)((int)pppppuVar19 - 1U) != (uint ****)0xffffffff) {
          ppppuVar22 = (uint ****)((int)pppppuVar19 - 2);
          ppppuVar7 = (uint ****)((int)pppppuVar19 - 1U);
          pppppuVar21 = local_1d8[0];
          while( true ) {
            if (ppppuVar7 < pppppuVar21) {
              ppppuVar8 = (uint ****)local_1d8[(int)ppppuVar7 + 1];
            }
            else {
              ppppuVar8 = (uint ****)0x0;
            }
            if (ppppuVar22 < pppppuVar21) {
              ppppuVar14 = (uint ****)local_1d8[(int)ppppuVar7];
            }
            else {
              ppppuVar14 = (uint ****)0x0;
            }
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            local_1d8[(int)ppppuVar7 + 1] =
                 (uint *****)((uint)ppppuVar14 >> 0x1e | (int)ppppuVar8 << 2);
            if ((uint ****)((int)ppppuVar7 - 1U) == (uint ****)0xffffffff) break;
            ppppuVar7 = (uint ****)((int)ppppuVar7 - 1U);
            pppppuVar21 = local_1d8[0];
          }
        }
        local_1d8[0] = pppppuVar19;
      }
      else {
        local_578 = (uint *****)0x0;
        local_1d8[0] = (uint *****)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_574,0);
      }
      uVar11 = 0x435 - (int)local_74c;
      uVar12 = uVar11 >> 5;
      _memset(local_574,0,uVar12 * 4);
      local_574[uVar12] = (uint ****)(1 << ((byte)uVar11 & 0x1f));
    }
    local_578 = (uint *****)(uVar12 + 1);
    local_3a8 = local_578;
    _memcpy_s(&local_3a4,0x1cc,local_574,(int)local_578 * 4);
  }
  else {
    local_574[0] = (uint ****)0x0;
    local_574[1] = (uint ****)0x100000;
    local_578 = (uint *****)0x2;
    if (pppuVar18 == (uint ***)0x0) {
LAB_004f4479:
      local_76c = (uint *****)((int)local_74c - 0x432U & 0x1f);
      local_74c = (uint *****)((int)local_74c - 0x432U >> 5);
      local_788 = (uint *****)(0x20 - (int)local_76c);
      uVar11 = 1 << ((uint)local_788 & 0x1f);
      uVar12 = 0;
      if ((uint *****)0x1f < local_788) {
        uVar12 = uVar11;
      }
      local_774 = (ulonglong)dVar1 & 0xffffffff;
      local_784 = (uint *****)((uVar11 ^ uVar12) - 1);
      local_77c = CONCAT44(~(uint)local_784,(undefined4)local_77c);
      ppppuVar22 = (uint ****)local_1d8[(int)local_1d8[0]];
      iVar6 = 0x1f;
      if (ppppuVar22 != (uint ****)0x0) {
        for (; (uint)ppppuVar22 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      if (ppppuVar22 == (uint ****)0x0) {
        local_75c = (uint *****)0x0;
      }
      else {
        local_75c = (uint *****)(iVar6 + 1);
      }
      if (((uint)((int)local_74c + (int)local_1d8[0]) < 0x74) &&
         (local_780 = (uint *****)
                      ((int)local_74c +
                      (int)local_1d8[0] + (uint)((uint *****)(0x20 - (int)local_75c) < local_76c)),
         local_780 < (uint *****)0x74)) {
        local_760 = (uint *****)((int)local_74c + -1);
        local_750 = (uint *****)((int)local_780 + -1);
        if (local_750 != local_760) {
          ppppuVar22 = (uint ****)((int)local_750 - (int)local_74c);
          local_758 = (uint *****)(local_1d8 + (int)ppppuVar22);
          pppppuVar19 = local_1d8[0];
          while( true ) {
            if (ppppuVar22 < pppppuVar19) {
              local_75c = (uint *****)local_758[1];
            }
            else {
              local_75c = (uint *****)0x0;
            }
            if ((uint ****)((int)ppppuVar22 - 1U) < pppppuVar19) {
              ppppuVar7 = *local_758;
            }
            else {
              ppppuVar7 = (uint ****)0x0;
            }
            local_1d8[(int)local_750 + 1] =
                 (uint *****)
                 (((uint)ppppuVar7 & ~(uint)local_784) >> ((byte)local_788 & 0x1f) |
                 ((uint)local_75c & (uint)local_784) << (sbyte)local_76c);
            local_750 = (uint *****)((int)local_750 + -1);
            local_758 = local_758 + -1;
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            if (local_750 == local_760) break;
            pppppuVar19 = local_1d8[0];
          }
        }
        if (local_74c != (uint *****)0x0) {
          pppppuVar19 = (uint *****)local_1d8;
          for (pppppuVar21 = local_74c; pppppuVar19 = pppppuVar19 + 1,
              pppppuVar21 != (uint *****)0x0; pppppuVar21 = (uint *****)((int)pppppuVar21 + -1)) {
            *pppppuVar19 = (uint ****)0x0;
          }
        }
        local_1d8[0] = local_780;
      }
      else {
        local_578 = (uint *****)0x0;
        local_1d8[0] = (uint *****)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_574,0);
      }
      local_574[0] = (uint ****)0x2;
    }
    else {
      iVar6 = 0;
      do {
        if (*(int *)((int)local_574 + iVar6) != *(int *)((int)local_1d8 + iVar6 + 4))
        goto LAB_004f4479;
        iVar6 = iVar6 + 4;
      } while (iVar6 != 8);
      local_760 = (uint *****)((int)local_74c - 0x431U & 0x1f);
      local_75c = (uint *****)((int)local_74c - 0x431U >> 5);
      local_784 = (uint *****)(0x20 - (int)local_760);
      uVar11 = 1 << ((uint)local_784 & 0x1f);
      uVar12 = 0;
      if ((uint *****)0x1f < local_784) {
        uVar12 = uVar11;
      }
      local_774 = (ulonglong)dVar1 & 0xffffffff;
      local_788 = (uint *****)((uVar11 ^ uVar12) - 1);
      local_780 = (uint *****)~(uint)local_788;
      ppppuVar22 = (uint ****)local_1d8[(int)local_1d8[0]];
      iVar6 = 0x1f;
      if (ppppuVar22 != (uint ****)0x0) {
        for (; (uint)ppppuVar22 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      if (ppppuVar22 == (uint ****)0x0) {
        local_758 = (uint *****)0x0;
      }
      else {
        local_758 = (uint *****)(iVar6 + 1);
      }
      if ((uint)((int)local_75c + (int)local_1d8[0]) < 0x74) {
        pppppuVar19 = (uint *****)
                      ((int)local_75c +
                      (int)local_1d8[0] + (uint)((uint *****)(0x20 - (int)local_758) < local_760));
        local_77c = CONCAT44(pppppuVar19,(undefined4)local_77c);
        if ((uint *****)0x73 < pppppuVar19) goto LAB_004f4322;
        local_76c = (uint *****)((int)local_75c + -1);
        local_750 = (uint *****)((int)pppppuVar19 + -1);
        if (local_750 != local_76c) {
          ppppuVar22 = (uint ****)((int)local_750 - (int)local_75c);
          local_74c = (uint *****)(local_1d8 + (int)ppppuVar22);
          pppppuVar21 = local_1d8[0];
          while( true ) {
            if (ppppuVar22 < pppppuVar21) {
              local_758 = (uint *****)local_74c[1];
            }
            else {
              local_758 = (uint *****)0x0;
            }
            if ((uint ****)((int)ppppuVar22 - 1U) < pppppuVar21) {
              ppppuVar7 = *local_74c;
            }
            else {
              ppppuVar7 = (uint ****)0x0;
            }
            local_1d8[(int)local_750 + 1] =
                 (uint *****)
                 (((uint)ppppuVar7 & (uint)local_780) >> ((byte)local_784 & 0x1f) |
                 ((uint)local_758 & (uint)local_788) << (sbyte)local_760);
            local_750 = (uint *****)((int)local_750 + -1);
            local_74c = local_74c + -1;
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            if (local_750 == local_76c) break;
            pppppuVar21 = local_1d8[0];
          }
        }
        if (local_75c != (uint *****)0x0) {
          pppppuVar21 = (uint *****)local_1d8;
          for (pppppuVar16 = local_75c; pppppuVar21 = pppppuVar21 + 1,
              pppppuVar16 != (uint *****)0x0; pppppuVar16 = (uint *****)((int)pppppuVar16 + -1)) {
            *pppppuVar21 = (uint ****)0x0;
          }
        }
        local_1d8[0] = pppppuVar19;
      }
      else {
LAB_004f4322:
        local_578 = (uint *****)0x0;
        local_1d8[0] = (uint *****)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_574,0);
      }
      local_574[0] = (uint ****)0x4;
    }
    local_574[1] = (uint ****)0x0;
    local_3a8 = (uint *****)0x1;
    local_578 = (uint *****)0x1;
    _memcpy_s(&local_3a4,0x1cc,local_574,4);
  }
  uVar15 = 1;
  local_780 = (uint *****)0xa;
  if ((int)local_764 < 0) {
    local_774 = CONCAT44(-local_764,(uint)local_774);
    local_76c = (uint *****)(-local_764 / 10);
    if (local_76c != (uint *****)0x0) {
      do {
        local_75c = local_76c;
        if ((uint *****)0x26 < local_76c) {
          local_75c = (uint *****)0x26;
        }
        bVar2 = (&DAT_0058255f)[(int)local_75c * 4];
        uVar11 = (uint)(byte)(&DAT_0058255e)[(int)local_75c * 4];
        local_578 = (uint *****)(uVar11 + bVar2);
        _memset(local_574,0,uVar11 * 4);
        thunk_FUN_0048a7a0(local_574 + uVar11,
                           &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_75c * 4) * 4
                           ,(uint)bVar2 << 2);
        pppppuVar19 = local_1d8[1];
        if ((uint *****)0x1 < local_578) {
          if (local_1d8[0] < (uint *****)0x2) {
            local_1d8[0] = local_578;
            _memcpy_s(local_1d8 + 1,0x1cc,local_574,(int)local_578 << 2);
            if (pppppuVar19 != (uint *****)0x0) {
              if ((pppppuVar19 != (uint *****)0x1) && (local_1d8[0] != (uint *****)0x0)) {
                ppppuVar22 = (uint ****)0x0;
                local_77c = CONCAT44(local_1d8[0],(undefined4)local_77c);
                pppppuVar21 = (uint *****)0x0;
                do {
                  lVar3 = ZEXT48(pppppuVar19) * ZEXT48(local_1d8[(int)pppppuVar21 + 1]) +
                          ZEXT48(ppppuVar22);
                  local_1d8[(int)pppppuVar21 + 1] = (uint *****)(uint ****)lVar3;
                  ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
                  pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
                } while (pppppuVar21 != local_1d8[0]);
                goto LAB_004f4df4;
              }
              goto LAB_004f5088;
            }
LAB_004f4d95:
            local_978 = 0;
            local_1d8[0] = (uint *****)0x0;
            rVar10 = 0;
            ppppuVar22 = local_974;
          }
          else {
            pppppuVar19 = (uint *****)(local_1d8 + 1);
            local_758 = local_574;
            if (local_1d8[0] <= local_578) {
              pppppuVar19 = local_574;
              local_758 = (uint *****)(local_1d8 + 1);
            }
            local_77c = CONCAT44(pppppuVar19,(undefined4)local_77c);
            local_788 = local_578;
            local_784 = local_1d8[0];
            if (local_1d8[0] > local_578) {
              local_788 = local_1d8[0];
              local_784 = local_578;
            }
            local_1d8[0] = (uint *****)0x0;
            pppppuVar21 = (uint *****)0x0;
            local_748 = (uint *****)0x0;
            if (local_784 != (uint *****)0x0) {
              do {
                if (local_758[(int)pppppuVar21] == (uint ****)0x0) {
                  if (pppppuVar21 == local_1d8[0]) {
                    local_744[(int)pppppuVar21] = (uint ****)0x0;
                    local_1d8[0] = (uint *****)((int)pppppuVar21 + 1);
                    local_748 = local_1d8[0];
                  }
                }
                else {
                  local_74c = (uint *****)0x0;
                  local_750 = (uint *****)0x0;
                  pppppuVar16 = pppppuVar21;
                  if (local_788 != (uint *****)0x0) {
                    do {
                      if (pppppuVar16 == (uint *****)0x73) break;
                      if (pppppuVar16 == local_1d8[0]) {
                        local_744[(int)pppppuVar16] = (uint ****)0x0;
                        local_748 = (uint *****)((int)local_750 + 1 + (int)pppppuVar21);
                      }
                      ppppuVar22 = pppppuVar19[(int)local_750];
                      ppppuVar7 = local_758[(int)pppppuVar21];
                      uVar11 = (uint)(ZEXT48(ppppuVar22) * ZEXT48(ppppuVar7));
                      pppuVar18 = (uint ***)local_744[(int)pppppuVar16];
                      uVar12 = uVar11 + (int)local_744[(int)pppppuVar16];
                      local_744[(int)pppppuVar16] = (uint ****)(uVar12 + (int)local_74c);
                      local_74c = (uint *****)
                                  ((int)(ZEXT48(ppppuVar22) * ZEXT48(ppppuVar7) >> 0x20) +
                                   (uint)CARRY4(uVar11,(uint)pppuVar18) +
                                  (uint)CARRY4(uVar12,(uint)local_74c));
                      local_750 = (uint *****)((int)local_750 + 1);
                      pppppuVar16 = (uint *****)((int)pppppuVar16 + 1);
                      local_1d8[0] = local_748;
                    } while (local_750 != local_788);
                    if (local_74c != (uint *****)0x0) {
                      pppppuVar17 = pppppuVar16;
                      local_760 = local_744 + (int)pppppuVar16;
                      do {
                        if (pppppuVar17 == (uint *****)0x73) goto LAB_004f512c;
                        pppppuVar16 = (uint *****)((int)pppppuVar17 + 1);
                        if (pppppuVar17 == local_1d8[0]) {
                          *local_760 = (uint ****)0x0;
                          local_748 = pppppuVar16;
                        }
                        pppppuVar9 = local_760 + 1;
                        ppppuVar22 = *local_760;
                        *local_760 = (uint ****)((int)*local_760 + (int)local_74c);
                        local_74c = (uint *****)(uint)CARRY4((uint)ppppuVar22,(uint)local_74c);
                        local_1d8[0] = local_748;
                        pppppuVar17 = pppppuVar16;
                        local_760 = pppppuVar9;
                      } while (local_74c != (uint *****)0x0);
                    }
                  }
                  if (pppppuVar16 == (uint *****)0x73) {
LAB_004f512c:
                    local_1d8[0] = (uint *****)0x0;
                    _memcpy_s(local_1d8 + 1,0x1cc,local_b44,0);
                    goto LAB_004f5156;
                  }
                }
                pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
              } while (pppppuVar21 != local_784);
            }
            rVar10 = (int)local_1d8[0] << 2;
            ppppuVar22 = (uint ****)local_744;
          }
          _memcpy_s(local_1d8 + 1,0x1cc,ppppuVar22,rVar10);
          goto LAB_004f5088;
        }
        if (local_574[0] == (uint ****)0x0) goto LAB_004f4d95;
        if ((local_574[0] == (uint ****)0x1) || (local_1d8[0] == (uint *****)0x0)) {
LAB_004f5088:
          bVar23 = true;
        }
        else {
          ppppuVar22 = (uint ****)0x0;
          local_77c = CONCAT44(local_1d8[0],(undefined4)local_77c);
          pppppuVar19 = (uint *****)0x0;
          do {
            lVar3 = ZEXT48(local_574[0]) * ZEXT48(local_1d8[(int)pppppuVar19 + 1]) +
                    ZEXT48(ppppuVar22);
            local_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
            ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
            pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
          } while (pppppuVar19 != local_1d8[0]);
LAB_004f4df4:
          if (ppppuVar22 == (uint ****)0x0) goto LAB_004f5088;
          if (local_1d8[0] < (uint *****)0x73) {
            local_1d8[(int)local_1d8[0] + 1] = (uint *****)ppppuVar22;
            local_1d8[0] = (uint *****)((int)local_1d8[0] + 1);
            goto LAB_004f5088;
          }
          local_978 = 0;
          local_1d8[0] = (uint *****)0x0;
          _memcpy_s(local_1d8 + 1,0x1cc,local_974,0);
          bVar23 = false;
        }
        if (!bVar23) goto LAB_004f5156;
        local_76c = (uint *****)((int)local_76c - (int)local_75c);
      } while (local_76c != (uint *****)0x0);
    }
    if (local_774._4_4_ % 10 != 0) {
      uVar11 = *(uint *)(&DAT_00582614 + (local_774._4_4_ % 10) * 4);
      local_774 = CONCAT44(uVar11,(uint)local_774);
      if (uVar11 == 0) {
LAB_004f5156:
        local_1d8[0] = (uint *****)0x0;
        pppppuVar19 = (uint *****)(local_1d8 + 1);
        goto LAB_004f5172;
      }
      if ((uVar11 != 1) && (local_1d8[0] != (uint *****)0x0)) {
        ppppuVar22 = (uint ****)0x0;
        pppppuVar19 = (uint *****)0x0;
        do {
          lVar3 = (ulonglong)uVar11 * ZEXT48(local_1d8[(int)pppppuVar19 + 1]) + ZEXT48(ppppuVar22);
          local_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
          ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
          pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
        } while (pppppuVar19 != local_1d8[0]);
        if (ppppuVar22 != (uint ****)0x0) {
          if ((uint *****)0x72 < local_1d8[0]) goto LAB_004f5156;
          local_1d8[(int)local_1d8[0] + 1] = (uint *****)ppppuVar22;
          local_1d8[0] = (uint *****)((int)local_1d8[0] + 1);
        }
      }
    }
  }
  else {
    local_76c = (uint *****)(local_764 / 10);
    pppppuVar19 = local_3a8;
    if (local_76c != (uint *****)0x0) {
      local_74c = local_3a8;
      do {
        local_75c = local_76c;
        if ((uint *****)0x26 < local_76c) {
          local_75c = (uint *****)0x26;
        }
        bVar2 = (&DAT_0058255f)[(int)local_75c * 4];
        uVar11 = (uint)(byte)(&DAT_0058255e)[(int)local_75c * 4];
        local_578 = (uint *****)(uVar11 + bVar2);
        _memset(local_574,0,uVar11 * 4);
        thunk_FUN_0048a7a0(local_574 + uVar11,
                           &DAT_00581a88 + (uint)*(ushort *)(&DAT_0058255c + (int)local_75c * 4) * 4
                           ,(uint)bVar2 << 2);
        ppppuVar22 = local_3a4;
        if (local_578 < (uint *****)0x2) {
          if (local_574[0] == (uint ****)0x0) {
LAB_004f4906:
            local_578 = (uint *****)0x0;
            local_3a8 = (uint *****)0x0;
            rVar10 = 0;
            ppppuVar22 = (uint ****)local_574;
            goto LAB_004f4bea;
          }
          if ((local_574[0] == (uint ****)0x1) || (local_74c == (uint *****)0x0)) goto LAB_004f4c0b;
          pppuVar18 = (uint ***)0x0;
          pppppuVar19 = (uint *****)0x0;
          do {
            lVar3 = ZEXT48(local_574[0]) * ZEXT48((&local_3a4)[(int)pppppuVar19]) +
                    ZEXT48(pppuVar18);
            (&local_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
            pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
            pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
          } while (pppppuVar19 != local_74c);
LAB_004f495e:
          if (pppuVar18 == (uint ***)0x0) {
LAB_004f4c05:
            local_74c = local_3a8;
            goto LAB_004f4c0b;
          }
          if (local_3a8 < (uint *****)0x73) {
            (&local_3a4)[(int)local_3a8] = (uint ****)pppuVar18;
            local_3a8 = (uint *****)((int)local_3a8 + 1);
            goto LAB_004f4c05;
          }
          local_578 = (uint *****)0x0;
          local_3a8 = (uint *****)0x0;
          _memcpy_s(&local_3a4,0x1cc,local_574,0);
          bVar23 = false;
          local_74c = local_3a8;
        }
        else {
          if ((uint *****)0x1 < local_74c) {
            pppppuVar19 = &local_3a4;
            local_760 = local_574;
            if (local_74c <= local_578) {
              pppppuVar19 = local_574;
              local_760 = &local_3a4;
            }
            local_77c = CONCAT44(pppppuVar19,(undefined4)local_77c);
            local_788 = local_578;
            local_784 = local_74c;
            if (local_74c > local_578) {
              local_788 = local_74c;
              local_784 = local_578;
            }
            local_3a8 = (uint *****)0x0;
            pppppuVar21 = (uint *****)0x0;
            local_748 = (uint *****)0x0;
            if (local_784 != (uint *****)0x0) {
              do {
                if (local_760[(int)pppppuVar21] == (uint ****)0x0) {
                  if (pppppuVar21 == local_3a8) {
                    local_744[(int)pppppuVar21] = (uint ****)0x0;
                    local_3a8 = (uint *****)((int)pppppuVar21 + 1);
                    local_748 = local_3a8;
                  }
                }
                else {
                  local_74c = (uint *****)0x0;
                  local_750 = (uint *****)0x0;
                  pppppuVar16 = pppppuVar21;
                  if (local_788 != (uint *****)0x0) {
                    do {
                      if (pppppuVar16 == (uint *****)0x73) break;
                      if (pppppuVar16 == local_3a8) {
                        local_744[(int)pppppuVar16] = (uint ****)0x0;
                        local_748 = (uint *****)((int)local_750 + 1 + (int)pppppuVar21);
                      }
                      ppppuVar7 = pppppuVar19[(int)local_750];
                      ppppuVar8 = local_760[(int)pppppuVar21];
                      uVar11 = (uint)(ZEXT48(ppppuVar7) * ZEXT48(ppppuVar8));
                      uVar12 = uVar11 + (int)local_74c;
                      ppppuVar22 = (uint ****)(local_744 + (int)pppppuVar16);
                      pppuVar18 = *ppppuVar22;
                      *ppppuVar22 = (uint ***)((int)*ppppuVar22 + uVar12);
                      local_74c = (uint *****)
                                  ((int)(ZEXT48(ppppuVar7) * ZEXT48(ppppuVar8) >> 0x20) +
                                   (uint)CARRY4(uVar11,(uint)local_74c) +
                                  (uint)CARRY4((uint)pppuVar18,uVar12));
                      local_750 = (uint *****)((int)local_750 + 1);
                      pppppuVar16 = (uint *****)((int)pppppuVar16 + 1);
                      local_3a8 = local_748;
                    } while (local_750 != local_788);
                    if (local_74c != (uint *****)0x0) {
                      pppppuVar17 = pppppuVar16;
                      local_750 = local_744 + (int)pppppuVar16;
                      do {
                        if (pppppuVar17 == (uint *****)0x73) goto LAB_004f4cb0;
                        pppppuVar16 = (uint *****)((int)pppppuVar17 + 1);
                        if (pppppuVar17 == local_3a8) {
                          *local_750 = (uint ****)0x0;
                          local_748 = pppppuVar16;
                        }
                        pppppuVar9 = local_750 + 1;
                        ppppuVar22 = *local_750;
                        *local_750 = (uint ****)((int)*local_750 + (int)local_74c);
                        local_74c = (uint *****)(uint)CARRY4((uint)ppppuVar22,(uint)local_74c);
                        local_3a8 = local_748;
                        pppppuVar17 = pppppuVar16;
                        local_750 = pppppuVar9;
                      } while (local_74c != (uint *****)0x0);
                    }
                  }
                  if (pppppuVar16 == (uint *****)0x73) {
LAB_004f4cb0:
                    local_3a8 = (uint *****)0x0;
                    _memcpy_s(&local_3a4,0x1cc,local_b44,0);
                    goto LAB_004f4cda;
                  }
                }
                pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
              } while (pppppuVar21 != local_784);
            }
            rVar10 = (int)local_3a8 << 2;
            ppppuVar22 = (uint ****)local_744;
LAB_004f4bea:
            _memcpy_s(&local_3a4,0x1cc,ppppuVar22,rVar10);
            goto LAB_004f4c05;
          }
          local_77c = CONCAT44(local_3a4,(undefined4)local_77c);
          local_3a8 = local_578;
          _memcpy_s(&local_3a4,0x1cc,local_574,(int)local_578 << 2);
          if (ppppuVar22 == (uint ****)0x0) goto LAB_004f4906;
          local_74c = local_3a8;
          if ((ppppuVar22 != (uint ****)0x1) && (local_3a8 != (uint *****)0x0)) {
            pppuVar18 = (uint ***)0x0;
            pppppuVar19 = (uint *****)0x0;
            do {
              lVar3 = (local_77c >> 0x20) * ZEXT48((&local_3a4)[(int)pppppuVar19]) +
                      ZEXT48(pppuVar18);
              (&local_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
              pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
              pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
            } while (pppppuVar19 != local_3a8);
            goto LAB_004f495e;
          }
LAB_004f4c0b:
          bVar23 = true;
        }
        if (!bVar23) goto LAB_004f4cda;
        local_76c = (uint *****)((int)local_76c - (int)local_75c);
      } while (local_76c != (uint *****)0x0);
      pppppuVar19 = local_74c;
    }
    if (local_764 % 10 != 0) {
      uVar11 = *(uint *)(&DAT_00582614 + (local_764 % 10) * 4);
      local_77c = CONCAT44(uVar11,(undefined4)local_77c);
      if (uVar11 == 0) {
LAB_004f4cda:
        local_3a8 = (uint *****)0x0;
        pppppuVar19 = &local_3a4;
LAB_004f5172:
        local_978 = 0;
        _memcpy_s(pppppuVar19,0x1cc,local_974,0);
      }
      else if ((uVar11 != 1) && (pppppuVar19 != (uint *****)0x0)) {
        pppuVar18 = (uint ***)0x0;
        pppppuVar21 = (uint *****)0x0;
        do {
          lVar3 = (ulonglong)uVar11 * ZEXT48((&local_3a4)[(int)pppppuVar21]) + ZEXT48(pppuVar18);
          (&local_3a4)[(int)pppppuVar21] = (uint ****)(uint ***)lVar3;
          pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
          pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
        } while (pppppuVar21 != pppppuVar19);
        if (pppuVar18 != (uint ***)0x0) {
          if ((uint *****)0x72 < local_3a8) goto LAB_004f4cda;
          (&local_3a4)[(int)local_3a8] = (uint ****)pppuVar18;
          local_3a8 = (uint *****)((int)local_3a8 + 1);
        }
      }
    }
  }
  pcVar20 = local_768;
  local_74c = (uint *****)local_768;
  if (local_1d8[0] != (uint *****)0x0) {
    ppppuVar22 = (uint ****)0x0;
    pppppuVar19 = (uint *****)0x0;
    do {
      lVar3 = ZEXT48(local_1d8[(int)pppppuVar19 + 1]) * 10 + ZEXT48(ppppuVar22);
      local_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
      ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
      pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
    } while (pppppuVar19 != local_1d8[0]);
    if (ppppuVar22 != (uint ****)0x0) {
      if (local_1d8[0] < (uint *****)0x73) {
        local_1d8[(int)local_1d8[0] + 1] = (uint *****)ppppuVar22;
        local_1d8[0] = (uint *****)((int)local_1d8[0] + 1);
      }
      else {
        local_978 = 0;
        local_1d8[0] = (uint *****)0x0;
        _memcpy_s(local_1d8 + 1,0x1cc,local_974,0);
      }
    }
  }
  iVar6 = thunk_FUN_004cc280();
  if (iVar6 == 10) {
    local_764 = local_764 + 1;
    local_74c = (uint *****)(pcVar20 + 1);
    *pcVar20 = '1';
    if (local_3a8 != (uint *****)0x0) {
      pppuVar18 = (uint ***)0x0;
      pppppuVar19 = (uint *****)0x0;
      do {
        local_74c = (uint *****)(pcVar20 + 1);
        lVar3 = ZEXT48((&local_3a4)[(int)pppppuVar19]) * 10 + ZEXT48(pppuVar18);
        (&local_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
        pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
        pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
      } while (pppppuVar19 != local_3a8);
      if (pppuVar18 != (uint ***)0x0) {
        if (local_3a8 < (uint *****)0x73) {
          (&local_3a4)[(int)local_3a8] = (uint ****)pppuVar18;
          local_3a8 = (uint *****)((int)local_3a8 + 1);
        }
        else {
          local_978 = 0;
          local_3a8 = (uint *****)0x0;
          _memcpy_s(&local_3a4,0x1cc,local_974,0);
        }
      }
    }
LAB_004f52da:
    pcVar20 = pcVar20 + 1;
    uVar11 = local_764;
  }
  else {
    if (iVar6 != 0) {
      local_74c = (uint *****)(pcVar20 + 1);
      *pcVar20 = (char)iVar6 + '0';
      goto LAB_004f52da;
    }
    uVar11 = local_764 - 1;
  }
  local_790[1] = uVar11;
  if (((-1 < (int)uVar11) && (local_78c < 0x80000000)) && (param_4 == 0)) {
    local_78c = (char *)((int)local_78c + uVar11);
  }
  if (param_7 - 1U < local_78c) {
    local_78c = (char *)(param_7 - 1U);
  }
  local_78c = local_768 + (int)local_78c;
  local_751 = '\0';
  if (pcVar20 != local_78c) {
    do {
      pppppuVar19 = local_74c;
      if (local_1d8[0] == (uint *****)0x0) break;
      ppppuVar22 = (uint ****)0x0;
      pppppuVar21 = (uint *****)0x0;
      do {
        lVar3 = ZEXT48(local_1d8[(int)pppppuVar21 + 1]) * 1000000000 + ZEXT48(ppppuVar22);
        local_1d8[(int)pppppuVar21 + 1] = (uint *****)(uint ****)lVar3;
        ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
        pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
      } while (pppppuVar21 != local_1d8[0]);
      if (ppppuVar22 != (uint ****)0x0) {
        if (local_1d8[0] < (uint *****)0x73) {
          local_1d8[(int)local_1d8[0] + 1] = (uint *****)ppppuVar22;
          local_1d8[0] = (uint *****)((int)local_1d8[0] + 1);
        }
        else {
          local_978 = 0;
          local_1d8[0] = (uint *****)0x0;
          _memcpy_s(local_1d8 + 1,0x1cc,local_974,0);
        }
      }
      uVar11 = thunk_FUN_004cc280();
      uVar12 = 8;
      do {
        cVar13 = (char)(uVar11 % (uint)local_780) + '0';
        if (uVar12 < (uint)((int)local_78c - (int)pppppuVar19)) {
          *(char *)((int)pppppuVar19 + uVar12) = cVar13;
        }
        else if (cVar13 != '0') {
          local_751 = '\x01';
        }
        uVar12 = uVar12 - 1;
        uVar11 = uVar11 / (uint)local_780;
      } while (uVar12 != 0xffffffff);
      uVar11 = (int)local_78c - (int)pppppuVar19;
      if (9 < (uint)((int)local_78c - (int)pppppuVar19)) {
        uVar11 = 9;
      }
      pcVar20 = (char *)((int)pppppuVar19 + uVar11);
      local_74c = (uint *****)pcVar20;
    } while (pcVar20 != local_78c);
  }
  *pcVar20 = '\0';
  if ((local_1d8[0] != (uint *****)0x0) || (local_751 != '\0')) {
    uVar15 = 0;
  }
  thunk_FUN_004d8190((int)&local_774 + 4,local_798,local_794);
LAB_004f5449:
  if (local_79c != '\0') {
    thunk_FUN_004f8370(local_7a4);
  }
  return uVar15;
}

