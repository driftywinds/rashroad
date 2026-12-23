
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
thunk_FUN_004f3faf(uint *****param_1,uint param_2,int param_3,int param_4,undefined4 *param_5,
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
  undefined1 auStack_b44 [460];
  undefined4 uStack_978;
  uint ***apppuStack_974 [115];
  uint uStack_7a8;
  byte abStack_7a4 [8];
  char cStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 *puStack_790;
  char *pcStack_78c;
  uint *****pppppuStack_788;
  uint *****pppppuStack_784;
  uint *****pppppuStack_780;
  undefined8 uStack_77c;
  undefined8 uStack_774;
  uint *****pppppuStack_76c;
  char *pcStack_768;
  uint uStack_764;
  uint *****pppppuStack_760;
  uint *****pppppuStack_75c;
  uint *****pppppuStack_758;
  char cStack_751;
  uint *****pppppuStack_750;
  uint *****pppppuStack_74c;
  uint *****pppppuStack_748;
  uint ****appppuStack_744 [115];
  uint *****pppppuStack_578;
  uint ****appppuStack_574 [115];
  uint *****pppppuStack_3a8;
  uint ****ppppuStack_3a4;
  uint ***apppuStack_3a0 [114];
  uint *****apppppuStack_1d8 [2];
  uint ****appppuStack_1d0 [114];
  uint ***pppuStack_8;
  
  pppuStack_8 = (uint ***)(DAT_005a58c0 ^ (uint)(appppuStack_1d0 + 0x73));
  puStack_790 = param_5;
  pcStack_768 = param_6;
  fegetenv(abStack_7a4);
  uVar15 = 1;
  cStack_79c = (abStack_7a4[0] & 0x1f) != 0x1f;
  if ((bool)cStack_79c) {
    thunk_FUN_004f83e0(abStack_7a4);
  }
  uVar11 = param_2;
  uVar4 = 0x20;
  if (((int)param_2 < 1) && ((int)param_2 < 0)) {
    uVar4 = 0x2d;
  }
  *puStack_790 = uVar4;
  puStack_790[2] = pcStack_768;
  thunk_FUN_004d8190(&uStack_7a8,0);
  if (((uVar11 & 0x7ff00000) == 0) &&
     ((param_1 == (uint *****)0x0 && (uVar11 & 0xfffff) == 0 || ((uStack_7a8 & 0x1000000) != 0)))) {
    puStack_790[1] = 0;
LAB_004f40c7:
    iVar6 = thunk_FUN_004db352(pcStack_768,param_7);
    if (iVar6 != 0) {
LAB_004f5470:
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_004f5449;
  }
  _Var5 = __acrt_fp_classify((double *)&param_1);
  if (_Var5 != 0) {
    puStack_790[1] = 1;
    if (_Var5 == 1) {
      iVar6 = thunk_FUN_004db352(pcStack_768,param_7);
      if (iVar6 != 0) goto LAB_004f5470;
      uVar15 = 0;
      goto LAB_004f5449;
    }
    if (((_Var5 == 2) || (_Var5 == 3)) || (_Var5 == 4)) goto LAB_004f40c7;
  }
  param_2 = uVar11 & 0x7fffffff;
  uStack_794 = 0x8001f;
  thunk_FUN_004d8190(&uStack_798,0,0);
  thunk_FUN_004d8190((int)&uStack_774 + 4,0x8001f,uStack_794);
  uStack_77c = CONCAT44(param_2,param_1);
  pcStack_78c = (char *)(param_3 + 1);
  uStack_774 = (ulonglong)(uint)uStack_774;
  bVar23 = (param_2 >> 0x14 & 0x7ff) != 0;
  if (bVar23) {
    iVar6 = 0x100000;
  }
  else {
    uStack_774 = 0;
    uStack_774._4_4_ = 0;
    iVar6 = uStack_774._4_4_;
  }
  pppppuStack_758 = (uint *****)0x0;
  pppppuStack_780 = param_1;
  pppuVar18 = (uint ***)((param_2 & 0xfffff) + iVar6);
  pppppuStack_74c = (uint *****)((uint)!bVar23 + (param_2 >> 0x14 & 0x7ff));
  pppppuVar19 = param_1;
  uVar11 = param_2;
  thunk_FUN_004f8460();
  uStack_774 = CONCAT44(uVar11,pppppuVar19);
  fVar24 = (float10)thunk_FUN_004f8800();
  dVar1 = (double)fVar24;
  uStack_764 = (uint)fVar24;
  if ((uStack_764 == 0x7fffffff) || (uStack_764 == 0x80000000)) {
    uStack_764 = 0;
  }
  apppppuStack_1d8[1] = pppppuStack_780;
  appppuStack_1d0[0] = (uint ****)pppuVar18;
  pppppuStack_3a8 = (uint *****)0x0;
  apppppuStack_1d8[0] = (uint *****)((pppuVar18 != (uint ***)0x0) + 1);
  if (pppppuStack_74c < (uint *****)0x433) {
    if (pppppuStack_74c == (uint *****)0x35) {
LAB_004f4742:
      iVar6 = 8;
      if (pppuVar18 == (uint ***)0x0) {
        iVar6 = 4;
      }
      uStack_774 = (ulonglong)dVar1 & 0xffffffff;
      uVar11 = *(uint *)((int)apppppuStack_1d8 + iVar6);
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
      pppppuVar19 = (uint *****)((uint)(iVar6 == 0x20) + (int)apppppuStack_1d8[0]);
      if (pppppuVar19 < (uint *****)0x74) {
        if ((uint ****)((int)pppppuVar19 - 1U) != (uint ****)0xffffffff) {
          ppppuVar22 = (uint ****)((int)pppppuVar19 - 2);
          ppppuVar7 = (uint ****)((int)pppppuVar19 - 1U);
          pppppuVar21 = apppppuStack_1d8[0];
          while( true ) {
            if (ppppuVar7 < pppppuVar21) {
              ppppuVar8 = (uint ****)apppppuStack_1d8[(int)ppppuVar7 + 1];
            }
            else {
              ppppuVar8 = (uint ****)0x0;
            }
            if (ppppuVar22 < pppppuVar21) {
              ppppuVar14 = (uint ****)apppppuStack_1d8[(int)ppppuVar7];
            }
            else {
              ppppuVar14 = (uint ****)0x0;
            }
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            apppppuStack_1d8[(int)ppppuVar7 + 1] =
                 (uint *****)((uint)ppppuVar14 >> 0x1f | (int)ppppuVar8 * 2);
            if ((uint ****)((int)ppppuVar7 - 1U) == (uint ****)0xffffffff) break;
            ppppuVar7 = (uint ****)((int)ppppuVar7 - 1U);
            pppppuVar21 = apppppuStack_1d8[0];
          }
        }
        apppppuStack_1d8[0] = pppppuVar19;
      }
      else {
        pppppuStack_578 = (uint *****)0x0;
        apppppuStack_1d8[0] = (uint *****)0x0;
        _memcpy_s(apppppuStack_1d8 + 1,0x1cc,appppuStack_574,0);
      }
      uVar11 = 0x434 - (int)pppppuStack_74c;
      uVar12 = uVar11 >> 5;
      _memset(appppuStack_574,0,uVar12 * 4);
      appppuStack_574[uVar12] = (uint ****)(1 << ((byte)uVar11 & 0x1f));
    }
    else {
      appppuStack_574[0] = (uint ****)0x0;
      appppuStack_574[1] = (uint ****)0x100000;
      pppppuStack_578 = (uint *****)0x2;
      if (pppuVar18 == (uint ***)0x0) goto LAB_004f4742;
      iVar6 = 0;
      do {
        if (*(int *)((int)appppuStack_574 + iVar6) != *(int *)((int)apppppuStack_1d8 + iVar6 + 4))
        goto LAB_004f4742;
        iVar6 = iVar6 + 4;
      } while (iVar6 != 8);
      iVar6 = 0x1f;
      if (pppuVar18 != (uint ***)0x0) {
        for (; (uint)pppuVar18 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      uStack_774 = (ulonglong)dVar1 & 0xffffffff;
      if (pppuVar18 == (uint ***)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      pppppuVar19 = (uint *****)((uint)(0x20U - iVar6 < 2) + (int)apppppuStack_1d8[0]);
      if (pppppuVar19 < (uint *****)0x74) {
        if ((uint ****)((int)pppppuVar19 - 1U) != (uint ****)0xffffffff) {
          ppppuVar22 = (uint ****)((int)pppppuVar19 - 2);
          ppppuVar7 = (uint ****)((int)pppppuVar19 - 1U);
          pppppuVar21 = apppppuStack_1d8[0];
          while( true ) {
            if (ppppuVar7 < pppppuVar21) {
              ppppuVar8 = (uint ****)apppppuStack_1d8[(int)ppppuVar7 + 1];
            }
            else {
              ppppuVar8 = (uint ****)0x0;
            }
            if (ppppuVar22 < pppppuVar21) {
              ppppuVar14 = (uint ****)apppppuStack_1d8[(int)ppppuVar7];
            }
            else {
              ppppuVar14 = (uint ****)0x0;
            }
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            apppppuStack_1d8[(int)ppppuVar7 + 1] =
                 (uint *****)((uint)ppppuVar14 >> 0x1e | (int)ppppuVar8 << 2);
            if ((uint ****)((int)ppppuVar7 - 1U) == (uint ****)0xffffffff) break;
            ppppuVar7 = (uint ****)((int)ppppuVar7 - 1U);
            pppppuVar21 = apppppuStack_1d8[0];
          }
        }
        apppppuStack_1d8[0] = pppppuVar19;
      }
      else {
        pppppuStack_578 = (uint *****)0x0;
        apppppuStack_1d8[0] = (uint *****)0x0;
        _memcpy_s(apppppuStack_1d8 + 1,0x1cc,appppuStack_574,0);
      }
      uVar11 = 0x435 - (int)pppppuStack_74c;
      uVar12 = uVar11 >> 5;
      _memset(appppuStack_574,0,uVar12 * 4);
      appppuStack_574[uVar12] = (uint ****)(1 << ((byte)uVar11 & 0x1f));
    }
    pppppuStack_578 = (uint *****)(uVar12 + 1);
    pppppuStack_3a8 = pppppuStack_578;
    _memcpy_s(&ppppuStack_3a4,0x1cc,appppuStack_574,(int)pppppuStack_578 * 4);
  }
  else {
    appppuStack_574[0] = (uint ****)0x0;
    appppuStack_574[1] = (uint ****)0x100000;
    pppppuStack_578 = (uint *****)0x2;
    if (pppuVar18 == (uint ***)0x0) {
LAB_004f4479:
      pppppuStack_76c = (uint *****)((int)pppppuStack_74c - 0x432U & 0x1f);
      pppppuStack_74c = (uint *****)((int)pppppuStack_74c - 0x432U >> 5);
      pppppuStack_788 = (uint *****)(0x20 - (int)pppppuStack_76c);
      uVar11 = 1 << ((uint)pppppuStack_788 & 0x1f);
      uVar12 = 0;
      if ((uint *****)0x1f < pppppuStack_788) {
        uVar12 = uVar11;
      }
      uStack_774 = (ulonglong)dVar1 & 0xffffffff;
      pppppuStack_784 = (uint *****)((uVar11 ^ uVar12) - 1);
      uStack_77c = CONCAT44(~(uint)pppppuStack_784,(undefined4)uStack_77c);
      ppppuVar22 = (uint ****)apppppuStack_1d8[(int)apppppuStack_1d8[0]];
      iVar6 = 0x1f;
      if (ppppuVar22 != (uint ****)0x0) {
        for (; (uint)ppppuVar22 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      if (ppppuVar22 == (uint ****)0x0) {
        pppppuStack_75c = (uint *****)0x0;
      }
      else {
        pppppuStack_75c = (uint *****)(iVar6 + 1);
      }
      if (((uint)((int)pppppuStack_74c + (int)apppppuStack_1d8[0]) < 0x74) &&
         (pppppuStack_780 =
               (uint *****)
               ((int)pppppuStack_74c +
               (int)apppppuStack_1d8[0] +
               (uint)((uint *****)(0x20 - (int)pppppuStack_75c) < pppppuStack_76c)),
         pppppuStack_780 < (uint *****)0x74)) {
        pppppuStack_760 = (uint *****)((int)pppppuStack_74c + -1);
        pppppuStack_750 = (uint *****)((int)pppppuStack_780 + -1);
        if (pppppuStack_750 != pppppuStack_760) {
          ppppuVar22 = (uint ****)((int)pppppuStack_750 - (int)pppppuStack_74c);
          pppppuStack_758 = (uint *****)(apppppuStack_1d8 + (int)ppppuVar22);
          pppppuVar19 = apppppuStack_1d8[0];
          while( true ) {
            if (ppppuVar22 < pppppuVar19) {
              pppppuStack_75c = (uint *****)pppppuStack_758[1];
            }
            else {
              pppppuStack_75c = (uint *****)0x0;
            }
            if ((uint ****)((int)ppppuVar22 - 1U) < pppppuVar19) {
              ppppuVar7 = *pppppuStack_758;
            }
            else {
              ppppuVar7 = (uint ****)0x0;
            }
            apppppuStack_1d8[(int)pppppuStack_750 + 1] =
                 (uint *****)
                 (((uint)ppppuVar7 & ~(uint)pppppuStack_784) >> ((byte)pppppuStack_788 & 0x1f) |
                 ((uint)pppppuStack_75c & (uint)pppppuStack_784) << (sbyte)pppppuStack_76c);
            pppppuStack_750 = (uint *****)((int)pppppuStack_750 + -1);
            pppppuStack_758 = pppppuStack_758 + -1;
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            if (pppppuStack_750 == pppppuStack_760) break;
            pppppuVar19 = apppppuStack_1d8[0];
          }
        }
        if (pppppuStack_74c != (uint *****)0x0) {
          pppppuVar19 = (uint *****)apppppuStack_1d8;
          for (pppppuVar21 = pppppuStack_74c; pppppuVar19 = pppppuVar19 + 1,
              pppppuVar21 != (uint *****)0x0; pppppuVar21 = (uint *****)((int)pppppuVar21 + -1)) {
            *pppppuVar19 = (uint ****)0x0;
          }
        }
        apppppuStack_1d8[0] = pppppuStack_780;
      }
      else {
        pppppuStack_578 = (uint *****)0x0;
        apppppuStack_1d8[0] = (uint *****)0x0;
        _memcpy_s(apppppuStack_1d8 + 1,0x1cc,appppuStack_574,0);
      }
      appppuStack_574[0] = (uint ****)0x2;
    }
    else {
      iVar6 = 0;
      do {
        if (*(int *)((int)appppuStack_574 + iVar6) != *(int *)((int)apppppuStack_1d8 + iVar6 + 4))
        goto LAB_004f4479;
        iVar6 = iVar6 + 4;
      } while (iVar6 != 8);
      pppppuStack_760 = (uint *****)((int)pppppuStack_74c - 0x431U & 0x1f);
      pppppuStack_75c = (uint *****)((int)pppppuStack_74c - 0x431U >> 5);
      pppppuStack_784 = (uint *****)(0x20 - (int)pppppuStack_760);
      uVar11 = 1 << ((uint)pppppuStack_784 & 0x1f);
      uVar12 = 0;
      if ((uint *****)0x1f < pppppuStack_784) {
        uVar12 = uVar11;
      }
      uStack_774 = (ulonglong)dVar1 & 0xffffffff;
      pppppuStack_788 = (uint *****)((uVar11 ^ uVar12) - 1);
      pppppuStack_780 = (uint *****)~(uint)pppppuStack_788;
      ppppuVar22 = (uint ****)apppppuStack_1d8[(int)apppppuStack_1d8[0]];
      iVar6 = 0x1f;
      if (ppppuVar22 != (uint ****)0x0) {
        for (; (uint)ppppuVar22 >> iVar6 == 0; iVar6 = iVar6 + -1) {
        }
      }
      if (ppppuVar22 == (uint ****)0x0) {
        pppppuStack_758 = (uint *****)0x0;
      }
      else {
        pppppuStack_758 = (uint *****)(iVar6 + 1);
      }
      if ((uint)((int)pppppuStack_75c + (int)apppppuStack_1d8[0]) < 0x74) {
        pppppuVar19 = (uint *****)
                      ((int)pppppuStack_75c +
                      (int)apppppuStack_1d8[0] +
                      (uint)((uint *****)(0x20 - (int)pppppuStack_758) < pppppuStack_760));
        uStack_77c = CONCAT44(pppppuVar19,(undefined4)uStack_77c);
        if ((uint *****)0x73 < pppppuVar19) goto LAB_004f4322;
        pppppuStack_76c = (uint *****)((int)pppppuStack_75c + -1);
        pppppuStack_750 = (uint *****)((int)pppppuVar19 + -1);
        if (pppppuStack_750 != pppppuStack_76c) {
          ppppuVar22 = (uint ****)((int)pppppuStack_750 - (int)pppppuStack_75c);
          pppppuStack_74c = (uint *****)(apppppuStack_1d8 + (int)ppppuVar22);
          pppppuVar21 = apppppuStack_1d8[0];
          while( true ) {
            if (ppppuVar22 < pppppuVar21) {
              pppppuStack_758 = (uint *****)pppppuStack_74c[1];
            }
            else {
              pppppuStack_758 = (uint *****)0x0;
            }
            if ((uint ****)((int)ppppuVar22 - 1U) < pppppuVar21) {
              ppppuVar7 = *pppppuStack_74c;
            }
            else {
              ppppuVar7 = (uint ****)0x0;
            }
            apppppuStack_1d8[(int)pppppuStack_750 + 1] =
                 (uint *****)
                 (((uint)ppppuVar7 & (uint)pppppuStack_780) >> ((byte)pppppuStack_784 & 0x1f) |
                 ((uint)pppppuStack_758 & (uint)pppppuStack_788) << (sbyte)pppppuStack_760);
            pppppuStack_750 = (uint *****)((int)pppppuStack_750 + -1);
            pppppuStack_74c = pppppuStack_74c + -1;
            ppppuVar22 = (uint ****)((int)ppppuVar22 - 1);
            if (pppppuStack_750 == pppppuStack_76c) break;
            pppppuVar21 = apppppuStack_1d8[0];
          }
        }
        if (pppppuStack_75c != (uint *****)0x0) {
          pppppuVar21 = (uint *****)apppppuStack_1d8;
          for (pppppuVar16 = pppppuStack_75c; pppppuVar21 = pppppuVar21 + 1,
              pppppuVar16 != (uint *****)0x0; pppppuVar16 = (uint *****)((int)pppppuVar16 + -1)) {
            *pppppuVar21 = (uint ****)0x0;
          }
        }
        apppppuStack_1d8[0] = pppppuVar19;
      }
      else {
LAB_004f4322:
        pppppuStack_578 = (uint *****)0x0;
        apppppuStack_1d8[0] = (uint *****)0x0;
        _memcpy_s(apppppuStack_1d8 + 1,0x1cc,appppuStack_574,0);
      }
      appppuStack_574[0] = (uint ****)0x4;
    }
    appppuStack_574[1] = (uint ****)0x0;
    pppppuStack_3a8 = (uint *****)0x1;
    pppppuStack_578 = (uint *****)0x1;
    _memcpy_s(&ppppuStack_3a4,0x1cc,appppuStack_574,4);
  }
  uVar15 = 1;
  pppppuStack_780 = (uint *****)0xa;
  if ((int)uStack_764 < 0) {
    uStack_774 = CONCAT44(-uStack_764,(uint)uStack_774);
    pppppuStack_76c = (uint *****)(-uStack_764 / 10);
    if (pppppuStack_76c != (uint *****)0x0) {
      do {
        pppppuStack_75c = pppppuStack_76c;
        if ((uint *****)0x26 < pppppuStack_76c) {
          pppppuStack_75c = (uint *****)0x26;
        }
        bVar2 = (&DAT_0058255f)[(int)pppppuStack_75c * 4];
        uVar11 = (uint)(byte)(&DAT_0058255e)[(int)pppppuStack_75c * 4];
        pppppuStack_578 = (uint *****)(uVar11 + bVar2);
        _memset(appppuStack_574,0,uVar11 * 4);
        thunk_FUN_0048a7a0(appppuStack_574 + uVar11,
                           &DAT_00581a88 +
                           (uint)*(ushort *)(&DAT_0058255c + (int)pppppuStack_75c * 4) * 4,
                           (uint)bVar2 << 2);
        pppppuVar19 = apppppuStack_1d8[1];
        if ((uint *****)0x1 < pppppuStack_578) {
          if (apppppuStack_1d8[0] < (uint *****)0x2) {
            apppppuStack_1d8[0] = pppppuStack_578;
            _memcpy_s(apppppuStack_1d8 + 1,0x1cc,appppuStack_574,(int)pppppuStack_578 << 2);
            if (pppppuVar19 != (uint *****)0x0) {
              if ((pppppuVar19 != (uint *****)0x1) && (apppppuStack_1d8[0] != (uint *****)0x0)) {
                ppppuVar22 = (uint ****)0x0;
                uStack_77c = CONCAT44(apppppuStack_1d8[0],(undefined4)uStack_77c);
                pppppuVar21 = (uint *****)0x0;
                do {
                  lVar3 = ZEXT48(pppppuVar19) * ZEXT48(apppppuStack_1d8[(int)pppppuVar21 + 1]) +
                          ZEXT48(ppppuVar22);
                  apppppuStack_1d8[(int)pppppuVar21 + 1] = (uint *****)(uint ****)lVar3;
                  ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
                  pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
                } while (pppppuVar21 != apppppuStack_1d8[0]);
                goto LAB_004f4df4;
              }
              goto LAB_004f5088;
            }
LAB_004f4d95:
            uStack_978 = 0;
            apppppuStack_1d8[0] = (uint *****)0x0;
            rVar10 = 0;
            ppppuVar22 = apppuStack_974;
          }
          else {
            pppppuVar19 = (uint *****)(apppppuStack_1d8 + 1);
            pppppuStack_758 = appppuStack_574;
            if (apppppuStack_1d8[0] <= pppppuStack_578) {
              pppppuVar19 = appppuStack_574;
              pppppuStack_758 = (uint *****)(apppppuStack_1d8 + 1);
            }
            uStack_77c = CONCAT44(pppppuVar19,(undefined4)uStack_77c);
            pppppuStack_788 = pppppuStack_578;
            pppppuStack_784 = apppppuStack_1d8[0];
            if (apppppuStack_1d8[0] > pppppuStack_578) {
              pppppuStack_788 = apppppuStack_1d8[0];
              pppppuStack_784 = pppppuStack_578;
            }
            apppppuStack_1d8[0] = (uint *****)0x0;
            pppppuVar21 = (uint *****)0x0;
            pppppuStack_748 = (uint *****)0x0;
            if (pppppuStack_784 != (uint *****)0x0) {
              do {
                if (pppppuStack_758[(int)pppppuVar21] == (uint ****)0x0) {
                  if (pppppuVar21 == apppppuStack_1d8[0]) {
                    appppuStack_744[(int)pppppuVar21] = (uint ****)0x0;
                    apppppuStack_1d8[0] = (uint *****)((int)pppppuVar21 + 1);
                    pppppuStack_748 = apppppuStack_1d8[0];
                  }
                }
                else {
                  pppppuStack_74c = (uint *****)0x0;
                  pppppuStack_750 = (uint *****)0x0;
                  pppppuVar16 = pppppuVar21;
                  if (pppppuStack_788 != (uint *****)0x0) {
                    do {
                      if (pppppuVar16 == (uint *****)0x73) break;
                      if (pppppuVar16 == apppppuStack_1d8[0]) {
                        appppuStack_744[(int)pppppuVar16] = (uint ****)0x0;
                        pppppuStack_748 = (uint *****)((int)pppppuStack_750 + 1 + (int)pppppuVar21);
                      }
                      ppppuVar22 = pppppuVar19[(int)pppppuStack_750];
                      ppppuVar7 = pppppuStack_758[(int)pppppuVar21];
                      uVar11 = (uint)(ZEXT48(ppppuVar22) * ZEXT48(ppppuVar7));
                      pppuVar18 = (uint ***)appppuStack_744[(int)pppppuVar16];
                      uVar12 = uVar11 + (int)appppuStack_744[(int)pppppuVar16];
                      appppuStack_744[(int)pppppuVar16] = (uint ****)(uVar12 + (int)pppppuStack_74c)
                      ;
                      pppppuStack_74c =
                           (uint *****)
                           ((int)(ZEXT48(ppppuVar22) * ZEXT48(ppppuVar7) >> 0x20) +
                            (uint)CARRY4(uVar11,(uint)pppuVar18) +
                           (uint)CARRY4(uVar12,(uint)pppppuStack_74c));
                      pppppuStack_750 = (uint *****)((int)pppppuStack_750 + 1);
                      pppppuVar16 = (uint *****)((int)pppppuVar16 + 1);
                      apppppuStack_1d8[0] = pppppuStack_748;
                    } while (pppppuStack_750 != pppppuStack_788);
                    if (pppppuStack_74c != (uint *****)0x0) {
                      pppppuVar17 = pppppuVar16;
                      pppppuStack_760 = appppuStack_744 + (int)pppppuVar16;
                      do {
                        if (pppppuVar17 == (uint *****)0x73) goto LAB_004f512c;
                        pppppuVar16 = (uint *****)((int)pppppuVar17 + 1);
                        if (pppppuVar17 == apppppuStack_1d8[0]) {
                          *pppppuStack_760 = (uint ****)0x0;
                          pppppuStack_748 = pppppuVar16;
                        }
                        pppppuVar9 = pppppuStack_760 + 1;
                        ppppuVar22 = *pppppuStack_760;
                        *pppppuStack_760 = (uint ****)((int)*pppppuStack_760 + (int)pppppuStack_74c)
                        ;
                        pppppuStack_74c =
                             (uint *****)(uint)CARRY4((uint)ppppuVar22,(uint)pppppuStack_74c);
                        apppppuStack_1d8[0] = pppppuStack_748;
                        pppppuVar17 = pppppuVar16;
                        pppppuStack_760 = pppppuVar9;
                      } while (pppppuStack_74c != (uint *****)0x0);
                    }
                  }
                  if (pppppuVar16 == (uint *****)0x73) {
LAB_004f512c:
                    apppppuStack_1d8[0] = (uint *****)0x0;
                    _memcpy_s(apppppuStack_1d8 + 1,0x1cc,auStack_b44,0);
                    goto LAB_004f5156;
                  }
                }
                pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
              } while (pppppuVar21 != pppppuStack_784);
            }
            rVar10 = (int)apppppuStack_1d8[0] << 2;
            ppppuVar22 = (uint ****)appppuStack_744;
          }
          _memcpy_s(apppppuStack_1d8 + 1,0x1cc,ppppuVar22,rVar10);
          goto LAB_004f5088;
        }
        if (appppuStack_574[0] == (uint ****)0x0) goto LAB_004f4d95;
        if ((appppuStack_574[0] == (uint ****)0x1) || (apppppuStack_1d8[0] == (uint *****)0x0)) {
LAB_004f5088:
          bVar23 = true;
        }
        else {
          ppppuVar22 = (uint ****)0x0;
          uStack_77c = CONCAT44(apppppuStack_1d8[0],(undefined4)uStack_77c);
          pppppuVar19 = (uint *****)0x0;
          do {
            lVar3 = ZEXT48(appppuStack_574[0]) * ZEXT48(apppppuStack_1d8[(int)pppppuVar19 + 1]) +
                    ZEXT48(ppppuVar22);
            apppppuStack_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
            ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
            pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
          } while (pppppuVar19 != apppppuStack_1d8[0]);
LAB_004f4df4:
          if (ppppuVar22 == (uint ****)0x0) goto LAB_004f5088;
          if (apppppuStack_1d8[0] < (uint *****)0x73) {
            apppppuStack_1d8[(int)apppppuStack_1d8[0] + 1] = (uint *****)ppppuVar22;
            apppppuStack_1d8[0] = (uint *****)((int)apppppuStack_1d8[0] + 1);
            goto LAB_004f5088;
          }
          uStack_978 = 0;
          apppppuStack_1d8[0] = (uint *****)0x0;
          _memcpy_s(apppppuStack_1d8 + 1,0x1cc,apppuStack_974,0);
          bVar23 = false;
        }
        if (!bVar23) goto LAB_004f5156;
        pppppuStack_76c = (uint *****)((int)pppppuStack_76c - (int)pppppuStack_75c);
      } while (pppppuStack_76c != (uint *****)0x0);
    }
    if (uStack_774._4_4_ % 10 != 0) {
      uVar11 = *(uint *)(&DAT_00582614 + (uStack_774._4_4_ % 10) * 4);
      uStack_774 = CONCAT44(uVar11,(uint)uStack_774);
      if (uVar11 == 0) {
LAB_004f5156:
        apppppuStack_1d8[0] = (uint *****)0x0;
        pppppuVar19 = (uint *****)(apppppuStack_1d8 + 1);
        goto LAB_004f5172;
      }
      if ((uVar11 != 1) && (apppppuStack_1d8[0] != (uint *****)0x0)) {
        ppppuVar22 = (uint ****)0x0;
        pppppuVar19 = (uint *****)0x0;
        do {
          lVar3 = (ulonglong)uVar11 * ZEXT48(apppppuStack_1d8[(int)pppppuVar19 + 1]) +
                  ZEXT48(ppppuVar22);
          apppppuStack_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
          ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
          pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
        } while (pppppuVar19 != apppppuStack_1d8[0]);
        if (ppppuVar22 != (uint ****)0x0) {
          if ((uint *****)0x72 < apppppuStack_1d8[0]) goto LAB_004f5156;
          apppppuStack_1d8[(int)apppppuStack_1d8[0] + 1] = (uint *****)ppppuVar22;
          apppppuStack_1d8[0] = (uint *****)((int)apppppuStack_1d8[0] + 1);
        }
      }
    }
  }
  else {
    pppppuStack_76c = (uint *****)(uStack_764 / 10);
    pppppuVar19 = pppppuStack_3a8;
    if (pppppuStack_76c != (uint *****)0x0) {
      pppppuStack_74c = pppppuStack_3a8;
      do {
        pppppuStack_75c = pppppuStack_76c;
        if ((uint *****)0x26 < pppppuStack_76c) {
          pppppuStack_75c = (uint *****)0x26;
        }
        bVar2 = (&DAT_0058255f)[(int)pppppuStack_75c * 4];
        uVar11 = (uint)(byte)(&DAT_0058255e)[(int)pppppuStack_75c * 4];
        pppppuStack_578 = (uint *****)(uVar11 + bVar2);
        _memset(appppuStack_574,0,uVar11 * 4);
        thunk_FUN_0048a7a0(appppuStack_574 + uVar11,
                           &DAT_00581a88 +
                           (uint)*(ushort *)(&DAT_0058255c + (int)pppppuStack_75c * 4) * 4,
                           (uint)bVar2 << 2);
        ppppuVar22 = ppppuStack_3a4;
        if (pppppuStack_578 < (uint *****)0x2) {
          if (appppuStack_574[0] == (uint ****)0x0) {
LAB_004f4906:
            pppppuStack_578 = (uint *****)0x0;
            pppppuStack_3a8 = (uint *****)0x0;
            rVar10 = 0;
            ppppuVar22 = (uint ****)appppuStack_574;
            goto LAB_004f4bea;
          }
          if ((appppuStack_574[0] == (uint ****)0x1) || (pppppuStack_74c == (uint *****)0x0))
          goto LAB_004f4c0b;
          pppuVar18 = (uint ***)0x0;
          pppppuVar19 = (uint *****)0x0;
          do {
            lVar3 = ZEXT48(appppuStack_574[0]) * ZEXT48((&ppppuStack_3a4)[(int)pppppuVar19]) +
                    ZEXT48(pppuVar18);
            (&ppppuStack_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
            pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
            pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
          } while (pppppuVar19 != pppppuStack_74c);
LAB_004f495e:
          if (pppuVar18 == (uint ***)0x0) {
LAB_004f4c05:
            pppppuStack_74c = pppppuStack_3a8;
            goto LAB_004f4c0b;
          }
          if (pppppuStack_3a8 < (uint *****)0x73) {
            (&ppppuStack_3a4)[(int)pppppuStack_3a8] = (uint ****)pppuVar18;
            pppppuStack_3a8 = (uint *****)((int)pppppuStack_3a8 + 1);
            goto LAB_004f4c05;
          }
          pppppuStack_578 = (uint *****)0x0;
          pppppuStack_3a8 = (uint *****)0x0;
          _memcpy_s(&ppppuStack_3a4,0x1cc,appppuStack_574,0);
          bVar23 = false;
          pppppuStack_74c = pppppuStack_3a8;
        }
        else {
          if ((uint *****)0x1 < pppppuStack_74c) {
            pppppuVar19 = &ppppuStack_3a4;
            pppppuStack_760 = appppuStack_574;
            if (pppppuStack_74c <= pppppuStack_578) {
              pppppuVar19 = appppuStack_574;
              pppppuStack_760 = &ppppuStack_3a4;
            }
            uStack_77c = CONCAT44(pppppuVar19,(undefined4)uStack_77c);
            pppppuStack_788 = pppppuStack_578;
            pppppuStack_784 = pppppuStack_74c;
            if (pppppuStack_74c > pppppuStack_578) {
              pppppuStack_788 = pppppuStack_74c;
              pppppuStack_784 = pppppuStack_578;
            }
            pppppuStack_3a8 = (uint *****)0x0;
            pppppuVar21 = (uint *****)0x0;
            pppppuStack_748 = (uint *****)0x0;
            if (pppppuStack_784 != (uint *****)0x0) {
              do {
                if (pppppuStack_760[(int)pppppuVar21] == (uint ****)0x0) {
                  if (pppppuVar21 == pppppuStack_3a8) {
                    appppuStack_744[(int)pppppuVar21] = (uint ****)0x0;
                    pppppuStack_3a8 = (uint *****)((int)pppppuVar21 + 1);
                    pppppuStack_748 = pppppuStack_3a8;
                  }
                }
                else {
                  pppppuStack_74c = (uint *****)0x0;
                  pppppuStack_750 = (uint *****)0x0;
                  pppppuVar16 = pppppuVar21;
                  if (pppppuStack_788 != (uint *****)0x0) {
                    do {
                      if (pppppuVar16 == (uint *****)0x73) break;
                      if (pppppuVar16 == pppppuStack_3a8) {
                        appppuStack_744[(int)pppppuVar16] = (uint ****)0x0;
                        pppppuStack_748 = (uint *****)((int)pppppuStack_750 + 1 + (int)pppppuVar21);
                      }
                      ppppuVar7 = pppppuVar19[(int)pppppuStack_750];
                      ppppuVar8 = pppppuStack_760[(int)pppppuVar21];
                      uVar11 = (uint)(ZEXT48(ppppuVar7) * ZEXT48(ppppuVar8));
                      uVar12 = uVar11 + (int)pppppuStack_74c;
                      ppppuVar22 = (uint ****)(appppuStack_744 + (int)pppppuVar16);
                      pppuVar18 = *ppppuVar22;
                      *ppppuVar22 = (uint ***)((int)*ppppuVar22 + uVar12);
                      pppppuStack_74c =
                           (uint *****)
                           ((int)(ZEXT48(ppppuVar7) * ZEXT48(ppppuVar8) >> 0x20) +
                            (uint)CARRY4(uVar11,(uint)pppppuStack_74c) +
                           (uint)CARRY4((uint)pppuVar18,uVar12));
                      pppppuStack_750 = (uint *****)((int)pppppuStack_750 + 1);
                      pppppuVar16 = (uint *****)((int)pppppuVar16 + 1);
                      pppppuStack_3a8 = pppppuStack_748;
                    } while (pppppuStack_750 != pppppuStack_788);
                    if (pppppuStack_74c != (uint *****)0x0) {
                      pppppuVar17 = pppppuVar16;
                      pppppuStack_750 = appppuStack_744 + (int)pppppuVar16;
                      do {
                        if (pppppuVar17 == (uint *****)0x73) goto LAB_004f4cb0;
                        pppppuVar16 = (uint *****)((int)pppppuVar17 + 1);
                        if (pppppuVar17 == pppppuStack_3a8) {
                          *pppppuStack_750 = (uint ****)0x0;
                          pppppuStack_748 = pppppuVar16;
                        }
                        pppppuVar9 = pppppuStack_750 + 1;
                        ppppuVar22 = *pppppuStack_750;
                        *pppppuStack_750 = (uint ****)((int)*pppppuStack_750 + (int)pppppuStack_74c)
                        ;
                        pppppuStack_74c =
                             (uint *****)(uint)CARRY4((uint)ppppuVar22,(uint)pppppuStack_74c);
                        pppppuStack_3a8 = pppppuStack_748;
                        pppppuVar17 = pppppuVar16;
                        pppppuStack_750 = pppppuVar9;
                      } while (pppppuStack_74c != (uint *****)0x0);
                    }
                  }
                  if (pppppuVar16 == (uint *****)0x73) {
LAB_004f4cb0:
                    pppppuStack_3a8 = (uint *****)0x0;
                    _memcpy_s(&ppppuStack_3a4,0x1cc,auStack_b44,0);
                    goto LAB_004f4cda;
                  }
                }
                pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
              } while (pppppuVar21 != pppppuStack_784);
            }
            rVar10 = (int)pppppuStack_3a8 << 2;
            ppppuVar22 = (uint ****)appppuStack_744;
LAB_004f4bea:
            _memcpy_s(&ppppuStack_3a4,0x1cc,ppppuVar22,rVar10);
            goto LAB_004f4c05;
          }
          uStack_77c = CONCAT44(ppppuStack_3a4,(undefined4)uStack_77c);
          pppppuStack_3a8 = pppppuStack_578;
          _memcpy_s(&ppppuStack_3a4,0x1cc,appppuStack_574,(int)pppppuStack_578 << 2);
          if (ppppuVar22 == (uint ****)0x0) goto LAB_004f4906;
          pppppuStack_74c = pppppuStack_3a8;
          if ((ppppuVar22 != (uint ****)0x1) && (pppppuStack_3a8 != (uint *****)0x0)) {
            pppuVar18 = (uint ***)0x0;
            pppppuVar19 = (uint *****)0x0;
            do {
              lVar3 = (uStack_77c >> 0x20) * ZEXT48((&ppppuStack_3a4)[(int)pppppuVar19]) +
                      ZEXT48(pppuVar18);
              (&ppppuStack_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
              pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
              pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
            } while (pppppuVar19 != pppppuStack_3a8);
            goto LAB_004f495e;
          }
LAB_004f4c0b:
          bVar23 = true;
        }
        if (!bVar23) goto LAB_004f4cda;
        pppppuStack_76c = (uint *****)((int)pppppuStack_76c - (int)pppppuStack_75c);
      } while (pppppuStack_76c != (uint *****)0x0);
      pppppuVar19 = pppppuStack_74c;
    }
    if (uStack_764 % 10 != 0) {
      uVar11 = *(uint *)(&DAT_00582614 + (uStack_764 % 10) * 4);
      uStack_77c = CONCAT44(uVar11,(undefined4)uStack_77c);
      if (uVar11 == 0) {
LAB_004f4cda:
        pppppuStack_3a8 = (uint *****)0x0;
        pppppuVar19 = &ppppuStack_3a4;
LAB_004f5172:
        uStack_978 = 0;
        _memcpy_s(pppppuVar19,0x1cc,apppuStack_974,0);
      }
      else if ((uVar11 != 1) && (pppppuVar19 != (uint *****)0x0)) {
        pppuVar18 = (uint ***)0x0;
        pppppuVar21 = (uint *****)0x0;
        do {
          lVar3 = (ulonglong)uVar11 * ZEXT48((&ppppuStack_3a4)[(int)pppppuVar21]) +
                  ZEXT48(pppuVar18);
          (&ppppuStack_3a4)[(int)pppppuVar21] = (uint ****)(uint ***)lVar3;
          pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
          pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
        } while (pppppuVar21 != pppppuVar19);
        if (pppuVar18 != (uint ***)0x0) {
          if ((uint *****)0x72 < pppppuStack_3a8) goto LAB_004f4cda;
          (&ppppuStack_3a4)[(int)pppppuStack_3a8] = (uint ****)pppuVar18;
          pppppuStack_3a8 = (uint *****)((int)pppppuStack_3a8 + 1);
        }
      }
    }
  }
  pcVar20 = pcStack_768;
  pppppuStack_74c = (uint *****)pcStack_768;
  if (apppppuStack_1d8[0] != (uint *****)0x0) {
    ppppuVar22 = (uint ****)0x0;
    pppppuVar19 = (uint *****)0x0;
    do {
      lVar3 = ZEXT48(apppppuStack_1d8[(int)pppppuVar19 + 1]) * 10 + ZEXT48(ppppuVar22);
      apppppuStack_1d8[(int)pppppuVar19 + 1] = (uint *****)(uint ****)lVar3;
      ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
      pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
    } while (pppppuVar19 != apppppuStack_1d8[0]);
    if (ppppuVar22 != (uint ****)0x0) {
      if (apppppuStack_1d8[0] < (uint *****)0x73) {
        apppppuStack_1d8[(int)apppppuStack_1d8[0] + 1] = (uint *****)ppppuVar22;
        apppppuStack_1d8[0] = (uint *****)((int)apppppuStack_1d8[0] + 1);
      }
      else {
        uStack_978 = 0;
        apppppuStack_1d8[0] = (uint *****)0x0;
        _memcpy_s(apppppuStack_1d8 + 1,0x1cc,apppuStack_974,0);
      }
    }
  }
  iVar6 = thunk_FUN_004cc280();
  if (iVar6 == 10) {
    uStack_764 = uStack_764 + 1;
    pppppuStack_74c = (uint *****)(pcVar20 + 1);
    *pcVar20 = '1';
    if (pppppuStack_3a8 != (uint *****)0x0) {
      pppuVar18 = (uint ***)0x0;
      pppppuVar19 = (uint *****)0x0;
      do {
        pppppuStack_74c = (uint *****)(pcVar20 + 1);
        lVar3 = ZEXT48((&ppppuStack_3a4)[(int)pppppuVar19]) * 10 + ZEXT48(pppuVar18);
        (&ppppuStack_3a4)[(int)pppppuVar19] = (uint ****)(uint ***)lVar3;
        pppuVar18 = (uint ***)((ulonglong)lVar3 >> 0x20);
        pppppuVar19 = (uint *****)((int)pppppuVar19 + 1);
      } while (pppppuVar19 != pppppuStack_3a8);
      if (pppuVar18 != (uint ***)0x0) {
        if (pppppuStack_3a8 < (uint *****)0x73) {
          (&ppppuStack_3a4)[(int)pppppuStack_3a8] = (uint ****)pppuVar18;
          pppppuStack_3a8 = (uint *****)((int)pppppuStack_3a8 + 1);
        }
        else {
          uStack_978 = 0;
          pppppuStack_3a8 = (uint *****)0x0;
          _memcpy_s(&ppppuStack_3a4,0x1cc,apppuStack_974,0);
        }
      }
    }
LAB_004f52da:
    pcVar20 = pcVar20 + 1;
    uVar11 = uStack_764;
  }
  else {
    if (iVar6 != 0) {
      pppppuStack_74c = (uint *****)(pcVar20 + 1);
      *pcVar20 = (char)iVar6 + '0';
      goto LAB_004f52da;
    }
    uVar11 = uStack_764 - 1;
  }
  puStack_790[1] = uVar11;
  if (((-1 < (int)uVar11) && (pcStack_78c < 0x80000000)) && (param_4 == 0)) {
    pcStack_78c = (char *)((int)pcStack_78c + uVar11);
  }
  if (param_7 - 1U < pcStack_78c) {
    pcStack_78c = (char *)(param_7 - 1U);
  }
  pcStack_78c = pcStack_768 + (int)pcStack_78c;
  cStack_751 = '\0';
  if (pcVar20 != pcStack_78c) {
    do {
      pppppuVar19 = pppppuStack_74c;
      if (apppppuStack_1d8[0] == (uint *****)0x0) break;
      ppppuVar22 = (uint ****)0x0;
      pppppuVar21 = (uint *****)0x0;
      do {
        lVar3 = ZEXT48(apppppuStack_1d8[(int)pppppuVar21 + 1]) * 1000000000 + ZEXT48(ppppuVar22);
        apppppuStack_1d8[(int)pppppuVar21 + 1] = (uint *****)(uint ****)lVar3;
        ppppuVar22 = (uint ****)((ulonglong)lVar3 >> 0x20);
        pppppuVar21 = (uint *****)((int)pppppuVar21 + 1);
      } while (pppppuVar21 != apppppuStack_1d8[0]);
      if (ppppuVar22 != (uint ****)0x0) {
        if (apppppuStack_1d8[0] < (uint *****)0x73) {
          apppppuStack_1d8[(int)apppppuStack_1d8[0] + 1] = (uint *****)ppppuVar22;
          apppppuStack_1d8[0] = (uint *****)((int)apppppuStack_1d8[0] + 1);
        }
        else {
          uStack_978 = 0;
          apppppuStack_1d8[0] = (uint *****)0x0;
          _memcpy_s(apppppuStack_1d8 + 1,0x1cc,apppuStack_974,0);
        }
      }
      uVar11 = thunk_FUN_004cc280();
      uVar12 = 8;
      do {
        cVar13 = (char)(uVar11 % (uint)pppppuStack_780) + '0';
        if (uVar12 < (uint)((int)pcStack_78c - (int)pppppuVar19)) {
          *(char *)((int)pppppuVar19 + uVar12) = cVar13;
        }
        else if (cVar13 != '0') {
          cStack_751 = '\x01';
        }
        uVar12 = uVar12 - 1;
        uVar11 = uVar11 / (uint)pppppuStack_780;
      } while (uVar12 != 0xffffffff);
      uVar11 = (int)pcStack_78c - (int)pppppuVar19;
      if (9 < (uint)((int)pcStack_78c - (int)pppppuVar19)) {
        uVar11 = 9;
      }
      pcVar20 = (char *)((int)pppppuVar19 + uVar11);
      pppppuStack_74c = (uint *****)pcVar20;
    } while (pcVar20 != pcStack_78c);
  }
  *pcVar20 = '\0';
  if ((apppppuStack_1d8[0] != (uint *****)0x0) || (cStack_751 != '\0')) {
    uVar15 = 0;
  }
  thunk_FUN_004d8190((int)&uStack_774 + 4,uStack_798,uStack_794);
LAB_004f5449:
  if (cStack_79c != '\0') {
    thunk_FUN_004f8370(abStack_7a4);
  }
  return uVar15;
}

