
undefined4 thunk_FUN_00412110(void)

{
  int iVar1;
  longlong lVar2;
  WPARAM hDlg;
  int iVar3;
  BOOL BVar4;
  HWND pHVar5;
  LRESULT LVar6;
  LRESULT LVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  bool bVar11;
  undefined8 uVar12;
  UINT UVar13;
  WPARAM WVar14;
  LPARAM LVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  tagMSG tStack_20;
  
  DAT_005a6974 = DAT_005cd498;
  DAT_005a6968 = 0;
  DAT_005a690a = '\0';
  iVar3 = FUN_00411d80("HB_Trip","HB_Pass","MM_Dino","P_Pansy","P_Jessie","P_Bridge","SG_Rusty",
                       "SG_Outsh","SG_Kicks","SG_Super","SD_Train","SD_Duel","T_Teeth","T_Auto");
  if (iVar3 == 0) {
    if (DAT_0058e014 == '\0') {
      iVar3 = 0x18;
      if (DAT_005a6908 != '\0') {
        iVar3 = 0x60;
      }
      if ((&DAT_0058e014)[iVar3] == '\0') {
        iVar3 = FUN_00411a50();
        if (iVar3 == 0) {
          DAT_005a6968 = 1;
          DAT_005a6909 = '\x01';
        }
        else {
          FUN_00411f80();
          DAT_005a6909 = '\0';
        }
        goto LAB_0041221a;
      }
    }
    DAT_005a6960 = 1;
    DAT_005a6909 = '\x01';
  }
  else {
    DAT_005a6960 = 1;
    FUN_00411f80();
    DAT_005a6909 = '\0';
  }
LAB_0041221a:
  pcVar9 = ReleaseSemaphore_exref;
  ReleaseSemaphore(DAT_00603750,1,(LPLONG)0x0);
  if (DAT_005a690a == '\0') {
    pcVar8 = timeKillEvent_exref;
    pcVar9 = SendMessageA_exref;
    pcVar10 = PostMessageA_exref;
    do {
      BVar4 = GetMessageA(&tStack_20,(HWND)0x0,0,0);
      hDlg = tStack_20.wParam;
      if (BVar4 != 0) {
        if (tStack_20.message == DAT_0061af80) {
          if ((DAT_005a6909 != '\0') && (DAT_005a6958 != 0)) {
            if (DAT_005a695c != 0) {
              DAT_005a695c = 0;
              (*pcVar8)(DAT_005a696c);
            }
            (**(code **)(*DAT_005a690c + 0x48))(DAT_005a690c);
            DAT_005a6958 = 0;
          }
        }
        else if (tStack_20.message == DAT_0061af84) {
          if (DAT_005a6909 != '\0') {
            FUN_00411c40();
          }
        }
        else if (tStack_20.message == DAT_0061afa0) {
          DAT_005a6964 = 1;
        }
        else if (tStack_20.message == DAT_0061afa4) {
          DAT_005a6964 = 0;
        }
        else {
          if (tStack_20.message == DAT_0061af8c) {
            if (DAT_005a6909 == '\0') goto LAB_00412408;
            iVar3 = 0x18;
            if (DAT_005a6908 != '\0') {
              iVar3 = 0x60;
            }
            iVar1 = *(int *)((int)&DAT_0058e010 + iVar3);
            lVar2 = (longlong)DAT_0058e010;
            if ((DAT_0058e014 == '\0') && ((&DAT_0058e014)[iVar3] == '\0')) {
              bVar11 = DAT_005a6958 == 0;
LAB_004123b5:
              if ((bVar11) && ((&DAT_0058e014)[iVar3] == '\0')) {
                FUN_00411c40();
              }
            }
            else {
              if (DAT_005a6958 == 0) {
                bVar11 = DAT_0058e014 == '\0';
                goto LAB_004123b5;
              }
              if (DAT_005a695c != 0) {
                DAT_005a695c = 0;
                timeKillEvent(DAT_005a696c);
              }
              (**(code **)(*DAT_005a690c + 0x48))(DAT_005a690c);
              DAT_005a6958 = 0;
            }
            (**(code **)(*DAT_005a690c + 0x3c))
                      (DAT_005a690c,
                       -*(int *)(&DAT_0058e7fc +
                                (((int)((iVar1 * lVar2 & 0xffffffffU) / 100) << 7) / 100) * -4));
            pcVar8 = timeKillEvent_exref;
LAB_004123fc:
            pcVar9 = SendMessageA_exref;
          }
          else {
            if (tStack_20.message == DAT_0061af98) {
              if (DAT_005a6909 == '\0') goto LAB_00412408;
              uVar18 = 0;
              uVar17 = 0;
              uVar16 = 0x400;
              pHVar5 = GetDlgItem((HWND)tStack_20.wParam,0xbc0);
              iVar3 = (*pcVar9)(pHVar5,uVar16,uVar17,uVar18);
              LVar15 = 0;
              WVar14 = 0;
              UVar13 = 0x400;
              pHVar5 = GetDlgItem((HWND)hDlg,0xbbb);
              LVar6 = SendMessageA(pHVar5,UVar13,WVar14,LVar15);
              (**(code **)(*DAT_005a690c + 0x3c))
                        (DAT_005a690c,
                         -*(int *)(&DAT_0058e7fc +
                                  (((((100 - LVar6) * (100 - iVar3)) / 100) * 0x80) / 100) * -4));
              goto LAB_004123fc;
            }
            if (tStack_20.message != DAT_0061af9c) {
              if (tStack_20.message == DAT_0061af88) {
                if ((DAT_005a6909 != '\0') && (DAT_005a6974 != DAT_005cd498)) {
                  DAT_005a6974 = DAT_005cd498;
                  uVar12 = FUN_004119a0(DAT_005cd498);
                  (*pcVar10)(DAT_005cd474,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
                  iVar3 = FUN_00412020();
                  if (iVar3 != 0) {
                    DAT_005a6909 = '\0';
LAB_00412620:
                    DAT_005a6960 = 0;
                    FUN_00411f80();
                    DAT_005a690a = 1;
                    ReleaseSemaphore(DAT_00603750,1,(LPLONG)0x0);
                    return 1;
                  }
                }
              }
              else if (tStack_20.message == DAT_0061af90) {
                if (DAT_005a6909 != '\0') {
                  DAT_005a6974 = DAT_005a6974 + 1;
                  if (0xd < DAT_005a6974) {
                    DAT_005a6974 = 0;
                  }
                  DAT_005cd498 = DAT_005a6974;
                  uVar12 = FUN_004119a0(DAT_005a6974);
                  (*pcVar10)(DAT_005cd474,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
                  iVar3 = FUN_00412020();
                  if (iVar3 != 0) goto LAB_00412620;
                }
              }
              else if (tStack_20.message == DAT_0061af94) {
                FUN_00411f80();
                DAT_005a690a = 1;
                ReleaseSemaphore(DAT_00603750,1,(LPLONG)0x0);
                return 0;
              }
              goto LAB_00412408;
            }
            if (DAT_005a6909 == '\0') goto LAB_00412408;
            LVar15 = 0;
            WVar14 = 0;
            UVar13 = 0x400;
            pHVar5 = GetDlgItem((HWND)tStack_20.wParam,0xbbc);
            LVar6 = SendMessageA(pHVar5,UVar13,WVar14,LVar15);
            LVar15 = 0;
            WVar14 = 0;
            UVar13 = 0x400;
            pHVar5 = GetDlgItem((HWND)hDlg,0xbc1);
            pcVar9 = SendMessageA_exref;
            LVar7 = SendMessageA(pHVar5,UVar13,WVar14,LVar15);
            if ((LVar7 == 0) && (iVar3 = DAT_005a6958, LVar6 == 0)) {
LAB_0041258a:
              if (iVar3 == 0) {
                if (DAT_005a6968 == 0) {
                  iVar3 = FUN_00411a50();
                  if (iVar3 == 0) {
                    DAT_005a6968 = 1;
                  }
                }
                else {
                  FUN_00411c40();
                }
              }
            }
            else if (DAT_005a6958 == 0) {
              iVar3 = LVar6;
              if (LVar7 == 0) goto LAB_0041258a;
            }
            else {
              if (DAT_005a695c != 0) {
                DAT_005a695c = 0;
                (*pcVar8)(DAT_005a696c);
              }
              (**(code **)(*DAT_005a690c + 0x48))(DAT_005a690c);
              DAT_005a6958 = 0;
            }
          }
          pcVar10 = PostMessageA_exref;
        }
      }
LAB_00412408:
    } while (DAT_005a690a == '\0');
    pcVar9 = ReleaseSemaphore_exref;
  }
  (*pcVar9)(DAT_00603750,1,0);
  return 0;
}

