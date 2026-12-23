
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0045d6d0(void)

{
  LPRECT ptVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  HGDIOBJ h;
  undefined4 uVar5;
  HPEN pHVar6;
  int iVar7;
  char *pcVar8;
  HBRUSH pHVar9;
  HGDIOBJ pvVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  HGDIOBJ pvVar14;
  char *pcVar15;
  code *pcVar16;
  HGDIOBJ pvVar17;
  uint uVar18;
  code *pcVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  byte *pbVar23;
  HGDIOBJ pvVar24;
  undefined4 uVar25;
  COLORREF CVar26;
  COLORREF CStack_114;
  COLORREF CStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  byte *pbStack_fc;
  byte bStack_f5;
  HDC pHStack_f4;
  tagRECT tStack_f0;
  tagRECT tStack_e0;
  byte abStack_c8 [4];
  int aiStack_c4 [23];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [44];
  undefined4 uStack_14;
  
  uStack_14 = DAT_005a58c0 ^ (uint)(auStack_40 + 0x30);
  if (DAT_005aa9cc == 0) {
    return 1;
  }
  iVar20 = ((int)DAT_005ac1d0 + (uint)DAT_005a292a * 2) * 0xdc;
  thunk_FUN_004351c0();
  if (DAT_005ac1d0 != '\x02') {
    thunk_FUN_00469530(*(undefined4 *)(&DAT_005a2598 + iVar20),(&DAT_005a2590)[iVar20]);
    thunk_FUN_00469530(*(undefined4 *)(&DAT_005a25ac + iVar20),(&DAT_005a25a4)[iVar20]);
    if ((DAT_005ac1d0 == '\0') || (DAT_005cd3c8 != '\0')) {
      thunk_FUN_00469530(*(undefined4 *)(&DAT_005a25c0 + iVar20),(&DAT_005a25b8)[iVar20]);
    }
    if (DAT_005ac1d0 == '\0') {
      thunk_FUN_00469460();
    }
    if (0 < DAT_00590dc8) {
      thunk_FUN_00469990(*(undefined4 *)(&DAT_005a2584 + iVar20));
    }
  }
  iVar4 = (**(code **)(*DAT_005cd4bc + 0x44))(DAT_005cd4bc,&pHStack_f4);
  if (iVar4 != 0) {
    return 1;
  }
  DAT_005cd408 = DAT_005a292a + 1;
  SetBkColor(pHStack_f4,0);
  SetTextColor(pHStack_f4,0xffffff);
  pcVar16 = SelectObject_exref;
  h = SelectObject(pHStack_f4,DAT_00612868);
  SetBkMode(pHStack_f4,1);
  if (DAT_005ac1d0 != '\x02') {
    thunk_FUN_0043f990(10);
    ptVar1 = (LPRECT)(iVar20 + 0x5a256c);
    OffsetRect(ptVar1,DAT_005cd4b4 + DAT_005cd408,DAT_005cd4b8 + DAT_005cd408);
    FUN_0045d630(ptVar1,*(undefined4 *)(&DAT_005a2568 + iVar20),0xffffff);
    OffsetRect(ptVar1,-DAT_005cd4b4,-DAT_005cd4b8);
    thunk_FUN_00411350(auStack_40,&DAT_005043a8,DAT_005cd3fc);
    ptVar1 = (LPRECT)(iVar20 + 0x5a2558);
    OffsetRect(ptVar1,DAT_005cd4b4 + DAT_005cd408,DAT_005cd4b8 + DAT_005cd408);
    FUN_0045d630(ptVar1,*(undefined4 *)(&DAT_005a2554 + iVar20),0xffffff);
    OffsetRect(ptVar1,-DAT_005cd4b4,-DAT_005cd4b8);
    ptVar1 = (LPRECT)(iVar20 + 0x5a24f4);
    OffsetRect(ptVar1,DAT_005cd4b4 + DAT_005cd408,DAT_005cd4b8 + DAT_005cd408);
    uVar5 = 0xffffff;
    if (DAT_0061afc1 != '\0') {
      uVar5 = 0xffff;
    }
    FUN_0045d630(ptVar1,*(undefined4 *)(&DAT_005a24f0 + iVar20),uVar5);
    OffsetRect(ptVar1,-DAT_005cd4b4,-DAT_005cd4b8);
    if (DAT_005cd3c8 != '\0') {
      ptVar1 = (LPRECT)(iVar20 + 0x5a2508);
      tStack_e0.left = *(LONG *)(&DAT_005a251c + iVar20);
      tStack_e0.top = *(int *)(iVar20 + 0x5a2520);
      tStack_e0.right = *(int *)(iVar20 + 0x5a2524);
      tStack_e0.bottom = *(int *)(iVar20 + 0x5a2528);
      OffsetRect(ptVar1,DAT_005cd4b4 + DAT_005cd408,DAT_005cd4b8 + DAT_005cd408);
      FUN_0045d630(ptVar1,*(undefined4 *)(&DAT_005a2504 + iVar20),0xffffff);
      OffsetRect(ptVar1,-DAT_005cd4b4,-DAT_005cd4b8);
      thunk_FUN_00440040();
      thunk_FUN_0043f990(1000);
      SelectObject(pHStack_f4,DAT_00612860);
      iVar4 = 9;
      if (DAT_00604494 < 1) {
        iStack_100 = 0x10e7;
        iVar13 = 3;
        pbStack_fc = &DAT_0050650c;
      }
      else {
        iVar13 = 5;
        iStack_100 = 0x1ca328;
        iVar4 = 0xb;
        pbStack_fc = &DAT_00506508;
      }
      if (DAT_005a292a != 0) {
        iVar13 = iVar4;
      }
      iVar4 = 9;
      if (DAT_005a292a != 0) {
        iVar4 = 0xc;
      }
      OffsetRect(&tStack_e0,DAT_005cd4b4 - iVar4,DAT_005cd4b8 + iVar13);
      FUN_0045d630(&tStack_e0,0,0xffffff);
      SelectObject(pHStack_f4,DAT_00612868);
      OffsetRect((LPRECT)(&DAT_005a251c + iVar20),DAT_005cd4b4 + DAT_005cd408,
                 DAT_005cd4b8 + DAT_005cd408);
      FUN_0045d630(&DAT_005a251c + iVar20,*(undefined4 *)(&DAT_005a2518 + iVar20),iStack_100);
      OffsetRect((LPRECT)(&DAT_005a251c + iVar20),-DAT_005cd4b4,-DAT_005cd4b8);
    }
    if (DAT_005ac1d0 == '\0') {
      bVar2 = DAT_005a292a;
      if (*(int *)((uint)DAT_005a292a * 4 + 0x5cd40c) == 0) {
        pHVar6 = CreatePen(0,DAT_005a292a + 2,0x81172);
        bVar2 = DAT_005a292a;
        *(HPEN *)((uint)DAT_005a292a * 4 + 0x5cd40c) = pHVar6;
      }
      pvVar17 = SelectObject(pHStack_f4,*(HGDIOBJ *)((uint)bVar2 * 4 + 0x5cd40c));
      thunk_FUN_0046bdf0(&iStack_100);
      MoveToEx(pHStack_f4,*(int *)(&DAT_005a2544 + iVar20) + DAT_005cd4b4,
               *(int *)(&DAT_005a2548 + iVar20) + DAT_005cd4b8,(LPPOINT)0x0);
      iVar21 = *(int *)(&DAT_005a2548 + iVar20) + DAT_005cd4b8;
      iVar13 = FUN_0045d6b0();
      iVar4 = *(int *)(&DAT_005a2544 + iVar20);
      iVar7 = FUN_0045d6b0();
      LineTo(pHStack_f4,iVar7 + iVar4 + DAT_005cd4b4,iVar21 - iVar13);
      thunk_FUN_0046bdf0(&iStack_100);
      MoveToEx(pHStack_f4,*(int *)(&DAT_005a2530 + iVar20) + DAT_005cd4b4,
               *(int *)(&DAT_005a2534 + iVar20) + DAT_005cd4b8,(LPPOINT)0x0);
      iVar7 = *(int *)(&DAT_005a2534 + iVar20) + DAT_005cd4b8;
      iVar4 = FUN_0045d6b0();
      iVar20 = *(int *)(&DAT_005a2530 + iVar20);
      iVar13 = FUN_0045d6b0();
      LineTo(pHStack_f4,iVar13 + iVar20 + DAT_005cd4b4,iVar7 - iVar4);
      pcVar16 = SelectObject_exref;
      SelectObject(pHStack_f4,pvVar17);
    }
    else {
      if (DAT_0061afb8 == '\0') {
        thunk_FUN_00411350(auStack_40,&DAT_005043a8,DAT_005cd3f4);
      }
      else {
        thunk_FUN_00411350(auStack_40,"%d:%d",DAT_005cd3f4,DAT_005cd3f8);
      }
      ptVar1 = (LPRECT)(&DAT_005a2544 + iVar20);
      OffsetRect(ptVar1,DAT_005cd4b4 + DAT_005cd408,DAT_005cd4b8 + DAT_005cd408);
      FUN_0045d630(ptVar1,*(undefined4 *)(&DAT_005a2540 + iVar20),0xffffff);
      OffsetRect(ptVar1,-DAT_005cd4b4,-DAT_005cd4b8);
      pcVar16 = SelectObject_exref;
    }
  }
  if (((DAT_005cd4d4 != '\0') || (DAT_005cd4e0 != 0)) || (DAT_0061836c != '\0')) {
    tStack_e0.bottom = DAT_005a2938 + DAT_005cd4b8;
    tStack_e0.left = 0;
    tStack_e0.top = DAT_005cd4b8;
    tStack_e0.right = DAT_005a2934;
    if ((DAT_005cd4d4 == '\0') && (DAT_0061836c == '\0')) {
      (*pcVar16)(pHStack_f4,DAT_0061286c);
      thunk_FUN_00411350(&DAT_00618380,&DAT_005043a8,DAT_005cd4e0 / 0x3c + 1);
    }
    if (DAT_005cd4b4 != 0) {
      tStack_e0.right = 0x280;
    }
    tStack_e0.top = tStack_e0.top + (0x78 >> (1 - DAT_005a292a & 0x1f));
    pcVar8 = _strpbrk(&DAT_00618380,"\x01\x02\x03\x04\x05");
    if (pcVar8 == (char *)0x0) {
      FUN_0045d630(&tStack_e0,0x4851,0xffffff);
    }
    else {
      thunk_FUN_00463e00();
      thunk_FUN_0043c650(&tStack_e0,0xffffff);
      thunk_FUN_00464130();
    }
  }
  cVar12 = DAT_005a24e8;
  if (DAT_00618059 == '\0' && DAT_0061805a == '\0') goto LAB_0045e684;
  CStack_114 = 0xffaf93;
  CStack_10c = 0;
  if ((DAT_005a292a != 0) || (bStack_f5 = 1, DAT_005cd47c != '\0')) {
    bStack_f5 = 0;
  }
  pcVar16 = DrawTextA_exref;
  if (DAT_005a292e != '\0' || DAT_005cd47c != '\0') {
    iVar20 = thunk_FUN_00442610();
    aiStack_c4[0] = 0;
    piVar22 = aiStack_c4;
    abStack_c8[0] = 0;
    pvVar17 = (HGDIOBJ)(iVar20 + -1);
    iStack_104 = 1;
    do {
      piVar22 = piVar22 + 3;
      iVar4 = (&DAT_0061af40)[iStack_104];
      *(char *)(piVar22 + -1) = (char)iStack_104;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x324) == -1)) {
        *piVar22 = *(int *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1f8) -
                   *(int *)(*(int *)(iVar4 + 0x2fc) + 0x1f8);
        iVar4 = thunk_FUN_00441230();
        piVar22[1] = iVar4;
      }
      iStack_104 = iStack_104 + 1;
    } while (iStack_104 < 8);
    if (-1 < (int)pvVar17) {
      pbStack_fc = abStack_c8;
      iStack_100 = iVar20;
      do {
        pbVar23 = abStack_c8;
        iStack_104 = iVar20;
        do {
          bVar2 = *pbStack_fc;
          if (aiStack_c4[(CONCAT11(bVar2,*pbVar23) & 0xff) * 3] < aiStack_c4[(uint)bVar2 * 3]) {
            bVar2 = *pbVar23 ^ bVar2;
            *pbStack_fc = bVar2;
            bVar2 = *pbVar23 ^ bVar2;
            *pbVar23 = bVar2;
            *pbStack_fc = *pbStack_fc ^ bVar2;
          }
          pbVar23 = pbVar23 + 0xc;
          iStack_104 = iStack_104 + -1;
        } while (iStack_104 != 0);
        pbStack_fc = pbStack_fc + 0xc;
        iStack_100 = iStack_100 + -1;
      } while (iStack_100 != 0);
      iStack_100 = 0;
    }
    tStack_e0.left = _DAT_00506580;
    tStack_e0.top = _UNK_00506584;
    tStack_e0.right = _UNK_00506588;
    tStack_e0.bottom = _UNK_0050658c;
    if (DAT_005cd47c == '\0') {
      CVar26 = 0xffaf93;
    }
    else {
      pHVar9 = GetStockObject(4);
      FillRect(pHStack_f4,&tStack_e0,pHVar9);
      CVar26 = 0;
    }
    SetBkColor(pHStack_f4,CVar26);
    SetBkMode(pHStack_f4,2);
    SelectObject(pHStack_f4,DAT_0061284c);
    pcVar16 = DrawTextA_exref;
    if ((int)pvVar17 < 4) {
      iVar20 = 0;
LAB_0045e0d7:
      if (iVar20 <= (int)pvVar17) goto LAB_0045e18f;
    }
    else {
      if (DAT_005c3b54 == '\0') {
        pbVar23 = abStack_c8;
        pvVar14 = (HGDIOBJ)0x0;
        pvVar24 = h;
        do {
          pvVar10 = pvVar14;
          if (*pbVar23 != 0) {
            pvVar10 = pvVar24;
          }
          pvVar14 = (HGDIOBJ)((int)pvVar14 + 1);
          pbVar23 = pbVar23 + 0xc;
          pvVar24 = pvVar10;
        } while ((int)pvVar14 <= (int)pvVar17);
        if (2 < (int)pvVar10) {
          if (pvVar10 == pvVar17) goto LAB_0045e0d4;
          iVar20 = (int)pvVar10 + -2;
          pvVar17 = (HGDIOBJ)((int)pvVar10 + 1);
          goto LAB_0045e0d7;
        }
      }
      else if (DAT_005c3b54 == '\x01') {
LAB_0045e0d4:
        iVar20 = iVar20 + -4;
        goto LAB_0045e0d7;
      }
      pvVar17 = (HGDIOBJ)0x3;
      iVar20 = 0;
LAB_0045e18f:
      iStack_108 = (int)pvVar17 + (1 - iVar20);
      iStack_100 = (bStack_f5 ^ 1) * 4 + 0xb;
      pbStack_fc = abStack_c8 + iVar20 * 0xc;
      do {
        uVar18 = (uint)*pbStack_fc;
        if (uVar18 == 0) {
          if (DAT_0061afb8 == '\0') {
            uVar5 = thunk_FUN_004334f0();
            thunk_FUN_00411350(auStack_68,"        %s",uVar5);
          }
          else {
            thunk_FUN_00411350(auStack_68,"        %3dK %d %d",(int)DAT_00612870,
                               *(undefined4 *)(DAT_005a69ec + 0x1c),
                               *(undefined4 *)(*(int *)(DAT_005a69ec + 0x2fc) + 0x1f8));
          }
          SetTextColor(pHStack_f4,0x10e7);
        }
        else {
          cVar3 = thunk_FUN_00440040();
          iVar20 = 0x14a0;
          if (cVar3 != '\0') {
            iVar20 = 0xccf;
          }
          if ((int)(CONCAT44(aiStack_c4[uVar18 * 3] * 1000 >> 0x1f,
                             aiStack_c4[uVar18 * 3] * 1000 >> 4) / (longlong)iVar20) < 0) {
            if (DAT_0061afb8 == '\0') {
              iVar20 = aiStack_c4[uVar18 * 3 + 1];
              uVar5 = thunk_FUN_0043f990(1000);
              pcVar8 = " -%s %s";
              goto LAB_0045e303;
            }
            iVar20 = (int)(&DAT_00612870)[uVar18];
            uVar5 = *(undefined4 *)(*(int *)((&DAT_0061af40)[uVar18] + 0x2fc) + 0x1f8);
            uVar25 = *(undefined4 *)((&DAT_0061af40)[uVar18] + 0x1c);
            uVar11 = thunk_FUN_0043f990(1000);
            thunk_FUN_00411350(auStack_68," -%s %3dK %d %d",uVar11,iVar20,uVar25,uVar5);
          }
          else if (DAT_0061afb8 == '\0') {
            iVar20 = aiStack_c4[uVar18 * 3 + 1];
            uVar5 = thunk_FUN_0043f990(1000);
            pcVar8 = " +%s %s";
LAB_0045e303:
            thunk_FUN_00411350(auStack_68,pcVar8,uVar5,iVar20);
          }
          else {
            iVar20 = (int)(&DAT_00612870)[uVar18];
            uVar5 = *(undefined4 *)(*(int *)((&DAT_0061af40)[uVar18] + 0x2fc) + 0x1f8);
            uVar25 = *(undefined4 *)((&DAT_0061af40)[uVar18] + 0x1c);
            uVar11 = thunk_FUN_0043f990(1000);
            thunk_FUN_00411350(auStack_68," +%s %3dK %d %d",uVar11,iVar20,uVar25,uVar5);
          }
          cVar3 = thunk_FUN_00440e40();
          if (cVar3 == '\0') {
            SetTextColor(pHStack_f4,0x1ca328);
            pcVar16 = DrawTextA_exref;
          }
          else {
            CVar26 = 0;
            if (DAT_005cd47c != '\0') {
              CVar26 = 0xffaf93;
            }
            SetTextColor(pHStack_f4,CVar26);
            pcVar16 = DrawTextA_exref;
          }
        }
        (*pcVar16)(pHStack_f4,auStack_68,0xffffffff,&tStack_e0,0x4850);
        tStack_e0.top = tStack_e0.top + iStack_100;
        pbStack_fc = pbStack_fc + 0xc;
        iStack_108 = iStack_108 + -1;
      } while (iStack_108 != 0);
    }
    if (bStack_f5 != 0) {
      cVar12 = '\0';
    }
  }
  if (cVar12 == '\0' && DAT_005cd47c == '\0') {
    pcVar19 = SetTextColor_exref;
  }
  else {
    pcVar8 = &DAT_00618060;
    do {
      pcVar15 = pcVar8;
      pcVar8 = pcVar15 + 1;
    } while (*pcVar15 != '\0');
    if (DAT_005cd47c == '\0') {
      if (DAT_005a292a == 0) {
        iVar20 = 0x29;
        tStack_e0.left = 0;
        tStack_e0.bottom = 0x15;
        tStack_e0.top = 0;
      }
      else {
        tStack_e0.left = DAT_005a2934 / 2;
        tStack_e0.top = DAT_005a292a - 1;
        tStack_e0.bottom = 0x2f;
        iVar20 = 0x5c;
      }
      tStack_e0.right = DAT_005a2934;
      if (DAT_005a24e8 == '\x02') {
        tStack_e0.bottom = iVar20;
      }
    }
    else {
      tStack_e0.left = _DAT_005065a0;
      tStack_e0.top = _UNK_005065a4;
      tStack_e0.right = _UNK_005065a8;
      tStack_e0.bottom = _UNK_005065ac;
      DAT_005cd408 = 2;
      CStack_114 = 0;
      CStack_10c = 0xffff;
      pHVar9 = GetStockObject(4);
      FillRect(pHStack_f4,&tStack_e0,pHVar9);
      tStack_e0.bottom = tStack_e0.bottom + -0xf;
    }
    SetBkMode(pHStack_f4,2);
    SetBkColor(pHStack_f4,CStack_114);
    SelectObject(pHStack_f4,DAT_00612864);
    pcVar19 = SetTextColor_exref;
    SetTextColor(pHStack_f4,CStack_10c);
    tStack_f0.left = tStack_e0.left + 4;
    tStack_f0.top = tStack_e0.top;
    tStack_f0.right = tStack_e0.right;
    tStack_f0.bottom = tStack_e0.bottom;
    tStack_e0.left = tStack_f0.left;
    iVar20 = DrawTextA(pHStack_f4,&DAT_00618060,(int)(pcVar15 + -0x618061),&tStack_f0,0x4c50);
    pcVar16 = DrawTextA_exref;
    if (tStack_e0.bottom < iVar20) {
      tStack_e0.top = tStack_e0.top + ((tStack_e0.bottom - iVar20) - DAT_005cd408);
    }
    DrawTextA(pHStack_f4,&DAT_00618060,(int)(pcVar15 + -0x618061),&tStack_e0,0x4850);
  }
  if (DAT_00618480 == '\0') goto LAB_0045e684;
  SetBkMode(pHStack_f4,2);
  SetBkColor(pHStack_f4,0x404040);
  SelectObject(pHStack_f4,DAT_00612864);
  (*pcVar19)(pHStack_f4,0xffaf93);
  if (DAT_005cd47c == '\0') {
    if (DAT_005a292a == 0) {
      if (DAT_005a24e8 == '\x02') {
        tStack_e0.top = 0x28;
      }
      else {
        tStack_e0.top = 0;
        if (DAT_005a24e8 == '\x01') {
          tStack_e0.top = 0x14;
        }
      }
      tStack_e0.right = DAT_005a2934;
      tStack_e0.bottom = tStack_e0.top + 0xb;
      goto LAB_0045e630;
    }
    if (DAT_005a24e8 == '\x02') {
      tStack_e0.top = 0x5a;
    }
    else {
      tStack_e0.top = 0;
      if (DAT_005a24e8 == '\x01') {
        tStack_e0.top = 0x2d;
      }
    }
    tStack_e0.bottom = tStack_e0.top + 0xf;
    tStack_e0.left = 0x140;
    tStack_e0.right = 0x280;
  }
  else {
    tStack_e0.top = 0x1d1;
    tStack_e0.right = 0x280;
    tStack_e0.bottom = 0x1e0;
LAB_0045e630:
    tStack_e0.left = 0;
  }
  pHVar9 = GetStockObject(3);
  FillRect(pHStack_f4,&tStack_e0,pHVar9);
  tStack_e0.left = tStack_e0.left + DAT_005cd408 * 2;
  tStack_e0.right = tStack_e0.right + DAT_005cd408 * -2;
  (*pcVar16)(pHStack_f4,&DAT_00618480,0xffffffff,&tStack_e0,0x4850);
LAB_0045e684:
  SelectObject(pHStack_f4,h);
  (**(code **)(*DAT_005cd4bc + 0x68))(DAT_005cd4bc,pHStack_f4);
  return 1;
}

